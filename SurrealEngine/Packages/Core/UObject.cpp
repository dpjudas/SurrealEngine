
#include "Precomp.h"
#include "UObject.h"
#include "UClass.h"
#include "Packages/Engine/Actors/UActor.h"
#include "Properties/UProperty.h"
#include "Properties/UBoolProperty.h"
#include "Package/Package.h"
#include "Package/PackageManager.h"
#include "VM/ScriptCall.h"
#include "VM/Frame.h"
#include "VM/Bytecode.h"
#include "VM/NativeFunc.h"
#include "Engine.h"
#include "Utils/Exception.h"
#include "Utils/AlignedAlloc.h"

UObject::UObject(NameString name, UClass* cls, ObjectFlags flags) : Name(name), Class(cls), Flags(flags)
{
}

UObject::~UObject()
{
}

void UObject::LoadNow()
{
	if (DelayLoad)
	{
		auto info = std::move(DelayLoad);
		auto stream = info->package->OpenObjectStream(info->Index, info->ObjName, info->Class);
		if (!stream->IsEmptyStream())
		{
			Load(stream.get());
			Outer = info->Outer;
		}
		else if (auto s = UObject::TryCast<UStruct>(this))
		{
			if (s->BaseStruct)
			{
				if (s->BaseStruct->Properties.empty())
					s->BaseStruct->LoadNow();
				s->Properties = s->BaseStruct->Properties;
				s->StructSize = s->BaseStruct->StructSize;
			}

			if (auto c = UObject::TryCast<UClass>(this))
			{
				c->NativeInstanceSize = sizeof(UObject);
				PropertyData.Init(c, nullptr);
				Outer = info->Outer;
			}
		}
	}
}

void UObject::Load(ObjectStream* stream)
{
	if (Class)
		Class->LoadNow();

	if (AllFlags(Flags, ObjectFlags::HasStack))
	{
		UStruct* func = stream->ReadObject<UStruct>();
		UState* state = stream->ReadObject<UState>();
		int64_t probeMask = stream->ReadInt64();
		int32_t latentAction = stream->ReadInt32();

		int offset = -1;
		if (func)
			offset = stream->ReadIndex();

		if (func && state)
		{
			if (offset != -1)
			{
				func->LoadNow();
				int index = func->Code->FindStatementIndex(offset);
				if (index != -1)
				{
					StateFrame = std::make_shared<Frame>(this, func, index, true);
					if (latentAction >= 0 && (size_t)latentAction < NativeFunctions::LatentActionByIndex.size())
					{
						StateFrame->SetLatentState(NativeFunctions::LatentActionByIndex[latentAction]);
					}
					else
					{
						LogMessage("UObject::Load encountered out of bounds latent action index");
						StateFrame->SetLatentState(LatentRunState::Continue);
					}
				}
				else
				{
					LogMessage("UObject::Load could not find statement index");
				}
			}
			else
			{
				state->LoadNow();
				StateFrame = std::make_shared<Frame>(this, state, 0, true);
				StateFrame->SetLatentState(LatentRunState::Stop);
			}
		}
		else if (state)
		{
			LogMessage("UObject::Load encountered object with a state object but no function");
		}

		for (int i = 0; i < 64; i++)
		{
			if ((probeMask >> i) & 1)
			{
				DisableEvent(ToNameString((EventName)i));
			}
		}
	}

	if (!UObject::TryCast<UClass>(this))
	{
		PropertyData.Init(Class, this);
		PropertyData.Load(stream);
		if (Class && !Class->Properties.empty())
		{
			SetObject("Class", Class);
			SetName("Name", Name);
			SetInt("ObjectFlags", (int)Flags);
		}
	}
}

