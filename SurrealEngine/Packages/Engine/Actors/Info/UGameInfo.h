#pragma once

#include "UInfo.h"

class UMutator;
class UGameReplicationInfo;
class UStatLog;

class UGameInfo : public UInfo
{
public:
	using UInfo::UInfo;

	std::string AdminPassword;
	float AutoAim = 0.0f;
	UMutator* BaseMutator = nullptr;
	std::string BeaconName;
	std::string BotMenuType;
	int CurrentID = 0;
	UClass* DMMessageClass = nullptr;
	UMutator* DamageMutator = nullptr;
	UClass* DeathMessageClass = nullptr;
	UClass* DefaultPlayerClass = nullptr;
	std::string DefaultPlayerName;
	NameString DefaultPlayerState;
	UClass* DefaultWeapon = nullptr;
	int DemoBuild = 0;
	int DemoHasTuts = 0;
	uint8_t Difficulty = 0;
	std::string EnabledMutators;
	std::string EnteredMessage;
	std::string FailedPlaceMessage;
	std::string FailedSpawnMessage;
	std::string FailedTeamMessage;
	UClass* GameMenuType = nullptr;
	std::string GameName;
	std::string GameOptionsMenuType;
	std::string GamePassword;
	UGameReplicationInfo* GameReplicationInfo = nullptr;
	UClass* GameReplicationInfoClass = nullptr;
	float GameSpeed = 0.0f;
	std::string GameUMenuType;
	UClass* HUDType = nullptr;
	std::string IPBanned;
	std::array<std::string, 50> IPPolicies;
	int ItemGoals = 0;
	int KillGoals = 0;
	std::string LeftMessage;
	UStatLog* LocalLog = nullptr;
	std::string LocalLogFileName;
	UClass* MapListType = nullptr;
	std::string MapPrefix;
	int MaxPlayers = 0;
	int MaxSpectators = 0;
	std::string MaxedOutMessage;
	UMutator* MessageMutator = nullptr;
	std::string MultiplayerUMenuType;
	UClass* MutatorClass = nullptr;
	std::string NameChangedMessage;
	std::string NeedPassword;
	int NumPlayers = 0;
	int NumSpectators = 0;
	std::string RulesMenuType;
	UClass* ScoreBoardType = nullptr;
	int SecretGoals = 0;
	int SentText = 0;
	std::string ServerLogName;
	std::string SettingsMenuType;
	std::string SpecialDamageString;
	float StartTime = 0.0f;
	UClass* StatLogClass = nullptr;
	std::string SwitchLevelMessage;
	UClass* WaterZoneType = nullptr;
	UStatLog* WorldLog = nullptr;
	std::string WorldLogFileName;
	std::string WrongPassword;
	BitfieldBool bAllowFOV() { return BoolValue(PropOffsets_GameInfo.bAllowFOV); }
	BitfieldBool bAlternateMode() { return BoolValue(PropOffsets_GameInfo.bAlternateMode); }
	BitfieldBool bBatchLocal() { return BoolValue(PropOffsets_GameInfo.bBatchLocal); }
	BitfieldBool bCanChangeSkin() { return BoolValue(PropOffsets_GameInfo.bCanChangeSkin); }
	BitfieldBool bCanViewOthers() { return BoolValue(PropOffsets_GameInfo.bCanViewOthers); }
	BitfieldBool bClassicDeathMessages() { return BoolValue(PropOffsets_GameInfo.bClassicDeathMessages); }
	BitfieldBool bCoopWeaponMode() { return BoolValue(PropOffsets_GameInfo.bCoopWeaponMode); }
	BitfieldBool bDeathMatch() { return BoolValue(PropOffsets_GameInfo.bDeathMatch); }
	BitfieldBool bExternalBatcher() { return BoolValue(PropOffsets_GameInfo.bExternalBatcher); }
	BitfieldBool bGameEnded() { return BoolValue(PropOffsets_GameInfo.bGameEnded); }
	BitfieldBool bHumansOnly() { return BoolValue(PropOffsets_GameInfo.bHumansOnly); }
	BitfieldBool bLocalLog() { return BoolValue(PropOffsets_GameInfo.bLocalLog); }
	BitfieldBool bLoggingGame() { return BoolValue(PropOffsets_GameInfo.bLoggingGame); }
	BitfieldBool bLowGore() { return BoolValue(PropOffsets_GameInfo.bLowGore); }
	BitfieldBool bMuteSpectators() { return BoolValue(PropOffsets_GameInfo.bMuteSpectators); }
	BitfieldBool bNoCheating() { return BoolValue(PropOffsets_GameInfo.bNoCheating); }
	BitfieldBool bNoMonsters() { return BoolValue(PropOffsets_GameInfo.bNoMonsters); }
	BitfieldBool bOverTime() { return BoolValue(PropOffsets_GameInfo.bOverTime); }
	BitfieldBool bPauseable() { return BoolValue(PropOffsets_GameInfo.bPauseable); }
	BitfieldBool bRestartLevel() { return BoolValue(PropOffsets_GameInfo.bRestartLevel); }
	BitfieldBool bTeamGame() { return BoolValue(PropOffsets_GameInfo.bTeamGame); }
	BitfieldBool bVeryLowGore() { return BoolValue(PropOffsets_GameInfo.bVeryLowGore); }
	BitfieldBool bWorldLog() { return BoolValue(PropOffsets_GameInfo.bWorldLog); }

