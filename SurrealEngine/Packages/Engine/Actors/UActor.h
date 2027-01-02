#pragma once

#include "Packages/Core/UObject.h"
#include "Math/bbox.h"

class UActor;
class UZoneInfo;
class UTexture;
class UPawn;
class UInventory;
class UPrimitive;
class UMesh;
class ULevel;
class ULevelInfo;
class UModel;
class UAnimation;
class UViewport;
class USound;
class U227SkeletalMeshInstance;
class U227Projector;
class U227AnimationNotify;
class CollisionHit;
class BspNode;

struct PointRegion
{
	UZoneInfo* Zone;
	int BspLeaf;
	uint8_t ZoneNumber;
};

enum EPhysics : uint8_t
{
	PHYS_None,
	PHYS_Walking,
	PHYS_Falling,
	PHYS_Swimming,
	PHYS_Flying,
	PHYS_Rotating,
	PHYS_Projectile,
	PHYS_Rolling,
	PHYS_Interpolating,
	PHYS_MovingBrush,
	PHYS_Spider,
	PHYS_Trailer
};

enum ENetRole : uint8_t
{
	ROLE_None,
	ROLE_DumbProxy,
	ROLE_SimulatedProxy,
	ROLE_AutonomousProxy,
	ROLE_Authority,
};

enum ESoundSlot : uint8_t
{
	SLOT_None,
	SLOT_Misc,
	SLOT_Pain,
	SLOT_Interact,
	SLOT_Ambient,
	SLOT_Talk,
	SLOT_Interface
};

enum EMusicTransition : uint8_t
{
	MTRAN_None,
	MTRAN_Instant,
	MTRAN_Segue,
	MTRAN_Fade,
	MTRAN_FastFade,
	MTRAN_SlowFade
};

enum ENetMode : uint8_t
{
	NM_Standalone,
	NM_DedicatedServer,
	NM_ListenServer,
	NM_Client
};

enum ELightType : uint8_t
{
	LT_None,
	LT_Steady,
	LT_Pulse,
	LT_Blink,
	LT_Flicker,
	LT_Strobe,
	LT_BackdropLight,
	LT_SubtlePulse,
	LT_TexturePaletteOnce,
	LT_TexturePaletteLoop
};

enum ELightEffect : uint8_t
{
	LE_None,
	LE_TorchWaver,
	LE_FireWaver,
	LE_WateryShimmer,
	LE_Searchlight,
	LE_SlowWave,
	LE_FastWave,
	LE_CloudCast,
	LE_StaticSpot,
	LE_Shock,
	LE_Disco,
	LE_Warp,
	LE_Spotlight,
	LE_NonIncidence,
	LE_Shell,
	LE_OmniBumpMap,
	LE_Interference,
	LE_Cylinder,
	LE_Rotor,
	LE_Unused
};

enum EDrawType : uint8_t
{
	DT_None,
	DT_Sprite,
	DT_Mesh,
	DT_Brush,
	DT_RopeSprite,
	DT_VerticalSprite,
	DT_Terraform,
	DT_SpriteAnimOnce
};

enum ERenderStyle : uint8_t
{
	STY_None,
	STY_Normal,
	STY_Masked,
	STY_Translucent,
	STY_Modulated,
	STY_AlphaBlend
};

enum class ETravelType : uint8_t
{
	TRAVEL_Absolute, // Absolute URL
	TRAVEL_Partial,  // Partial (Carry name, reset server)
	TRAVEL_Relative  // Relative URL
};

// Unreal 227 only
// 227's Pawn class has a SightCheckType variable that will affect LineOfSightTo() function
enum class EPawnSightCheck : uint8_t
{
	SEE_PlayersOnly, // See bIsPlayer pawns only
	SEE_All,		 // See all pawns
	SEE_None		 // Do not do sight checks
};

// Deus Ex
enum class EAIEventState : uint8_t
{
	EAISTATE_Begin,
	EAISTATE_End,
	EAISTATE_Pulse,
	EAISTATE_ChangeBest
};

// Deus Ex
enum class EAIEventType : uint8_t
{
	EAITYPE_Visual,
	EAITYPE_Audio,
	EAITYPE_Olifactory // Unused by script
};

// Deus Ex
enum class EAllianceType : uint8_t
{
	ALLIANCE_Friendly,
	ALLIANCE_Neutral,
	ALLIANCE_Hostile
};

// Deus Ex
enum class EBarkModes : uint8_t
{
	BM_Idle,
	BM_CriticalDamage,
	BM_AreaSecure,
	BM_TargetAcquired,
	BM_TargetLost,
	BM_GoingForAlarm,
	BM_OutOfAmmo,
	BM_Scanning,
	BM_Futz,
	BM_OnFire,
	BM_TearGas,
	BM_Gore,
	BM_Surprise,
	BM_PreAttackSearching,
	BM_PreAttackSighting,
	BM_PostAttackSearching,
	BM_SearchGiveUp,
	BM_AllianceHostile,
	BM_AllianceFriendly
};

// Deus Ex (?)
enum class EDodgeDir : uint8_t
{
	DODGE_None,
	DODGE_Left,
	DODGE_Right,
	DODGE_Forward,
	DODGE_Back,
	DODGE_Active,
	DODGE_Done
};

// Deus Ex
struct XAIParams
{
	UActor* BestActor;
	float Score; // Unused by script
	float Visibility; // Unused by script
	float Volume; // Unused by script
	float Smell; // Unused by script
};