void UObject::Save(PackageStreamWriter* stream)
{
	if (AllFlags(Flags, ObjectFlags::HasStack))
	{
		// func and state: in this engine's VM, a StateFrame can only ever be suspended in
		// state code, so func (raw StateFrame->Func) and state (StateFrame->Func cast to
		// UState) always point at the same object here.
		UStruct* func = StateFrame ? StateFrame->GetFunc() : nullptr;
		UState* state = StateFrame ? UObject::TryCast<UState>(StateFrame->GetFunc()) : nullptr;
		int32_t latentAction = 0;
		int offset = -1;

		int64_t probeMask = 0;
		for (int i = 0; i < 64; i++)
		{
			if (IsEventDisabled((EventName)i))
			{
				probeMask |= 1ULL << (uint64_t)i;
			}
		}

		// A StateFrame can outlive its state: GotoState("") (what a bTriggerOnceOnly mover does
		// once it has fired) keeps the frame but sets Func to null, while LatentState is left at
		// whatever it was - and defaults to Continue, never Stop. Func must be checked, or this
		// dereferences null; Func->Code can likewise be null for a state with no bytecode. Both
		// cases write a null func below, which is what Load needs to restore the actor dormant.
		if (StateFrame && StateFrame->GetFunc() && StateFrame->GetLatentState() != LatentRunState::Stop)
		{
			auto it = NativeFunctions::IndexForLatentAction.find(StateFrame->GetLatentState());
			latentAction = (it != NativeFunctions::IndexForLatentAction.end()) ? it->second : 0;
			if (StateFrame->GetFunc()->Code)
				offset = StateFrame->GetFunc()->Code->FindOffset((int)StateFrame->GetStatementIndex());
		}

		stream->WriteObject(func);
		stream->WriteObject(state);
		stream->WriteInt64(probeMask);
		stream->WriteInt32(latentAction);
		if (func)
			stream->WriteIndex(offset);
	}

	if (!UObject::TryCast<UClass>(this))
	{
		PropertyData.Save(stream, Class ? &Class->PropertyData : nullptr);
	}
}

PropertyDataOffset UObject::GetPropertyDataOffset(const NameString& name) const
{
	for (UProperty* prop : PropertyData.Class->Properties)
	{
		if (prop->Name == name)
			return prop->DataOffset;
	}
	return PropertyDataOffset();
}

UProperty* UObject::GetMemberProperty(const NameString& propName) const
{
	for (UProperty* prop : PropertyData.Class->Properties)
	{
		if (prop->Name == propName)
			return prop;
	}
	Exception::Throw("Object Property '" + Name.ToString() + "." + propName.ToString() + "' not found");
}

void* UObject::GetProperty(UProperty* prop)
{
	return PropertyData.Ptr(prop);
}

const void* UObject::GetProperty(UProperty* prop) const
{
	return PropertyData.Ptr(prop);
}

const void* UObject::GetProperty(const NameString& propName) const
{
	return GetProperty(GetMemberProperty(propName));
}

void* UObject::GetProperty(const NameString& propName)
{
	return GetProperty(GetMemberProperty(propName));
}

bool UObject::HasProperty(const NameString& name) const
{
	for (UProperty* prop : PropertyData.Class->Properties)
	{
		if (prop->Name == name)
			return true;
	}
	return false;
}

std::string UObject::GetPropertyAsString(const NameString& propName) const
{
	UProperty* prop = GetMemberProperty(propName);
	return prop->GetValueAsString(PropertyData.Ptr(prop));
}

void UObject::SetPropertyFromString(const NameString& name, const std::string& value)
{
	UProperty* prop = GetMemberProperty(name);
	prop->SetValueFromString(PropertyData.Ptr(prop), value);
}

void UObject::SaveConfig()
{
	// Saves the instance properties the ini file
	Class->SaveProperties(&PropertyData);
}

uint8_t UObject::GetByte(const NameString& name) const
{
	return *static_cast<const uint8_t*>(GetProperty(name));
}

uint32_t UObject::GetInt(const NameString& name) const
{
	return *static_cast<const uint32_t*>(GetProperty(name));
}

bool UObject::GetBool(const NameString& propName) const
{
	UProperty* prop = GetMemberProperty(propName);
	return static_cast<UBoolProperty*>(prop)->GetBool(PropertyData.Ptr(prop));
}

float UObject::GetFloat(const NameString& name) const
{
	return *static_cast<const float*>(GetProperty(name));
}

vec3 UObject::GetVector(const NameString& name) const
{
	return *static_cast<const vec3*>(GetProperty(name));
}

Rotator UObject::GetRotator(const NameString& name) const
{
	return *static_cast<const Rotator*>(GetProperty(name));
}

const std::string& UObject::GetString(const NameString& name) const
{
	return *static_cast<const std::string*>(GetProperty(name));
}

const NameString& UObject::GetName(const NameString& name) const
{
	return *static_cast<const NameString*>(GetProperty(name));
}

UObject* UObject::GetUObject(const NameString& name)
{
	return *static_cast<UObject**>(GetProperty(name));
}

