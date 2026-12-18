#pragma once

#include "UActor.h"

class UMover;

// Unreal 227
struct ShadowMoverInfo
{
	UMover* Mover;
	Array<int> BspSurfs;
};

class ULight : public UActor
{
public:
	using UActor::UActor;

	TypedScriptArray<NameString> ShadowMoverTags() { return DynamicArray<NameString>(PropOffsets_Light.ShadowMoverTags); }
	TypedScriptArray<ShadowMoverInfo> MoverShadowSurfs() { return DynamicArray<ShadowMoverInfo>(PropOffsets_Light.MoverShadowSurfs); }
};