// Unreal 227
enum class EAmbients : uint8_t
{
	REVERB_PRESET_GENERIC,
	REVERB_PRESET_PADDEDCELL,
	REVERB_PRESET_ROOM,
	REVERB_PRESET_BATHROOM,
	REVERB_PRESET_LIVINGROOM,
	REVERB_PRESET_STONEROOM,
	REVERB_PRESET_AUDITORIUM,
	REVERB_PRESET_CONCERTHALL,
	REVERB_PRESET_CAVE,
	REVERB_PRESET_ARENA,
	REVERB_PRESET_HANGAR,
	REVERB_PRESET_CARPETTEDHALLWAY,
	REVERB_PRESET_HALLWAY,
	REVERB_PRESET_STONECORRIDOR,
	REVERB_PRESET_ALLEY,
	REVERB_PRESET_FOREST,
	REVERB_PRESET_CITY,
	REVERB_PRESET_MOUNTAINS,
	REVERB_PRESET_QUARRY,
	REVERB_PRESET_PLAIN,
	REVERB_PRESET_PARKINGLOT,
	REVERB_PRESET_SEWERPIPE,
	REVERB_PRESET_UNDERWATER,
	REVERB_PRESET_DRUGGED,
	REVERB_PRESET_DIZZY,
	REVERB_PRESET_PSYCHOTIC,
	REVERB_PRESET_CASTLE_SMALLROOM,
	REVERB_PRESET_CASTLE_SHORTPASSAGE,
	REVERB_PRESET_CASTLE_MEDIUMROOM,
	REVERB_PRESET_CASTLE_LONGPASSAGE,
	REVERB_PRESET_CASTLE_LARGEROOM,
	REVERB_PRESET_CASTLE_HALL,
	REVERB_PRESET_CASTLE_CUPBOARD,
	REVERB_PRESET_CASTLE_COURTYARD,
	REVERB_PRESET_CASTLE_ALCOVE,
	REVERB_PRESET_FACTORY_ALCOVE,
	REVERB_PRESET_FACTORY_SHORTPASSAGE,
	REVERB_PRESET_FACTORY_MEDIUMROOM,
	REVERB_PRESET_FACTORY_LONGPASSAGE,
	REVERB_PRESET_FACTORY_LARGEROOM,
	REVERB_PRESET_FACTORY_HALL,
	REVERB_PRESET_FACTORY_CUPBOARD,
	REVERB_PRESET_FACTORY_COURTYARD,
	REVERB_PRESET_FACTORY_SMALLROOM,
	REVERB_PRESET_ICEPALACE_ALCOVE,
	REVERB_PRESET_ICEPALACE_SHORTPASSAGE,
	REVERB_PRESET_ICEPALACE_MEDIUMROOM,
	REVERB_PRESET_ICEPALACE_LONGPASSAGE,
	REVERB_PRESET_ICEPALACE_LARGEROOM,
	REVERB_PRESET_ICEPALACE_HALL,
	REVERB_PRESET_ICEPALACE_CUPBOARD,
	REVERB_PRESET_ICEPALACE_COURTYARD,
	REVERB_PRESET_ICEPALACE_SMALLROOM,
	REVERB_PRESET_SPACESTATION_ALCOVE,
	REVERB_PRESET_SPACESTATION_MEDIUMROOM,
	REVERB_PRESET_SPACESTATION_SHORTPASSAGE,
	REVERB_PRESET_SPACESTATION_LONGPASSAGE,
	REVERB_PRESET_SPACESTATION_LARGEROOM,
	REVERB_PRESET_SPACESTATION_HALL,
	REVERB_PRESET_SPACESTATION_CUPBOARD,
	REVERB_PRESET_SPACESTATION_SMALLROOM,
	REVERB_PRESET_WOODEN_ALCOVE,
	REVERB_PRESET_WOODEN_SHORTPASSAGE,
	REVERB_PRESET_WOODEN_MEDIUMROOM,
	REVERB_PRESET_WOODEN_LONGPASSAGE,
	REVERB_PRESET_WOODEN_LARGEROOM,
	REVERB_PRESET_WOODEN_HALL,
	REVERB_PRESET_WOODEN_CUPBOARD,
	REVERB_PRESET_WOODEN_SMALLROOM,
	REVERB_PRESET_WOODEN_COURTYARD,
	REVERB_PRESET_SPORT_EMPTYSTADIUM,
	REVERB_PRESET_SPORT_SQUASHCOURT,
	REVERB_PRESET_SPORT_SMALLSWIMMINGPOOL,
	REVERB_PRESET_SPORT_LARGESWIMMINGPOOL,
	REVERB_PRESET_SPORT_GYMNASIUM,
	REVERB_PRESET_SPORT_FULLSTADIUM,
	REVERB_PRESET_SPORT_STADIUMTANNOY,
	REVERB_PRESET_PREFAB_WORKSHOP,
	REVERB_PRESET_PREFAB_SCHOOLROOM,
	REVERB_PRESET_PREFAB_PRACTISEROOM,
	REVERB_PRESET_PREFAB_OUTHOUSE,
	REVERB_PRESET_PREFAB_CARAVAN,
	REVERB_PRESET_DOME_TOMB,
	REVERB_PRESET_PIPE_SMALL,
	REVERB_PRESET_DOME_SAINTPAULS,
	REVERB_PRESET_PIPE_LONGTHIN,
	REVERB_PRESET_PIPE_LARGE,
	REVERB_PRESET_PIPE_RESONANT,
	REVERB_PRESET_OUTDOORS_BACKYARD,
	REVERB_PRESET_OUTDOORS_ROLLINGPLAINS,
	REVERB_PRESET_OUTDOORS_DEEPCANYON,
	REVERB_PRESET_OUTDOORS_CREEK,
	REVERB_PRESET_OUTDOORS_VALLEY,
	REVERB_PRESET_MOOD_HEAVEN,
	REVERB_PRESET_MOOD_HELL,
	REVERB_PRESET_MOOD_MEMORY,
	REVERB_PRESET_DRIVING_COMMENTATOR,
	REVERB_PRESET_DRIVING_PITGARAGE,
	REVERB_PRESET_DRIVING_INCAR_RACER,
	REVERB_PRESET_DRIVING_INCAR_SPORTS,
	REVERB_PRESET_DRIVING_INCAR_LUXURY,
	REVERB_PRESET_DRIVING_FULLGRANDSTAND,
	REVERB_PRESET_DRIVING_EMPTYGRANDSTAND,
	REVERB_PRESET_DRIVING_TUNNEL,
	REVERB_PRESET_CITY_STREETS,
	REVERB_PRESET_CITY_SUBWAY,
	REVERB_PRESET_CITY_MUSEUM,
	REVERB_PRESET_CITY_LIBRARY,
	REVERB_PRESET_CITY_UNDERPASS,
	REVERB_PRESET_CITY_ABANDONED,
	REVERB_PRESET_DUSTYROOM,
	REVERB_PRESET_CHAPEL,
	REVERB_PRESET_SMALLWATERROOM,
	REVERB_PRESET_UNDERSLIME,
	REVERB_PRESET_NONE
};