	// 227 Additions
	std::string LastPreloginIP;
	std::string LastLoginPlayerNames;
	std::string LastPreloginIdentity;
	std::string LastPreloginIdent;
	std::string MaleGender;
	std::string FemaleGender;
	// GameRules and AdminAccessManager are not native classes
	// GameRules GameRules;
	// AdminAccessManager AccessManager;
	std::string AccessManagerClass;
	int BleedingDamageMin = 0;
	int BleedingDamageMax = 0;

	BitfieldBool bBleedingEnabled() { return BoolValue(PropOffsets_GameInfo.bBleedingEnabled); }
	BitfieldBool bBleedingDamageEnabled() { return BoolValue(PropOffsets_GameInfo.bBleedingDamageEnabled); }
	BitfieldBool bAllHealthStopsBleeding() { return BoolValue(PropOffsets_GameInfo.bAllHealthStopsBleeding); }
	BitfieldBool bBandagesStopBleeding() { return BoolValue(PropOffsets_GameInfo.bBandagesStopBleeding); }
	BitfieldBool bMessageAdminsAliases() { return BoolValue(PropOffsets_GameInfo.bMessageAdminsAliases); }
	BitfieldBool bLogNewPlayerAliases() { return BoolValue(PropOffsets_GameInfo.bLogNewPlayerAliases); }
	BitfieldBool bLogDownloadsToClient() { return BoolValue(PropOffsets_GameInfo.bLogDownloadsToClient); }
	BitfieldBool bHandleDownloadMessaging() { return BoolValue(PropOffsets_GameInfo.bHandleDownloadMessaging); }
	BitfieldBool bShowRecoilAnimations() { return BoolValue(PropOffsets_GameInfo.bShowRecoilAnimations); }
	BitfieldBool bCastShadow() { return BoolValue(PropOffsets_GameInfo.bCastShadow); }
	BitfieldBool bDecoShadows() { return BoolValue(PropOffsets_GameInfo.bDecoShadows); }
	BitfieldBool bCastProjectorShadows() { return BoolValue(PropOffsets_GameInfo.bCastProjectorShadows); }
	BitfieldBool bUseRealtimeShadow() { return BoolValue(PropOffsets_GameInfo.bUseRealtimeShadow); }
	BitfieldBool bNoWalkInAir() { return BoolValue(PropOffsets_GameInfo.bNoWalkInAir); }
	BitfieldBool bProjectorDecals() { return BoolValue(PropOffsets_GameInfo.bProjectorDecals); }
	BitfieldBool bIsSavedGame() { return BoolValue(PropOffsets_GameInfo.bIsSavedGame); }
	BitfieldBool bAlwaysEnhancedSightCheck() { return BoolValue(PropOffsets_GameInfo.bAlwaysEnhancedSightCheck); }
};