Color UObject::GetColor(const NameString& name)
{
	return *static_cast<Color*>(GetProperty(name));
}

NameString UObject::GetUClassName(UObject* obj)
{
	return obj->Class ? obj->Class->Name : NameString();
}

NameString UObject::GetUClassFullName(UObject* obj)
{
	return obj->Class ? NameString(obj->Class->package->GetPackageName().ToString() + "." + obj->Class->Name.ToString()) : NameString();
}

void UObject::SetByte(const NameString& name, uint8_t value)
{
	*static_cast<uint8_t*>(GetProperty(name)) = value;
}

void UObject::SetInt(const NameString& name, uint32_t value)
{
	*static_cast<int32_t*>(GetProperty(name)) = value;
}

void UObject::SetBool(const NameString& name, bool value)
{
	UProperty* prop = GetMemberProperty(name);
	static_cast<UBoolProperty*>(prop)->SetBool(PropertyData.Ptr(prop), value);
}

void UObject::SetFloat(const NameString& name, float value)
{
	*static_cast<float*>(GetProperty(name)) = value;
}

void UObject::SetVector(const NameString& name, const vec3& value)
{
	*static_cast<vec3*>(GetProperty(name)) = value;
}

void UObject::SetRotator(const NameString& name, const Rotator& value)
{
	*static_cast<Rotator*>(GetProperty(name)) = value;
}

void UObject::SetString(const NameString& name, const std::string& value)
{
	*static_cast<std::string*>(GetProperty(name)) = value;
}

void UObject::SetName(const NameString& name, const NameString& value)
{
	*static_cast<NameString*>(GetProperty(name)) = value;
}

void UObject::SetObject(const NameString& name, const UObject* value)
{
	*static_cast<const UObject**>(GetProperty(name)) = value;
}

bool UObject::IsA(const NameString& className) const
{
	UStruct* cls = Class;
	while (cls)
	{
		if (cls->Name == className)
			return true;
		cls = cls->BaseStruct;
	}
	return false;
}

bool UObject::IsEventEnabled(const NameString& name) const
{
	EventName eventName = {};
	if (NameStringToEventName(name, eventName))
	{
		return IsEventEnabled(eventName);
	}
	else
	{
		NameString stateName = GetStateName();
		auto it = DisabledEvents.find(stateName);
		return it == DisabledEvents.end() || it->second.find(name) == it->second.end();
	}
}

bool UObject::IsEventEnabled(EventName name) const
{
	int nameIndex = (int)name;
	if (nameIndex < 64) // Probe event
	{
		bool foundProbe = false;
		if (StateFrame && StateFrame->GetFunc())
		{
			UState* state = static_cast<UState*>(StateFrame->GetFunc());

			// Probe is in the ignore list ('ignores' keyword in unrealscript)
			if ((state->IgnoreMask & (1ULL << nameIndex)) == 0)
			{
				return false;
			}

			// We have a function for the probe
			if ((state->ProbeMask & (1ULL << nameIndex)) != 0)
			{
				foundProbe = true;
			}
		}

		// Maybe the class has a function for our probe?
		for (UClass* curClass = Class; curClass; curClass = static_cast<UClass*>(curClass->BaseStruct))
		{
			if ((curClass->ProbeMask & (1ULL << nameIndex)) != 0)
			{
				foundProbe = true;
				break;
			}
		}

		if (!foundProbe)
			return false;
	}

	NameString stateName = GetStateName();
	auto it = DisabledEvents.find(stateName);
	return it == DisabledEvents.end() || it->second.find(ToNameString(name)) == it->second.end();
}

bool UObject::IsEventDisabled(EventName name) const
{
	NameString stateName = GetStateName();
	auto it = DisabledEvents.find(stateName);
	return it != DisabledEvents.end() && it->second.find(ToNameString(name)) != it->second.end();
}

Array<UProperty*> UObject::GetAllProperties()
{
	Array<UProperty*> result;

	for (UProperty* prop : PropertyData.Class->Properties)
	{
		result.push_back(prop);
	}

	return result;
}

Array<UProperty*> UObject::GetAllUserEditableProperties()
{
	Array<UProperty*> result;

	for (UProperty* prop : PropertyData.Class->Properties)
	{
		if (bool(prop->PropFlags & PropertyFlags::Edit))
			result.push_back(prop);
	}

	return result;
}

