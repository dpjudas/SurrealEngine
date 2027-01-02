#pragma once

#include "UInfo.h"

class USound;
class UTexture;
class USkyZoneInfo;
class Ulocationid;

class UZoneInfo : public UInfo
{
public:
	using UInfo::UInfo;

	uint8_t AmbientBrightness = 0;
	uint8_t AmbientHue = 0;
	uint8_t AmbientSaturation = 0;
	int CutoffHz = 0;
	int DamagePerSec = 0;
	std::string DamageString;
	NameString DamageType;
	std::array<uint8_t, 6> Delay = {};
	UClass* EntryActor = nullptr;
	USound* EntrySound = nullptr;
	UTexture* EnvironmentMap = nullptr;
	UClass* ExitActor = nullptr;
	USound* ExitSound = nullptr;
	Color FogColor = {};
	float FogDistance = 0.0f;
	std::array<uint8_t, 6> Gain = {};
	std::array<UTexture*, 12> LensFlare = {};
	std::array<float, 12> LensFlareOffset = {};
	std::array<float, 12> LensFlareScale = {};
	uint8_t MasterGain = 0;
	int MaxCarcasses = 0;
	uint8_t MaxLightCount = 0;
	int MaxLightingPolyCount = 0;
	uint8_t MinLightCount = 0;
	int MinLightingPolyCount = 0;
	int NumCarcasses = 0;
	USkyZoneInfo* SkyZone = nullptr;
	float SpeedOfSound = 0.0f;
	float TexUPanSpeed = 0.0f;
	float TexVPanSpeed = 0.0f;
	vec3 ViewFlash = vec3(0.0f);
	vec3 ViewFog = vec3(0.0f);
	float ZoneFluidFriction = 0.0f;
	vec3 ZoneGravity = vec3(0.0f);
	float ZoneGroundFriction = 0.0f;
	std::string ZoneName;
	int ZonePlayerCount = 0;
	NameString ZonePlayerEvent;
	NameString ZoneTag;
	float ZoneTerminalVelocity = 0.0f;
	vec3 ZoneVelocity = vec3(0.0f);
	BitfieldBool bBounceVelocity() { return BoolValue(PropOffsets_ZoneInfo.bBounceVelocity); }
	BitfieldBool bDestructive() { return BoolValue(PropOffsets_ZoneInfo.bDestructive); }
	BitfieldBool bFogZone() { return BoolValue(PropOffsets_ZoneInfo.bFogZone); }
	BitfieldBool bGravityZone() { return BoolValue(PropOffsets_ZoneInfo.bGravityZone); }
	BitfieldBool bKillZone() { return BoolValue(PropOffsets_ZoneInfo.bKillZone); }
	BitfieldBool bMoveProjectiles() { return BoolValue(PropOffsets_ZoneInfo.bMoveProjectiles); }
	BitfieldBool bNeutralZone() { return BoolValue(PropOffsets_ZoneInfo.bNeutralZone); }
	BitfieldBool bNoInventory() { return BoolValue(PropOffsets_ZoneInfo.bNoInventory); }
	BitfieldBool bPainZone() { return BoolValue(PropOffsets_ZoneInfo.bPainZone); }
	BitfieldBool bRaytraceReverb() { return BoolValue(PropOffsets_ZoneInfo.bRaytraceReverb); }
	BitfieldBool bReverbZone() { return BoolValue(PropOffsets_ZoneInfo.bReverbZone); }
	BitfieldBool bWaterZone() { return BoolValue(PropOffsets_ZoneInfo.bWaterZone); }
	Ulocationid* locationid = nullptr;

	// 227 additions
	NameString SkyZoneInfoTag;
	NameString SkyZoneInfoLevelID;
	float MinWalkableZ = 0.0f;
	BitfieldBool bDistanceFog() { return BoolValue(PropOffsets_ZoneInfo.bDistanceFog); }
	BitfieldBool bDistanceFogClips() { return BoolValue(PropOffsets_ZoneInfo.bDistanceFogClips); }
	BitfieldBool bRepZoneProperties() { return BoolValue(PropOffsets_ZoneInfo.bRepZoneProperties); }
	BitfieldBool bZoneBasedFog() { return BoolValue(PropOffsets_ZoneInfo.bZoneBasedFog); }
	float DirtyShadowLevel = 0.0f;
	EAmbients EFXAmbients = {};
	vec3 EnvironmentColor = vec3(0.0f);
	float EnvironmentUScale = 0.0f;
	float EnvironmentVScale = 0.0f;
	float FadeTime = 0.0f;
	float FogDistanceStart = 0.0f;
	std::array<uint8_t, 4> LightMapDetailLevels = {};
	float ZoneTimeDilation = 0.0f;
	// VisibilityNotify VisNotify;
};
