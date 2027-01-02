#pragma once

#include "Packages/Engine/Actors/UActor.h"
#include <array>

class USound;
class UNavigationPoint;
class UWeapon;
class UInventory;
class UDecal;
class UDecoration;
class UPlayerReplicationInfo;

class UPawn : public UActor
{
public:
	using UActor::UActor;

	void Tick(float elapsed) override;
	void TickRotating(float elapsed) override;

	void InitActorZone() override;
	void UpdateActorZone() override;

	void MoveTo(const vec3& newDestination, float speed);
	void MoveToward(UActor* newTarget, float speed);
	void StrafeFacing(const vec3& newDestination, UActor* newTarget);
	void StrafeTo(const vec3& newDestination, const vec3& newFocus);
	void TurnTo(const vec3& newFocus);
	void TurnToward(UActor* newTarget);
	void WaitForLanding();
	void SetMoveDuration(const vec3& deltaMove);
	float GetSpeed();

	bool TickRotateTo(const vec3& target);
	bool TickMoveTo(const vec3& target);

	// Returns true if any of the several points of other is visible (origin, top, bottom)
	// ignoreDistance is a Deus Ex only parameter, it is always false on Unreal.
	bool LineOfSightTo(UActor* other, bool ignoreDistance);
	// Similar to LineOfSightTo() but takes the Pawn's peripheral vision into account (SightRadius and PeripheralVision)
	bool CanSee(UActor* other);
	bool CanHearNoise(UActor* source, float loudness);
	bool ActorReachable(UActor* anActor, bool checkNavpoint = false);
	bool PointReachable(vec3 aPoint);

	bool ReachableFlying(UActor* anActor);
	bool ReachableSpider(UActor* anActor);
	bool ReachableSwimming(UActor* anActor);
	bool ReachableWalking(UActor* anActor);

	void ClientHearSound(UActor* actor, int id, USound* sound, const vec3& soundLocation, const vec3& parameters);

	// If the obstruction is jumpable, start jumping and keep the destination
	// Otherwise try rotating destination 90 degrees to left and right
	bool PickWallAdjust();

	vec3 EAdjustJump();

	UActor* PickAnyTarget(float& bestAim, float& bestDist, const vec3& FireDir, const vec3& projStart);
	UActor* PickTarget(float& bestAim, float& bestDist, const vec3& FireDir, const vec3& projStart);
	bool CheckIfBestTarget(UActor* actor, float& bestAim, float& bestDist, const vec3& FireDir, const vec3& projStart);

	UActor* PathSpecialHandling(const Array<UNavigationPoint*>& points);
	UNavigationPoint* SetRouteCache(const Array<UNavigationPoint*>& points);
	std::pair<Array<UNavigationPoint*>, int32_t> FindPathToEndPoint(UNavigationPoint* start, int maxNodes);

	void ClearPaths();
	UObject* FindRandomDest();
	UObject* FindPathTo(const vec3& aPoint, bool bSinglePath);
	UObject* FindPathToward(UObject* anActor, bool singlePath);
	UObject* FindBestInventoryPath(bool predictRespawns, float& outBestWeight);
	UNavigationPoint* FindClosestNavPoint(vec3 location);
	bool MarkReachableNavEndPoints();

	// Deus Ex AI functions
	float AICanHear(UActor* other, std::optional<float> volume, std::optional<float> radius);
	float AICanSee(UActor* other, std::optional<float> visibility, std::optional<bool> bCheckVisibility, std::optional<bool> bCheckDir, std::optional<bool> bCheckCylinder, std::optional<bool> bCheckLOS);
	float AICanSmell(UActor* other, std::optional<float> smell);