// Unreal 227
enum class EDynZoneInfoType : uint8_t
{
	DZONE_Cube,
	DZONE_Sphere,
	DZONE_Cylinder,
	DZONE_Script
};

// UT 469
enum FontFamily
{
	FF_Arial,	// Arial on Windows, Helvetica on Linux/Mac
	FF_Times,	// Times New Roman on Windows, times on Linux/Mac
	FF_Courier, // Courier New on Windows, courier on Linux/Mac
	FF_Tahoma   // Standard UWindow font, Linux/Mac will use Verdana if requested.
};

enum class EAnimType : uint8_t
{
	AT_Replace,
	AT_Combine,
};

class UActor : public UObject
{
public:
	using UObject::UObject;

	UActor* Spawn(UClass* SpawnClass, std::optional<UActor*> SpawnOwner, std::optional<NameString> SpawnTag, std::optional<vec3> SpawnLocation, std::optional<Rotator> SpawnRotation);
	bool Destroy();
	void InitBase();

	void SetBase(UActor* newBase, bool sendBaseChangeEvent);
	// Re-registers this actor into ActorBase()->BasedActors without firing Attach/BaseChange
	// events. BasedActors is native runtime-only state (never serialized), unlike ActorBase()
	// itself, so a freshly loaded actor whose ActorBase() property already points at another
	// actor needs this to make that relationship work in both directions again.
	void RelinkBasedActor();
	void SetOwner(UActor* newOwner);
	virtual void InitActorZone();
	virtual void UpdateActorZone();
	PointRegion FindRegion(const vec3& offset = vec3(0.0f));

	virtual void Tick(float elapsed);

	void TickAnimation(float elapsed);
	void TickBlendAnimation(float elapsed);

	void TickPhysics(float elapsed);
	void TickWalking(float elapsed);
	void TickFalling(float elapsed);
	void TickSwimming(float elapsed);
	void TickFlying(float elapsed);
	void TickProjectile(float elapsed);
	void TickRolling(float elapsed);
	void TickInterpolating(float elapsed);
	void TickMovingBrush(float elapsed);
	void TickSpider(float elapsed);
	void TickTrailer(float elapsed);
	void TickLadder(float elapsed);

	void PhysLanded(UActor* hitActor, const vec3& hitNormal);

	// True (and fires FellOutOfWorld) if the actor's location has no valid region at all, i.e. it fell outside the level's BSP geometry.
	bool HasLeftWorld();
	// Shared accel/friction/max-speed update used by TickWalking, TickSwimming and TickFlying.
	void ApplyMovementAcceleration(float elapsed, float accelRate, float friction, float maxSpeed);
	// True if the movement loop calling this should stop: the actor was destroyed, or Physics()
	// no longer matches expectedPhysics. Both can happen from inside TryMove
	bool ShouldAbortMovementTick(uint8_t expectedPhysics);
	// Common TickWalking/TickSwimming/TickFlying preamble: casts to UPawn (null return means "not a
	// pawn, caller should bail"), checks HasLeftWorld, and resets OldLocation/bJustTeleported for the tick.
	UPawn* PreparePawnMovementTick();
	// Fires the HitWall event with the actor/level that was hit - used by every movement tick function.
	void FireHitWall(const CollisionHit& hit);
	// Steps onto the ground if able, if not (would be falling) retuns false without moving
	bool TryStepToGround(vec3 stepDownDelta);

	bool ShouldAbortJumping(UPawn* pawn, vec3 oldPosition, vec3 stepDownDelta);
	// Recovers Velocity from actual displacement over the tick, unless bJustTeleported was set (which
	// makes the displacement meaningless as a velocity source).
	void RecomputeVelocityFromDisplacement(float elapsed);

	virtual void TickRotating(float elapsed);

	void SetPhysics(uint8_t newPhysics);
	void SetCollision(bool newColActors, bool newBlockActors, bool newBlockPlayers);

	std::pair<bool, vec3> CheckLocation(vec3 location, float radius, float height, bool check);

	bool SetLocation(const vec3& newLocation);
	bool SetRotation(const Rotator& newRotation);
	bool SetCollisionSize(float newRadius, float newHeight);