Array<UProperty*> UObject::GetAllTravelProperties()
{
	// Only DeusEx marks Inventory as a travel property.

	Array<UProperty*> result;
	for (UProperty* prop : PropertyData.Class->Properties)
	{
		if (AllFlags(prop->PropFlags, PropertyFlags::Travel) || prop->Name == "Inventory")
			result.push_back(prop);
	}
	return result;
}

NameString UObject::GetStateName() const
{
	return StateFrame && StateFrame->GetFunc() ? StateFrame->GetFunc()->Name : NameString();
}

void UObject::GotoState(NameString stateName, const NameString& labelName)
{
	if (stateName == "Auto")
	{
		bool foundState = false;
		for (UClass* cls = Class; cls != nullptr && !foundState; cls = static_cast<UClass*>(cls->BaseStruct))
		{
			for (auto& it : cls->States)
			{
				UState* state = it.second;
				if ((state->StateFlags & ScriptStateFlags::Auto) == ScriptStateFlags::Auto)
				{
					stateName = state->Name;
					foundState = true;
					break;
				}
			}
		}
	}

	// To do: debugger should be able to do this
	/*if (Name.ToString().find("Skaarj") != std::string::npos)
	{
		LogMessage("Goto state: " + stateName.ToString() + "(" + labelName.ToString() + ")");
		LogMessage(Frame::GetCallstack());
	}*/

	UState* newState = nullptr;

	if (!stateName.IsNone())
	{
		for (UClass* cls = Class; cls != nullptr; cls = static_cast<UClass*>(cls->BaseStruct))
		{
			UState* state = cls->GetState(stateName);
			if (state)
			{
				newState = state;
				break;
			}
		}
	}

	if (!StateFrame)
		StateFrame = std::make_shared<Frame>(this, nullptr, 0, true);

	UState* oldState = (UState*)StateFrame->GetFunc();

	if (oldState && oldState != newState)
		CallEvent(this, EventName::EndState);

	if (oldState != newState)
		StateFrame->SetState(newState);

	if (newState)
	{
		// HasStack is otherwise only ever inherited from the original package's export table at
		// load time. An actor that starts a level with no baked-in stack but enters a real state
		// during play would otherwise never have that state written by Save() at all, silently
		// losing it on the next save regardless of what state it's actually in.
		Flags |= ObjectFlags::HasStack;
		StateFrame->GotoLabel(labelName);
	}

	if (newState && oldState != newState)
	{
		DisabledEvents.clear();

		if (auto actor = UObject::TryCast<UActor>(this))
		{
			// AugLight doesn't seem to call AIStopEvent when switching from active to inactive state
			actor->AI.Events.clear();
		}

		CallEvent(this, EventName::BeginState);
	}
}

GCAllocation* UObject::Mark(GCAllocation* marklist)
{
	if (Class)
	{
		marklist = GC::MarkObject(marklist, Class);
		for (UProperty* prop : Class->Properties)
			marklist = prop->MarkProperty(marklist, PropertyData.Ptr(prop));
	}
	return marklist;
}

void UObject::CriticalDelete()
{
	// We don't have to do anything here. In DX it most likely deleted the GC allocated object right away, but we don't have that strict memory requirements.
}

/////////////////////////////////////////////////////////////////////////////

void PropertyDataBlock::Reset()
{
	// To do: this crashes as the class might have been destroyed first
	/*if (Data && Class)
	{
		for (auto& it : Class->Properties)
		{
			UProperty* prop = it.second;
			if (prop->DataOffset.DataOffset >= 0 || NativeData)
				prop->Destruct(Ptr(prop));
		}
	}*/
	AlignedFree(Data);
	AlignedFree(NativeData);
	Data = nullptr;
	NativeData = nullptr;
	Class = nullptr;
}

