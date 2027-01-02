#pragma once

#include "UZoneInfo.h"
#include "UnrealURL.h"

class UGameInfo;
class UNavigationPoint;
class UPawn;
class UMusic;
class USpawnNotify;
class ULevelSummary;
class UDynamicZoneInfo;

class ULevelInfo : public UZoneInfo
{
public:
	using UZoneInfo::UZoneInfo;

	void UpdateActorZone() override;

	// Unreal 227 addition
	PointRegion GetLocZone(const vec3& pos, std::optional<UActor*> InActor);

	UnrealURL URL;

	std::array<int, 8> AIProfile = {};
	std::string Author;
	float AvgAITime = 0.0f;
	float Brightness = 0.0f;
	uint8_t CdTrack = 0;
	std::string ComputerName;
	int Day = 0;
	int DayOfWeek = 0;
	UClass* DefaultGameType = nullptr;
	UTexture* DefaultTexture = nullptr;
	std::string EngineVersion;
	UGameInfo* Game = nullptr;
	int Hour = 0;
	int HubStackLevel = 0;
	std::string IdealPlayerCount;
	uint8_t LevelAction = 0;
	std::string LevelEnterText;
	std::string LocalizedPkg;
	int Millisecond = 0;
	std::string MinNetVersion;
	int Minute = 0;
	int Month = 0;
	UNavigationPoint* NavigationPointList = nullptr;
	uint8_t NetMode = 0;
	float NextSwitchCountdown = 0.0f;
	std::string NextURL;
	std::string Pauser;
	UPawn* PawnList = nullptr;
	float PlayerDoppler = 0.0f;
	int RecommendedEnemies = 0;
	int RecommendedTeammates = 0;
	UTexture* Screenshot = nullptr;
	int Second = 0;
	UMusic* Song = nullptr;
	uint8_t SongSection = 0;
	USpawnNotify* SpawnNotify = nullptr;
	ULevelSummary* Summary = nullptr;
	float TimeDilation = 0.0f;
	float TimeSeconds = 0.0f;
	std::string Title;
	std::string VisibleGroups;
	int Year = 0;
	BitfieldBool bAggressiveLOD() { return BoolValue(PropOffsets_LevelInfo.bAggressiveLOD); }
	BitfieldBool bAllowFOV() { return BoolValue(PropOffsets_LevelInfo.bAllowFOV); }
	BitfieldBool bBegunPlay() { return BoolValue(PropOffsets_LevelInfo.bBegunPlay); }
	BitfieldBool bCheckWalkSurfaces() { return BoolValue(PropOffsets_LevelInfo.bCheckWalkSurfaces); }
	BitfieldBool bDropDetail() { return BoolValue(PropOffsets_LevelInfo.bDropDetail); }
	BitfieldBool bHighDetailMode() { return BoolValue(PropOffsets_LevelInfo.bHighDetailMode); }
	BitfieldBool bHumansOnly() { return BoolValue(PropOffsets_LevelInfo.bHumansOnly); }
	BitfieldBool bLonePlayer() { return BoolValue(PropOffsets_LevelInfo.bLonePlayer); }
	BitfieldBool bLowRes() { return BoolValue(PropOffsets_LevelInfo.bLowRes); }
	BitfieldBool bNeverPrecache() { return BoolValue(PropOffsets_LevelInfo.bNeverPrecache); }
	BitfieldBool bNextItems() { return BoolValue(PropOffsets_LevelInfo.bNextItems); }
	BitfieldBool bNoCheating() { return BoolValue(PropOffsets_LevelInfo.bNoCheating); }
	BitfieldBool bPlayersOnly() { return BoolValue(PropOffsets_LevelInfo.bPlayersOnly); }
	BitfieldBool bStartup() { return BoolValue(PropOffsets_LevelInfo.bStartup); }

	// 227 exclusive properties
	BitfieldBool bSupportsRealCrouching() { return BoolValue(PropOffsets_LevelInfo.bSupportsRealCrouching); }
	int EdBuildOpt = 0;
	UMusic* backup_Song = nullptr;
	uint8_t backup_SongSection = 0;
	UTexture* WhiteTexture = nullptr;
	UTexture* TemplateLightTex = nullptr;
	std::string EngineSubVersion;
	// FootStepManager is not a native class
	TypedScriptArray<UObject*> ObjList() { return DynamicArray<UObject*>(PropOffsets_LevelInfo.ObjList); }
	UDynamicZoneInfo* DynamicZonesList = nullptr;
};