	UObject* Trace(vec3& hitLocation, vec3& hitNormal, const vec3& traceEnd, const vec3& traceStart, bool bTraceActors, const vec3& extent);
	// Unreal 227's version of Actor.Trace()
	UObject* Trace(vec3& hitLocation, vec3& hitNormal, const vec3& traceEnd, const vec3& traceStart, bool bTraceActors, const vec3& extent, bool bTraceBSP, uint8_t	BSPTraceFlags);
	bool FastTrace(const vec3& traceEnd, const vec3& traceStart);
	// Unreal 227 - Trace against world and return the wanted information (location, normal, texture and/or polyflags)
	bool TraceSurfHitInfo(vec3& Start, vec3& End, vec3* HitLocation, vec3* HitNormal, UTexture* HitTex, int* HitFlags);
	// Unreal 227 - Perform a single line check with this actor, return true if the trace hits this actor
	bool TraceThisActor(vec3& TraceEnd, vec3 TraceStart, vec3* HitLocation, vec3* HitNormal, std::optional<vec3> Extent);

	CollisionHit TryMove(vec3 delta, bool dryRun = false, bool isOwnBaseBlocking = true);
	CollisionHit TryMoveSmooth(const vec3& delta);
	bool Move(const vec3& delta);
	bool MoveSmooth(const vec3& delta);

	bool IsBasedOn(UActor* other);
	bool IsOwnedBy(UActor* owner);
	bool IsOverlapping(UActor* other);

	void Touch(UActor* actor);
	void UnTouch(UActor* actor);
	void CheckPendingTouch();

	static const int TouchingArraySize = 4;
	bool TouchEventSent[TouchingArraySize] = {};

	bool HasAnim(const NameString& sequence);
	bool IsAnimating();
	bool IsAnimating_HP(std::optional<NameString> RootBone);
	void FinishAnim();
	void FinishAnim_HP(std::optional<NameString> RootBone);
	NameString GetAnimGroup(const NameString& sequence);
	void PlayAnim(const NameString& sequence, float rate, float tweenTime);
	void PlayBlendAnim(const NameString& sequenceName, float rate, float tweenTime, int blendSlot);
	void TweenBlendAnim(const NameString& sequenceName, float time, int blendSlot);
	void LoopAnim(const NameString& sequence, float rate, float tweenTime, float minRate);
	void TweenAnim(const NameString& sequence, float tweenTime);

	void MakeNoise(float loudness);
	bool PlayerCanSeeMe();

	// Harry Potter
	void PlayAnim_HP(const NameString& Sequence, std::optional<float> Rate, std::optional<float> TweenTime, std::optional<EAnimType> Type, std::optional<NameString> RootBone);
	void LoopAnim_HP(const NameString& Sequence, std::optional<float> Rate, std::optional<float> TweenTime, std::optional<float> MinRate, std::optional<EAnimType> Type, std::optional<NameString> RootBone);
	BoundingBox GetWorldCollisionBox(bool bVisual);
	vec3 GetRenderExtent();
	UActor* CreateAnimChannel(UClass* NewClass, EAnimType Type, const NameString& RootBone, bool bTransient);
	int BoneNumber(const NameString& Bone);
	NameString BoneName(int Bone);
	vec3 BonePos(const NameString& Bone);
	UTexture* CreateTextureFromScreenShot(UViewport* vport);
	UTexture* CreateTextureFromBMP(const std::string& name, const std::string& filename);
	bool SaveObjectAsFile(const std::string& dir, UObject* object);
	bool LoadObjectAsFile(const std::string& dir, UObject* object);
	bool SaveGameSaveInfo(const std::string& dir, UObject* object);
	bool LoadGameSaveInfo(const std::string& dir, UObject* object);
	bool IsOSVer2kOrXP();

	// Deus Ex
	void AICheckStartedEvents();
	void AIClearEvent(const NameString& eventName);
	void AIClearEventCallback(const NameString& eventName);
	void AIStartEvent(const NameString& eventName, EAIEventType eventType, std::optional<float> Value, std::optional<float> Radius);
	void AIEndEvent(const NameString& eventName, EAIEventType eventType);
	float AIGetLightLevel(const vec3& Location);
	void AISendEvent(const NameString& eventName, EAIEventType eventType, std::optional<float> Value, std::optional<float> Radius);
	void AISetEventCallback(const NameString& eventName, const NameString& callback, std::optional<NameString> scoreCallback, std::optional<bool> bCheckVisibility, std::optional<bool> bCheckDir, std::optional<bool> bCheckCylinder, std::optional<bool> bCheckLOS);
	float AIVisibility(std::optional<bool> bIncludeVelocity);

	void UpdateBspInfo();
	void AddToBspNode(BspNode* node);
	void RemoveFromBspNode();
	static int NodeAABBOverlap(const vec3& center, const vec3& extents, BspNode* node);

	struct StartedAIEvent
	{
		NameString Name;
		EAIEventType Type = {};
		std::optional<float> Value;
		std::optional<float> Radius;
		UActor* Best = nullptr;
	};

	struct AICallback
	{
		NameString Name;
		NameString Callback; // void Callback(Name event, EAIEventState state, XAIParams params)
		std::optional<NameString> ScoreCallback; // float ScoreCallback(actor receiver, actor sender, float score)
		std::optional<bool> bCheckVisibility;
		std::optional<bool> bCheckDir;
		std::optional<bool> bCheckCylinder;
		std::optional<bool> bCheckLOS;
	};

	// DX AI event broadcast system
	struct
	{
		std::vector<StartedAIEvent> Events;
		std::vector<AICallback> Callbacks;
	} AI;