void PropertyDataBlock::Init(UClass* cls, UObject* instance)
{
	Reset();

	Class = cls;
	Size = cls->StructSize;
	Data = AlignedAlloc(cls->StructAlignment, cls->StructSize);

	if (instance)
	{
		// Place the pointer to the c++ instance of the object where ObjectInternal is located
		*static_cast<UObject**>(Data) = instance;
	}
	else
	{
		// For a default block we don't have a real C++ class instance. Allocate memory for a fake one so negative DataOffsets still works.
		NativeData = AlignedAlloc(alignof(UObject), cls->NativeInstanceSize);
		*static_cast<void**>(Data) = NativeData;
	}

	for (UProperty* prop : cls->Properties)
	{
		if (prop->DataOffset.DataOffset >= 0 && prop->DataOffset.DataOffset < sizeof(UObject*))
			continue; // Ignore ObjectInternal as we used that for the instance

#ifdef _DEBUG
		if (prop->DataOffset.DataOffset >= 0 && prop->DataOffset.DataOffset + prop->ArraySize() > cls->StructSize)
			Exception::Throw("Memory corruption detected!");
#endif

		if (instance)
		{
			// This is an object instance.
			// Copy all properties over from the class default block, except those we already initialized.
			if (prop->Name != "Class" && prop->Name != "Name" && prop->Name != "ObjectFlags")
			{
				if (prop->DataOffset.DataOffset < 0)
					prop->CopyArray(Ptr(prop), cls->PropertyData.Ptr(prop));
				else
					prop->CopyConstructArray(Ptr(prop), cls->PropertyData.Ptr(prop));
			}
		}
		else
		{
			// This is a default block.
			// If the property comes from the base class, copy its value over from its default block.
			// Otherwise this is a new property for this class, which we default (zero) initialize.
			if (prop->DataOffset.DataOffset < 0)
			{
				// Native property. We always construct it here as the native property wasn't initialized by c++
				if (cls->BaseStruct && (-prop->DataOffset.DataOffset) < (ptrdiff_t)static_cast<UClass*>(cls->BaseStruct)->NativeInstanceSize)
					prop->CopyConstructArray(Ptr(prop), cls->BaseStruct->PropertyData.Ptr(prop));
				else
					prop->ConstructArray(Ptr(prop));
			}
			else
			{
				// Unrealscript property
				if (cls->BaseStruct && prop->DataOffset.DataOffset < (ptrdiff_t)cls->BaseStruct->PropertyData.Size)
					prop->CopyConstructArray(Ptr(prop), cls->BaseStruct->PropertyData.Ptr(prop));
				else
					prop->ConstructArray(Ptr(prop));
			}
		}
	}
}

void PropertyDataBlock::Load(ObjectStream* stream)
{
	while (true)
	{
		NameString name = stream->ReadName();
		if (name == "None")
			break;

		uint8_t info = stream->ReadInt8();
		bool infoBit = info & 0x80;

		PropertyHeader header;
		header.type = (UnrealPropertyType)(info & 0x0f);

		if (header.type == UPT_Struct)
			header.structName = stream->ReadName();

		switch ((info & 0x70) >> 4)
		{
		default:
		case 0: header.size = 1; break;
		case 1: header.size = 2; break;
		case 2: header.size = 4; break;
		case 3: header.size = 12; break;
		case 4: header.size = 16; break;
		case 5: header.size = stream->ReadUInt8(); break;
		case 6: header.size = stream->ReadUInt16(); break;
		case 7: header.size = stream->ReadUInt32(); break;
		}

		header.arrayIndex = 0;
		if (infoBit && header.type != UPT_Bool)
		{
			int byte1 = stream->ReadUInt8();
			if ((byte1 & 0xc0) == 0xc0)
			{
				byte1 &= 0x3f;
				int byte2 = stream->ReadUInt8();
				int byte3 = stream->ReadUInt8();
				int byte4 = stream->ReadUInt8();
				header.arrayIndex = (byte1 << 24) | (byte2 << 16) | (byte3 << 8) | byte4;
			}
			else if (byte1 & 0x80)
			{
				byte1 &= 0x7f;
				int byte2 = stream->ReadUInt8();
				header.arrayIndex = (byte1 << 8) | byte2;
			}
			else
			{
				header.arrayIndex = byte1;
			}
		}
		else if (header.type == UPT_Bool)
		{
			header.boolValue = infoBit;
		}

		UProperty* prop = nullptr;
		for (auto it = Class->Properties.rbegin(); it != Class->Properties.rend(); ++it)
		{
			if ((*it)->Name == name)
			{
				// This is a hack. GameReplicationInfo and its base class Actor both have a "Region" property.
				// How is the property loading code supposed to know is being targeted?
				// Only other information we have is the property type.
				if (header.type != UPT_Struct || UObject::TryCast<UStructProperty>(*it))
				{
					prop = *it;
					break;
				}
			}
		}

		if (Class->Name == "ConEventComment" && name == "commentText") // Deus Ex hack. We can't read this string for some weird reason.
		{
			stream->Skip(header.size);
			continue;
		}

		if (!prop)
		{
#if 0
			Exception::Throw("Unknown property " + name);
#else
			LogMessage("Skipping unknown property " + name.ToString());
			if (header.type != UPT_Bool)
				stream->Skip(header.size);
			continue;
#endif
		}

		void* data = Ptr(prop);

		if (header.arrayIndex < 0 || header.arrayIndex >= prop->ArrayDimension)
			Exception::Throw("Array property is out of bounds!");

		prop->Flags |= ObjectFlags::TagExp;
		prop->LoadValue(static_cast<uint8_t*>(data) + header.arrayIndex * prop->ElementPitch(), stream, header);
	}
}

