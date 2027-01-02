#pragma once

#include "UInfo.h"

class USavedMove : public UInfo
{
public:
	using UInfo::UInfo;

	float Delta = 0.0f;
	uint8_t DodgeMove = 0;
	USavedMove* NextMove = nullptr;
	float TimeStamp = 0.0f;
	BitfieldBool bAltFire() { return BoolValue(PropOffsets_SavedMove.bAltFire); }
	BitfieldBool bDuck() { return BoolValue(PropOffsets_SavedMove.bDuck); }
	BitfieldBool bFire() { return BoolValue(PropOffsets_SavedMove.bFire); }
	BitfieldBool bForceAltFire() { return BoolValue(PropOffsets_SavedMove.bForceAltFire); }
	BitfieldBool bForceFire() { return BoolValue(PropOffsets_SavedMove.bForceFire); }
	BitfieldBool bPressedJump() { return BoolValue(PropOffsets_SavedMove.bPressedJump); }
	BitfieldBool bRun() { return BoolValue(PropOffsets_SavedMove.bRun); }
};