	// The status of the actor in the collision system
	struct
	{
		bool Inserted = false;
		vec3 Location = { 0.0f };
		vec3 Extents = { 0.0f };
		int CheckCounter = -1;
	} Collision;

	// The status of the actor in the light system
	struct
	{
		vec3 Location = { 0.0f };
		float Radius = 0.0f;
		uint8_t Type = 0;
		uint8_t Effect = 0;
		uint8_t Hue = 0;
		uint8_t Saturation = 0;
		uint8_t Brightness = 0;
		int LastUpdate = -1;
		int LastCheck = -1;
		int LightmapCheckCounter = -1;
		bool FlickerRandom = false;
		float NextFlickerTime = 0.0f;
	} Light;

	// Lights touching this actor
	struct
	{
		bool NeedsUpdate = true;
		vec3 Location = vec3(0.0f);
		Array<UActor*> List;
	} TouchingLights;

	// Fog between actor and camera
	struct
	{
		vec3 fogcolor = { 0.0f };
		float brightness = -1.0f;
		float fog = -1.0f;
		float radius = -1.0f;
		vec3 location = { 0.0f };
	} FogInfo;

	// Location in the BSP tree
	struct
	{
		BBox BoundingBox;
		BspNode* Node = nullptr;
		UActor* Prev = nullptr;
		UActor* Next = nullptr;
	} BspInfo;

	// Tweening animation state
	struct
	{
		int Frame0 = 0;
		int Frame1 = 0;
		float T = -1.0f;
	} TweenFromAnimFrame;

	// Tweening blend animation state (per slot)
	struct
	{
		int Frame0 = 0;
		int Frame1 = 0;
		float T = -1.0f;
	} TweenFromBlendAnimFrame[4];

	int LastDrawFrame = -1;

	float SleepTimeLeft = 0.0f;
	vec3 gravityVector;

	// Index in level Actors array
	int Index = -1;

	// Child actor tracking
	Array<UActor*> ChildActors;
	// Based actor tracking
	Array<UActor*> BasedActors;

	bool LadderMode = false;
	vec3 LadderDirection;

	void AddChildActor(UActor* actor);
	void RemoveChildActor(UActor* actor);

	void SetTweenFromAnimFrame();
	void SetTweenFromBlendAnimFrame(int slot);

	UTexture* GetMultiskin(int index);

	void DeusExConBindEvents();

	float WorldSoundRadius() { return ((int)SoundRadius + 1) * 25.0f; }
	float WorldVolumetricRadius() { return ((int)VolumeRadius + 1) * 25.0f; }
	float WorldLightRadius() { return ((int)LightRadius + 1) * 25.0f; }