void PropertyDataBlock::Save(PackageStreamWriter* stream, PropertyDataBlock* defaultBlock)
{
	for (UProperty* prop : Class->Properties)
	{
		// Native properties are saved by the objects themselves
		// Transient properties don't get saved
		if (AnyFlags(prop->PropFlags, PropertyFlags::Native | PropertyFlags::Transient))
			continue;

		for (int arrayIndex = 0; arrayIndex < prop->ArrayDimension; arrayIndex++)
		{
			size_t offset = prop->ElementPitch() * arrayIndex;
			void* data = static_cast<uint8_t*>(Ptr(prop)) + offset;

			if (defaultBlock)
			{
				void* defaultdata = static_cast<uint8_t*>(defaultBlock->Ptr(prop)) + offset;
				if (prop->CompareElement(data, defaultdata))
					continue;
			}

			PropertyHeader header = {};
			header.arrayIndex = arrayIndex;
			prop->SaveHeader(data, header);
			if (header.type == UPT_Invalid)
			{
				LogMessage("Skipping saving invalid property " + prop->Name.ToString());
				continue;
			}

			stream->BeginProperty(prop->Name);
			prop->SaveValue(data, stream);
			stream->EndProperty(header);
		}
	}

	stream->WriteName(NameString());
}

/////////////////////////////////////////////////////////////////////////////

ScriptArray::ScriptArray(UProperty* type) : Type(type)
{
}

ScriptArray::ScriptArray(const ScriptArray& other) : Type(other.Type)
{
	Reserve(other.Size);
	try
	{
		auto pitch = Type->ElementPitch();
		for (size_t i = 0, count = other.Size; i < count; i++)
		{
			Type->CopyConstructElement(Data + Size * pitch, other.Data + i * pitch);
			Size++;
		}
	}
	catch (...)
	{
		Clear();
		AlignedFree(Data);
		throw;
	}
}

ScriptArray::ScriptArray(ScriptArray&& other) : Type(other.Type)
{
	Data = other.Data;
	Size = other.Size;
	Capacity = other.Capacity;
	other.Data = nullptr;
	other.Size = 0;
	other.Capacity = 0;
	other.Type = nullptr;
}

ScriptArray::~ScriptArray()
{
	if (Type)
	{
		auto pitch = Type->ElementPitch();
		while (Size > 0)
		{
			Size--;
			Type->DestructElement(Data + pitch * Size);
		}
	}
	AlignedFree(Data);
	Data = nullptr;
}

ScriptArray& ScriptArray::operator=(ScriptArray&& other) noexcept
{
	if (&other != this)
	{
		Clear();
		ShrinkToFit();
		Data = other.Data;
		Size = other.Size;
		Capacity = other.Capacity;
		Type = other.Type;
		other.Data = nullptr;
		other.Size = 0;
		other.Capacity = 0;
		other.Type = nullptr;
	}
	return *this;
}

void ScriptArray::ShrinkToFit()
{
	if (Size != Capacity)
	{
		ScriptArray copy(Type);
		copy.Reserve(Size);

		auto pitch = Type->ElementPitch();
		for (size_t i = 0, count = Size; i < count; i++)
		{
			Type->CopyConstructElement(copy.Data + i * pitch, Data + i * pitch);
			copy.Size++;
		}

		Swap(copy);
	}
}

void ScriptArray::Clear()
{
	auto pitch = Type->ElementPitch();
	while (Size > 0)
	{
		Type->DestructElement(Data + pitch * (Size - 1));
		Size--;
	}
}

void ScriptArray::SetValue(size_t index, const void* src)
{
	auto pitch = Type->ElementPitch();
	Type->CopyElement(Data + index * pitch, src);
}