	float AccelRate = 0.0f;
	float AirControl = 0.0f;
	float AirSpeed = 0.0f;
	NameString AlarmTag = {};
	float Alertness = 0.0f;
	uint8_t AttitudeToPlayer = 0;
	float AvgPhysicsTime = 0.0f;
	float BaseEyeHeight = 0.0f;
	float CombatStyle = 0.0f;
	float DamageScaling = 0.0f;
	float DesiredSpeed = 0.0f;
	vec3 Destination = vec3(0.0f);
	USound* Die = nullptr;
	int DieCount = 0;
	UClass* DropWhenKilled = nullptr;
	UPawn* Enemy = nullptr;
	float EyeHeight = 0.0f;
	UActor* FaceTarget = nullptr;
	vec3 Floor = vec3(0.0f);
	vec3 Focus = vec3(0.0f);
	PointRegion FootRegion = {};
	float FovAngle = 0.0f;
	float GroundSpeed = 0.0f;
	PointRegion HeadRegion = {};
	int Health = 0;
	float HearingThreshold = 0.0f;
	USound* HitSound1 = nullptr;
	USound* HitSound2 = nullptr;
	uint8_t Intelligence = 0;
	int ItemCount = 0;
	float JumpZ = 0.0f;
	int KillCount = 0;
	USound* Land = nullptr;
	float LastPainSound = 0.0f;
	vec3 LastSeeingPos = vec3(0.0f);
	vec3 LastSeenPos = vec3(0.0f);
	float LastSeenTime = 0.0f;
	float MaxDesiredSpeed = 0.0f;
	float MaxStepHeight = 0.0f;
	float MeleeRange = 0.0f;
	std::string MenuName;
	float MinHitWall = 0.0f;
	UActor* MoveTarget = nullptr;
	float MoveTimer = 0.0f;
	std::string NameArticle;
	NameString NextLabel;
	NameString NextState;
	float OldMessageTime = 0.0f;
	float OrthoZoom = 0.0f;
	float PainTime = 0.0f;
	UWeapon* PendingWeapon = nullptr;
	float PeripheralVision = 0.0f;
	NameString PlayerReStartState;
	UPlayerReplicationInfo* PlayerReplicationInfo = nullptr;
	UClass* PlayerReplicationInfoClass = nullptr;
	float ReducedDamagePct = 0.0f;
	NameString ReducedDamageType;
	std::array<UNavigationPoint*, 16> RouteCache = {};
	int SecretCount = 0;
	UInventory* SelectedItem = nullptr;
	std::string SelectionMesh;
	UDecal* Shadow = nullptr;
	NameString SharedAlarmTag;
	float SightCounter = 0.0f;
	float SightRadius = 0.0f;
	float Skill = 0.0f;
	float SoundDampening = 0.0f;
	UActor* SpecialGoal = nullptr;
	std::string SpecialMesh;
	float SpecialPause = 0.0f;
	float SpeechTime = 0.0f;
	float SplashTime = 0.0f;
	int Spree = 0;
	float Stimulus = 0.0f;
	float UnderWaterTime = 0.0f;
	Rotator ViewRotation = Rotator(0, 0, 0);
	uint8_t Visibility = 0;
	uint8_t VoicePitch = 0;
	std::string VoiceType;
	vec3 WalkBob = vec3(0.0f);
	float WaterSpeed = 0.0f;
	USound* WaterStep = nullptr;
	UWeapon* Weapon = nullptr;
	uint8_t bAltFire = 0;
	uint8_t bDuck = 0;
	uint8_t bExtra0 = 0;
	uint8_t bExtra1 = 0;
	uint8_t bExtra2 = 0;
	uint8_t bExtra3 = 0;
	uint8_t bFire = 0;
	uint8_t bFreeLook = 0;
	uint8_t bLook = 0;
	uint8_t bRun = 0;
	uint8_t bSnapLevel = 0;
	uint8_t bStrafe = 0;
	uint8_t bZoom = 0;
	BitfieldBool bAdvancedTactics() { return BoolValue(PropOffsets_Pawn.bAdvancedTactics); }
	BitfieldBool bAutoActivate() { return BoolValue(PropOffsets_Pawn.bAutoActivate); }
	BitfieldBool bAvoidLedges() { return BoolValue(PropOffsets_Pawn.bAvoidLedges); }
	BitfieldBool bBehindView() { return BoolValue(PropOffsets_Pawn.bBehindView); }
	BitfieldBool bCanDoSpecial() { return BoolValue(PropOffsets_Pawn.bCanDoSpecial); }
	BitfieldBool bCanFly() { return BoolValue(PropOffsets_Pawn.bCanFly); }
	BitfieldBool bCanJump() { return BoolValue(PropOffsets_Pawn.bCanJump); }
	BitfieldBool bCanOpenDoors() { return BoolValue(PropOffsets_Pawn.bCanOpenDoors); }
	BitfieldBool bCanStrafe() { return BoolValue(PropOffsets_Pawn.bCanStrafe); }
	BitfieldBool bCanSwim() { return BoolValue(PropOffsets_Pawn.bCanSwim); }
	BitfieldBool bCanWalk() { return BoolValue(PropOffsets_Pawn.bCanWalk); }
	BitfieldBool bCountJumps() { return BoolValue(PropOffsets_Pawn.bCountJumps); }
	BitfieldBool bDrowning() { return BoolValue(PropOffsets_Pawn.bDrowning); }
	BitfieldBool bFixedStart() { return BoolValue(PropOffsets_Pawn.bFixedStart); }
	BitfieldBool bFromWall() { return BoolValue(PropOffsets_Pawn.bFromWall); }
	BitfieldBool bHitSlopedWall() { return BoolValue(PropOffsets_Pawn.bHitSlopedWall); }
	BitfieldBool bHunting() { return BoolValue(PropOffsets_Pawn.bHunting); }
	BitfieldBool bIsFemale() { return BoolValue(PropOffsets_Pawn.bIsFemale); }
	BitfieldBool bIsHuman() { return BoolValue(PropOffsets_Pawn.bIsHuman); }
	BitfieldBool bIsMultiSkinned() { return BoolValue(PropOffsets_Pawn.bIsMultiSkinned); }
	BitfieldBool bIsPlayer() { return BoolValue(PropOffsets_Pawn.bIsPlayer); }
	BitfieldBool bIsWalking() { return BoolValue(PropOffsets_Pawn.bIsWalking); }
	BitfieldBool bJumpOffPawn() { return BoolValue(PropOffsets_Pawn.bJumpOffPawn); }
	BitfieldBool bJustLanded() { return BoolValue(PropOffsets_Pawn.bJustLanded); }
	BitfieldBool bLOSflag() { return BoolValue(PropOffsets_Pawn.bLOSflag); }
	BitfieldBool bNeverSwitchOnPickup() { return BoolValue(PropOffsets_Pawn.bNeverSwitchOnPickup); }
	BitfieldBool bReducedSpeed() { return BoolValue(PropOffsets_Pawn.bReducedSpeed); }
	BitfieldBool bShootSpecial() { return BoolValue(PropOffsets_Pawn.bShootSpecial); }
	BitfieldBool bStopAtLedges() { return BoolValue(PropOffsets_Pawn.bStopAtLedges); }
	BitfieldBool bUpAndOut() { return BoolValue(PropOffsets_Pawn.bUpAndOut); }
	BitfieldBool bUpdatingDisplay() { return BoolValue(PropOffsets_Pawn.bUpdatingDisplay); }
	BitfieldBool bViewTarget() { return BoolValue(PropOffsets_Pawn.bViewTarget); }
	BitfieldBool bWarping() { return BoolValue(PropOffsets_Pawn.bWarping); }
	UDecoration* carriedDecoration = nullptr;
	UNavigationPoint* home = nullptr;
	UPawn* nextPawn = nullptr;
	float noise1loudness = 0.0f;
	UPawn* noise1other = nullptr;
	vec3 noise1spot = vec3(0.0f);
	float noise1time = 0.0f;
	float noise2loudness = 0.0f;
	UPawn* noise2other = nullptr;
	vec3 noise2spot = vec3(0.0f);
	float noise2time = 0.0f;