	vec3 Acceleration = vec3(0.0f);
	uint8_t AmbientGlow = 0;
	USound* AmbientSound = nullptr;
	float AnimFrame = 0.0f;
	float AnimLast = 0.0f;
	float AnimMinRate = 0.0f;
	float AnimRate = 0.0f;
	NameString AnimSequence;
	NameString AttachTag;
	UActor* ActorBase = nullptr;
	UModel* Brush = nullptr;
	float Buoyancy = 0.0f;
	vec3 ColLocation = vec3(0.0f);
	float CollisionHeight = 0.0f;
	float CollisionRadius = 0.0f;
	int CollisionTag = 0;
	UActor* Deleted = nullptr;
	Rotator DesiredRotation = Rotator(0, 0, 0);
	uint8_t DodgeDir = 0;
	float DrawScale = 0.0f;
	uint8_t DrawType = 0;
	NameString Event;
	int ExtraTag = 0;
	uint8_t Fatness = 0;
	NameString Group;
	UActor* HitActor = nullptr;
	NameString InitialState;
	UPawn* Instigator = nullptr;
	UInventory* Inventory = nullptr;
	float LODBias = 0.0f;
	UActor* LatentActor = nullptr;
	uint8_t LatentByte = 0;
	float LatentFloat = 0.0f;
	int LatentInt = 0;
	ULevelInfo* Level = nullptr;
	float LifeSpan = 0.0f;
	uint8_t LightBrightness = 0;
	uint8_t LightCone = 0;
	uint8_t LightEffect = 0;
	uint8_t LightHue = 0;
	uint8_t LightPeriod = 0;
	uint8_t LightPhase = 0;
	uint8_t LightRadius = 0;
	uint8_t LightSaturation = 0;
	uint8_t LightType = 0;
	int LightingTag = 0;
	vec3 Location = vec3(0.0f);
	float Mass = 0.0f;
	UMesh* Mesh = nullptr;
	uint8_t MiscNumber = 0;
	FixedArrayView<UTexture*, 8> MultiSkins() { return FixedArray<UTexture*, 8>(PropOffsets_Actor.MultiSkins); }
	float NetPriority = 0.0f;
	int NetTag = 0;
	float NetUpdateFrequency = 0.0f;
	float OddsOfAppearing = 0.0f;
	float OldAnimRate = 0.0f;
	vec3 OldLocation = vec3(0.0f);
	int OtherTag = 0;
	UActor* Owner = nullptr;
	UActor* PendingTouch = nullptr;
	float PhysAlpha = 0.0f;
	float PhysRate = 0.0f;
	uint8_t Physics = 0;
	vec3 PrePivot = vec3(0.0f);
	PointRegion Region = {};
	uint8_t RemoteRole = 0;
	float LastRenderTime = 0.0f;
	float DistanceFromPlayer = 0.0f;
	//URenderIterator* RenderInterface = nullptr;
	UClass* RenderIteratorClass = nullptr;
	uint8_t Role = 0;
	Rotator Rotation = Rotator(0, 0, 0);
	Rotator RotationRate = Rotator(0, 0, 0);
	float ScaleGlow = 0.0f;
	//Plane SimAnim = {};
	UAnimation* SkelAnim = nullptr;
	UTexture* Skin = nullptr;
	uint8_t SoundPitch = 0;
	uint8_t SoundRadius = 0;
	uint8_t SoundVolume = 0;
	int SpecialTag = 0;
	UTexture* Sprite = nullptr;
	float SpriteProjForward = 0.0f;
	uint8_t StandingCount = 0;
	ERenderStyle Style = {};
	NameString Tag;
	UActor* Target = nullptr;
	UTexture* Texture = nullptr;
	float TimerCounter = 0.0f;
	float TimerRate = 0.0f;
	FixedArrayView<UActor*, 4> Touching() { return FixedArray<UActor*, 4>(PropOffsets_Actor.Touching); }
	TypedScriptArray<UActor*> Touching_UT469() { return DynamicArray<UActor*>(PropOffsets_Actor.Touching); }
	float TransientSoundRadius = 0.0f;
	float TransientSoundVolume = 0.0f;
	float TweenRate = 0.0f;
	vec3 Velocity = vec3(0.0f);
	float VisibilityHeight = 0.0f;
	float VisibilityRadius = 0.0f;
	uint8_t VolumeBrightness = 0;
	uint8_t VolumeFog = 0;
	uint8_t VolumeRadius = 0;
	ULevel* XLevel = nullptr;
	BitfieldBool bActorShadows() { return BoolValue(PropOffsets_Actor.bActorShadows); }
	BitfieldBool bAlwaysRelevant() { return BoolValue(PropOffsets_Actor.bAlwaysRelevant); }
	BitfieldBool bAlwaysTick() { return BoolValue(PropOffsets_Actor.bAlwaysTick); }
	BitfieldBool bAnimByOwner() { return BoolValue(PropOffsets_Actor.bAnimByOwner); }
	BitfieldBool bAnimFinished() { return BoolValue(PropOffsets_Actor.bAnimFinished); }
	BitfieldBool bAnimLoop() { return BoolValue(PropOffsets_Actor.bAnimLoop); }
	BitfieldBool bAnimNotify() { return BoolValue(PropOffsets_Actor.bAnimNotify); }
	BitfieldBool bAssimilated() { return BoolValue(PropOffsets_Actor.bAssimilated); }
	BitfieldBool bBlockActors() { return BoolValue(PropOffsets_Actor.bBlockActors); }
	BitfieldBool bBlockPlayers() { return BoolValue(PropOffsets_Actor.bBlockPlayers); }
	BitfieldBool bBlockSight() { return BoolValue(PropOffsets_Actor.bBlockSight); }
	BitfieldBool bBounce() { return BoolValue(PropOffsets_Actor.bBounce); }
	BitfieldBool bCanTeleport() { return BoolValue(PropOffsets_Actor.bCanTeleport); }
	BitfieldBool bCarriedItem() { return BoolValue(PropOffsets_Actor.bCarriedItem); }
	BitfieldBool bClientAnim() { return BoolValue(PropOffsets_Actor.bClientAnim); }
	BitfieldBool bClientDemoNetFunc() { return BoolValue(PropOffsets_Actor.bClientDemoNetFunc); }
	BitfieldBool bClientDemoRecording() { return BoolValue(PropOffsets_Actor.bClientDemoRecording); }
	BitfieldBool bCollideActors() { return BoolValue(PropOffsets_Actor.bCollideActors); }
	BitfieldBool bCollideWhenPlacing() { return BoolValue(PropOffsets_Actor.bCollideWhenPlacing); }
	BitfieldBool bCollideWorld() { return BoolValue(PropOffsets_Actor.bCollideWorld); }
	BitfieldBool bCorona() { return BoolValue(PropOffsets_Actor.bCorona); }
	BitfieldBool bDeleteMe() { return BoolValue(PropOffsets_Actor.bDeleteMe); }
	BitfieldBool bDemoRecording() { return BoolValue(PropOffsets_Actor.bDemoRecording); }
	BitfieldBool bDifficulty0() { return BoolValue(PropOffsets_Actor.bDifficulty0); }
	BitfieldBool bDifficulty1() { return BoolValue(PropOffsets_Actor.bDifficulty1); }
	BitfieldBool bDifficulty2() { return BoolValue(PropOffsets_Actor.bDifficulty2); }
	BitfieldBool bDifficulty3() { return BoolValue(PropOffsets_Actor.bDifficulty3); }
	BitfieldBool bDirectional() { return BoolValue(PropOffsets_Actor.bDirectional); }
	BitfieldBool bDynamicLight() { return BoolValue(PropOffsets_Actor.bDynamicLight); }
	BitfieldBool bEdLocked() { return BoolValue(PropOffsets_Actor.bEdLocked); }
	BitfieldBool bEdShouldSnap() { return BoolValue(PropOffsets_Actor.bEdShouldSnap); }
	BitfieldBool bEdSnap() { return BoolValue(PropOffsets_Actor.bEdSnap); }
	BitfieldBool bFilterByVolume() { return BoolValue(PropOffsets_Actor.bFilterByVolume); }
	BitfieldBool bFixedRotationDir() { return BoolValue(PropOffsets_Actor.bFixedRotationDir); }
	BitfieldBool bForcePhysicsUpdate() { return BoolValue(PropOffsets_Actor.bForcePhysicsUpdate); }
	BitfieldBool bForceStasis() { return BoolValue(PropOffsets_Actor.bForceStasis); }
	BitfieldBool bGameRelevant() { return BoolValue(PropOffsets_Actor.bGameRelevant); }
	BitfieldBool bHidden() { return BoolValue(PropOffsets_Actor.bHidden); }
	BitfieldBool bHiddenEd() { return BoolValue(PropOffsets_Actor.bHiddenEd); }
	BitfieldBool bHighDetail() { return BoolValue(PropOffsets_Actor.bHighDetail); }
	BitfieldBool bHighlighted() { return BoolValue(PropOffsets_Actor.bHighlighted); }
	BitfieldBool bHurtEntry() { return BoolValue(PropOffsets_Actor.bHurtEntry); }
	BitfieldBool bInterpolating() { return BoolValue(PropOffsets_Actor.bInterpolating); }
	BitfieldBool bIsItemGoal() { return BoolValue(PropOffsets_Actor.bIsItemGoal); }
	BitfieldBool bIsKillGoal() { return BoolValue(PropOffsets_Actor.bIsKillGoal); }
	BitfieldBool bIsMover() { return BoolValue(PropOffsets_Actor.bIsMover); }
	BitfieldBool bIsPawn() { return BoolValue(PropOffsets_Actor.bIsPawn); }
	BitfieldBool bIsSecretGoal() { return BoolValue(PropOffsets_Actor.bIsSecretGoal); }
	BitfieldBool bJustTeleported() { return BoolValue(PropOffsets_Actor.bJustTeleported); }
	BitfieldBool bLensFlare() { return BoolValue(PropOffsets_Actor.bLensFlare); }
	BitfieldBool bLightChanged() { return BoolValue(PropOffsets_Actor.bLightChanged); }
	BitfieldBool bMemorized() { return BoolValue(PropOffsets_Actor.bMemorized); }
	BitfieldBool bMeshCurvy() { return BoolValue(PropOffsets_Actor.bMeshCurvy); }
	BitfieldBool bMeshEnviroMap() { return BoolValue(PropOffsets_Actor.bMeshEnviroMap); }
	BitfieldBool bMovable() { return BoolValue(PropOffsets_Actor.bMovable); }
	BitfieldBool bNet() { return BoolValue(PropOffsets_Actor.bNet); }
	BitfieldBool bNetFeel() { return BoolValue(PropOffsets_Actor.bNetFeel); }
	BitfieldBool bNetHear() { return BoolValue(PropOffsets_Actor.bNetHear); }
	BitfieldBool bNetInitial() { return BoolValue(PropOffsets_Actor.bNetInitial); }
	BitfieldBool bNetOptional() { return BoolValue(PropOffsets_Actor.bNetOptional); }
	BitfieldBool bNetOwner() { return BoolValue(PropOffsets_Actor.bNetOwner); }
	BitfieldBool bNetRelevant() { return BoolValue(PropOffsets_Actor.bNetRelevant); }
	BitfieldBool bNetSee() { return BoolValue(PropOffsets_Actor.bNetSee); }
	BitfieldBool bNetSpecial() { return BoolValue(PropOffsets_Actor.bNetSpecial); }
	BitfieldBool bNetTemporary() { return BoolValue(PropOffsets_Actor.bNetTemporary); }
	BitfieldBool bNoDelete() { return BoolValue(PropOffsets_Actor.bNoDelete); }
	BitfieldBool bNoSmooth() { return BoolValue(PropOffsets_Actor.bNoSmooth); }
	BitfieldBool bOnlyOwnerSee() { return BoolValue(PropOffsets_Actor.bOnlyOwnerSee); }
	BitfieldBool bOwnerNoSee() { return BoolValue(PropOffsets_Actor.bOwnerNoSee); }
	BitfieldBool bParticles() { return BoolValue(PropOffsets_Actor.bParticles); }
	BitfieldBool bProjTarget() { return BoolValue(PropOffsets_Actor.bProjTarget); }
	BitfieldBool bRandomFrame() { return BoolValue(PropOffsets_Actor.bRandomFrame); }
	BitfieldBool bReplicateInstigator() { return BoolValue(PropOffsets_Actor.bReplicateInstigator); }
	BitfieldBool bRotateToDesired() { return BoolValue(PropOffsets_Actor.bRotateToDesired); }
	BitfieldBool bScriptInitialized() { return BoolValue(PropOffsets_Actor.bScriptInitialized); }
	BitfieldBool bSelected() { return BoolValue(PropOffsets_Actor.bSelected); }
	BitfieldBool bShadowCast() { return BoolValue(PropOffsets_Actor.bShadowCast); }
	BitfieldBool bSimFall() { return BoolValue(PropOffsets_Actor.bSimFall); }
	BitfieldBool bSimulatedPawn() { return BoolValue(PropOffsets_Actor.bSimulatedPawn); }
	BitfieldBool bSinglePlayer() { return BoolValue(PropOffsets_Actor.bSinglePlayer); }
	BitfieldBool bSpecialLit() { return BoolValue(PropOffsets_Actor.bSpecialLit); }
	BitfieldBool bStasis() { return BoolValue(PropOffsets_Actor.bStasis); }
	BitfieldBool bStatic() { return BoolValue(PropOffsets_Actor.bStatic); }
	BitfieldBool bTempEditor() { return BoolValue(PropOffsets_Actor.bTempEditor); }
	BitfieldBool bTicked() { return BoolValue(PropOffsets_Actor.bTicked); }
	BitfieldBool bTimerLoop() { return BoolValue(PropOffsets_Actor.bTimerLoop); }
	BitfieldBool bTrailerPrePivot() { return BoolValue(PropOffsets_Actor.bTrailerPrePivot); }
	BitfieldBool bTrailerSameRotation() { return BoolValue(PropOffsets_Actor.bTrailerSameRotation); }
	BitfieldBool bTravel() { return BoolValue(PropOffsets_Actor.bTravel); }
	BitfieldBool bUnlit() { return BoolValue(PropOffsets_Actor.bUnlit); }

