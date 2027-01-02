#pragma once

#include "UReplicationInfo.h"

class UDecoration;
class Ulocationid;
class UTexture;

class UPlayerReplicationInfo : public UReplicationInfo
{
public:
	using UReplicationInfo::UReplicationInfo;

	float Deaths = 0.0f;
	UDecoration* HasFlag = nullptr;
	std::string OldName;
	uint8_t PacketLoss = 0;
	int Ping = 0;
	int PlayerID = 0;
	Ulocationid* PlayerLocation = nullptr;
	std::string PlayerName;
	UZoneInfo* PlayerZone = nullptr;
	float Score = 0.0f;
	int StartTime = 0;
	UTexture* TalkTexture = nullptr;
	uint8_t Team = 0;
	int TeamID = 0;
	std::string TeamName;
	int TimeAcc = 0;
	UClass* VoiceType = nullptr;
	BitfieldBool bAdmin() { return BoolValue(PropOffsets_PlayerReplicationInfo.bAdmin); }
	BitfieldBool bFeigningDeath() { return BoolValue(PropOffsets_PlayerReplicationInfo.bFeigningDeath); }
	BitfieldBool bIsABot() { return BoolValue(PropOffsets_PlayerReplicationInfo.bIsABot); }
	BitfieldBool bIsFemale() { return BoolValue(PropOffsets_PlayerReplicationInfo.bIsFemale); }
	BitfieldBool bIsSpectator() { return BoolValue(PropOffsets_PlayerReplicationInfo.bIsSpectator); }
	BitfieldBool bWaitingPlayer() { return BoolValue(PropOffsets_PlayerReplicationInfo.bWaitingPlayer); }
};