void ScriptArray::Insert(size_t insertPos, size_t insertCount)
{
	if (insertPos == Size)
	{
		Resize(Size + insertCount);
	}
	else
	{
		size_t new_cap = Size + insertCount;
		auto pitch = Type->ElementPitch();
		ScriptArray copy(Type);
		copy.Data = (uint8_t*)AlignedAlloc(Type->ElementAlignment(), pitch * new_cap);
		if (!copy.Data) throw std::bad_alloc();
		copy.Capacity = new_cap;

		// Copy before insertion block
		for (size_t i = 0, count = insertPos; i < count; i++)
		{
			Type->CopyConstructElement(copy.Data + copy.Size * pitch, Data + i * pitch);
			copy.Size++;
		}

		// Default initialize insertion block
		for (size_t i = 0, count = insertCount; i < count; i++)
		{
			Type->ConstructElement(copy.Data + copy.Size * pitch);
			copy.Size++;
		}

		// Copy after insertion block
		for (size_t i = insertPos, count = Size; i < count; i++)
		{
			Type->CopyConstructElement(copy.Data + copy.Size * pitch, Data + i * pitch);
			copy.Size++;
		}

		Swap(copy);

	}
}

void ScriptArray::Remove(size_t removePos, size_t removeCount)
{
	auto pitch = Type->ElementPitch();
	for (size_t i = removePos, end = Size - removeCount; i < end; i++)
	{
		Type->CopyElement(Data + i * pitch, Data + (i + removeCount) * pitch);
	}
	Resize(GetSize() - removeCount);
}

void* ScriptArray::GetItem(size_t index)
{
	return Data + Type->ElementPitch() * index;
}

void ScriptArray::Reserve(size_t new_cap)
{
	if (new_cap > Capacity)
	{
		auto pitch = Type->ElementPitch();
		ScriptArray copy(Type);
		copy.Data = (uint8_t*)AlignedAlloc(Type->ElementAlignment(), pitch * new_cap);
		if (!copy.Data) throw std::bad_alloc();
		copy.Capacity = new_cap;

		for (size_t i = 0, count = Size; i < count; i++)
		{
			Type->CopyConstructElement(copy.Data + i * pitch, Data + i * pitch);
			copy.Size++;
		}

		Swap(copy);
	}
}

void ScriptArray::Swap(ScriptArray& other) noexcept
{
	std::swap(Data, other.Data);
	std::swap(Size, other.Size);
	std::swap(Capacity, other.Capacity);
}

void ScriptArray::Resize(size_t count)
{
	if (count > Size)
	{
		Reserve(count);
		auto pitch = Type->ElementPitch();
		while (Size < count)
		{
			Type->ConstructElement(Data + Size * pitch);
			Size++;
		}
	}
	else if (count < Size)
	{
		auto pitch = Type->ElementPitch();
		while (Size > count)
		{
			Type->DestructElement(Data + (Size - 1) * pitch);
			Size--;
		}
	}
}

ScriptArray& ScriptArray::operator=(const ScriptArray& other)
{
	if (&other != this)
	{
		Clear();
		Reserve(other.GetSize());
		auto pitch = Type->ElementPitch();
		for (size_t i = 0, count = other.Size; i < count; i++)
		{
			Type->CopyConstructElement(Data + Size * pitch, other.Data + i * pitch);
			Size++;
		}
	}
	return *this;
}

bool ScriptArray::operator==(const ScriptArray& rhs) const
{
	if (GetSize() != rhs.GetSize())
		return false;

	auto count = GetSize();
	auto pitch = Type->ElementPitch();
	for (size_t i = 0; i < count; i++)
	{
		uint8_t* lhsitem = Data + pitch * i;
		uint8_t* rhsitem = rhs.Data + pitch * i;
		if (!Type->CompareElement(lhsitem, rhsitem))
			return false;
	}
	return true;
}

bool ScriptArray::operator!=(const ScriptArray& rhs) const
{
	if (GetSize() != rhs.GetSize())
		return true;
	size_t count = GetSize();
	auto pitch = Type->ElementPitch();
	for (size_t i = 0; i < count; i++)
	{
		uint8_t* lhsitem = Data + pitch * i;
		uint8_t* rhsitem = rhs.Data + pitch * i;
		if (!Type->CompareElement(lhsitem, rhsitem))
			return true;
	}
	return false;
}