	// Deus Ex exclusive properties
	std::string BindName;
	std::string BarkBindName;

	FixedArrayView<float, 4> BlendAnimLast() { return FixedArray<float, 4>(PropOffsets_Actor.BlendAnimLast); }
	FixedArrayView<float, 4> BlendAnimMinRate() { return FixedArray<float, 4>(PropOffsets_Actor.BlendAnimMinRate); }
	FixedArrayView<float, 4> OldBlendAnimRate() { return FixedArray<float, 4>(PropOffsets_Actor.OldBlendAnimRate); }
	FixedArrayView<vec4, 4> SimBlendAnim() { return FixedArray<vec4, 4>(PropOffsets_Actor.SimBlendAnim); }

	std::string FamiliarName;
	std::string UnfamiliarName;
	UObject* ConListItems = nullptr;
	float LastConEndTime = 0.0f;
	float ConStartInterval = 0.0f;

	float VisUpdateTime = 0.0f;
	float CurrentVisibility = 0.0f;
	float LastVisibility = 0.0f;

	UClass* SmellClass = nullptr;
	// SmellNode*& LastSmellNode() { return Value<SmellNode*>(PropOffsets_Actor.LastSmellNode); } // SmellNode is not a native class

	BitfieldBool bOwned() { return BoolValue(PropOffsets_Actor.bOwned); }