	// Deus Ex exclusive properties
	BitfieldBool bCanGlide() { return BoolValue(PropOffsets_Pawn.bCanGlide); }
	int HealthHead = 0;
	int HealthTorso = 0;
	int HealthLegLeft = 0;
	int HealthLegRight = 0;
	int HealthArmLeft = 0;
	int HealthArmRight = 0;
	BitfieldBool bIsSpeaking() { return BoolValue(PropOffsets_Pawn.bIsSpeaking); }
	BitfieldBool bWasSpeaking() { return BoolValue(PropOffsets_Pawn.bWasSpeaking); }
	std::string lastPhoneme;
	std::string nextPhoneme;
	std::array<float, 4> animTimer = {};
	BitfieldBool bOnFire() { return BoolValue(PropOffsets_Pawn.bOnFire); }
	float burnTimer = 0.0f;
	float AIHorizontalFov = 0.0f;
	float AspectRatio = 0.0f;
	float AngularResolution = 0.0f;
	float MinAngularSize = 0.0f;
	float VisibilityThreshold = 0.0f;
	float SmellThreshold = 0.0f;
	NameString Alliance;
	Rotator AIAddViewRotation = Rotator(0, 0, 0);

	// Unreal 227 exclusive properties
	UActor* BleedingActor = nullptr;
	BitfieldBool bIsBleeding() { return BoolValue(PropOffsets_Pawn.bIsBleeding); }
	float SightDistanceMulti = 0.0f;
	EPawnSightCheck SightCheckType = {};
	float SerpentineDist = 0.0f;
	float SerpentineTime = 0.0f;
	vec3 MovementStart = vec3(0.0f);
	BitfieldBool bIsCrawler() { return BoolValue(PropOffsets_Pawn.bIsCrawler); }
	float HuntOffDistance = 0.0f;
	BitfieldBool bDoAutoSerpentine() { return BoolValue(PropOffsets_Pawn.bDoAutoSerpentine); }

private:
	bool IsInPathSpecialHandling = false;
};