	FixedArrayView<NameString, 4> BlendAnimSequence() { return FixedArray<NameString, 4>(PropOffsets_Actor.BlendAnimSequence); }
	FixedArrayView<float, 4> BlendAnimFrame() { return FixedArray<float, 4>(PropOffsets_Actor.BlendAnimFrame); }
	FixedArrayView<float, 4> BlendAnimRate() { return FixedArray<float, 4>(PropOffsets_Actor.BlendAnimRate); }
	FixedArrayView<float, 4> BlendTweenRate() { return FixedArray<float, 4>(PropOffsets_Actor.BlendTweenRate); }

	// Unreal 227 exclusive Properties
	BitfieldBool bNetNotify() { return BoolValue(PropOffsets_Actor.bNetNotify); }
	BitfieldBool bHandleOwnCorona() { return BoolValue(PropOffsets_Actor.bHandleOwnCorona); }
	BitfieldBool bRenderMultiEnviroMaps() { return BoolValue(PropOffsets_Actor.bRenderMultiEnviroMaps); }
	BitfieldBool bWorldGeometry() { return BoolValue(PropOffsets_Actor.bWorldGeometry); }
	BitfieldBool bUseMeshCollision() { return BoolValue(PropOffsets_Actor.bUseMeshCollision); }
	BitfieldBool bEditorSelectRender() { return BoolValue(PropOffsets_Actor.bEditorSelectRender); }
	BitfieldBool bNoDynamicShadowCast() { return BoolValue(PropOffsets_Actor.bNoDynamicShadowCast); }
	BitfieldBool bIsInOctree() { return BoolValue(PropOffsets_Actor.bIsInOctree); }
	BitfieldBool bProjectorDecal() { return BoolValue(PropOffsets_Actor.bProjectorDecal); }
	BitfieldBool bUseLitSprite() { return BoolValue(PropOffsets_Actor.bUseLitSprite); }
	BitfieldBool bAlwaysRender() { return BoolValue(PropOffsets_Actor.bAlwaysRender); }

	float LastRenderedTime = 0.0f;
	Color ActorRenderColor = { 0, 0, 0, 0 };
	Color ActorGUnlitColor = { 0, 0, 0, 0 };
	UPrimitive* CollisionOverride = nullptr;
	U227SkeletalMeshInstance* MeshInstance = nullptr;
	vec3 RelativeLocation = vec3(0.0f);
	Rotator RelativeRotation = Rotator(0, 0, 0);
	// Pointer type LightDataPtr()
	// Pointer type MeshDataPtr()
	TypedScriptArray<U227Projector*> ProjectorList() { return DynamicArray<U227Projector*>(PropOffsets_Actor.ProjectorList); }
	// Pointer type NetInitialProperties()
	TypedScriptArray<UActor*> RealTouching() { return DynamicArray<UActor*>(PropOffsets_Actor.RealTouching); }

	UClass* DefaultAnimationNotify = nullptr;
	U227AnimationNotify* AnimationNotify = nullptr;

	BitfieldBool bSkipActorReplication() { return BoolValue(PropOffsets_Actor.bSkipActorReplication); }
	BitfieldBool bRepAnimations() { return BoolValue(PropOffsets_Actor.bRepAnimations); }
	BitfieldBool bRepAmbientSound() { return BoolValue(PropOffsets_Actor.bRepAmbientSound); }
	BitfieldBool bSimulatedPawnRep() { return BoolValue(PropOffsets_Actor.bSimulatedPawnRep); }
	BitfieldBool bRepMesh() { return BoolValue(PropOffsets_Actor.bRepMesh); }

protected:
	static constexpr float stepDownDeltaFactor = 1.3f;

private:
	void AddBasedActor(UActor* actor);
	void RemoveBasedActor(UActor* actor);
	void TurnBasedActors(const Rotator& deltaRotation);

	// TODO: Compare behavior more closely with original engine. Might differ depending on game.
};
