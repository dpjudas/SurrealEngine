#pragma once

#include "UPawn.h"

class USavedMove;
class UPlayer;
class UMusic;
class UHUD;
class UGameReplicationInfo;
class UInfo;

class UPlayerPawn : public UPawn
{
public:
	using UPawn::UPawn;

	void PausedInput(float elapsed);

	void Tick(float elapsed) override;
	void TickRotating(float elapsed) override;

	// Unreal 227 addition
	bool IsPressing(uint8_t KeyNum);

	float AppliedBob = 0.0f;
	float Bob = 0.0f;
	float BorrowedMouseX = 0.0f;
	float BorrowedMouseY = 0.0f;
	UClass* CarcassType = nullptr;
	uint8_t CdTrack = 0;
	float ClientUpdateTime = 0.0f;
	vec3 ConstantGlowFog = vec3(0.0f);
	float ConstantGlowScale = 0.0f;
	float CurrentTimeStamp = 0.0f;
	float DefaultFOV = 0.0f;
	std::string DelayedCommand;
	int DemoViewPitch = 0;
	int DemoViewYaw = 0;
	float DesiredFOV = 0.0f;
	vec3 DesiredFlashFog = vec3(0.0f);
	float DesiredFlashScale = 0.0f;
	float DodgeClickTime = 0.0f;
	float DodgeClickTimer = 0.0f;
	std::string FailedView;
	vec3 FlashFog = vec3(0.0f);
	vec3 FlashScale = vec3(0.0f);
	USavedMove* FreeMoves = nullptr;
	UGameReplicationInfo* GameReplicationInfo = nullptr;
	UClass* HUDType = nullptr;
	float Handedness = 0.0f;
	float InstantFlash = 0.0f;
	vec3 InstantFog = vec3(0.0f);
	USound* JumpSound = nullptr;
	float LandBob = 0.0f;
	float LastMessageWindow = 0.0f;
	float LastPlaySound = 0.0f;
	float LastUpdateTime = 0.0f;
	float MaxTimeMargin = 0.0f;
	int Misc1 = 0;
	int Misc2 = 0;
	float MouseSensitivity = 0.0f;
	float MouseSmoothThreshold = 0.0f;
	float MouseZeroTime = 0.0f;
	float MyAutoAim = 0.0f;
	std::string NoPauseMessage;
	std::string OwnCamera;
	std::string Password;
	USavedMove* PendingMove = nullptr;
	UPlayer* Player = nullptr;
	std::array<Color, 8> ProgressColor = {}; // Note: this is ProgressColor[5] in some games
	std::array<std::string, 8> ProgressMessage = {}; // Note: this is ProgressMessage[5] in some games
	float ProgressTimeOut = 0.0f;
	std::string QuickSaveString;
	BitfieldBool ReceivedSecretChecksum() { return BoolValue(PropOffsets_PlayerPawn.ReceivedSecretChecksum); }
	int RendMap = 0;
	USavedMove* SavedMoves = nullptr;
	UInfo* /*UScoreBoard*/ Scoring = nullptr;
	UClass* ScoringType = nullptr;
	float ServerTimeStamp = 0.0f;
	int ShowFlags = 0;
	float SmoothMouseX = 0.0f;
	float SmoothMouseY = 0.0f;
	UMusic* Song = nullptr;
	uint8_t SongSection = 0;
	UClass* SpecialMenu = nullptr;
	float TargetEyeHeight = 0.0f;
	Rotator TargetViewRotation = Rotator(0, 0, 0);
	vec3 TargetWeaponViewOffset = vec3(0.0f);
	float TimeMargin = 0.0f;
	uint8_t Transition = 0;
	UActor* ViewTarget = nullptr;
	std::string ViewingFrom;
	std::array<NameString, 50> WeaponPriority; // Note: this is WeaponPriority[20] in some games
	float ZoomLevel = 0.0f;
	float aBaseX = 0.0f;
	float aBaseY = 0.0f;
	float aBaseZ = 0.0f;
	float aExtra0 = 0.0f;
	float aExtra1 = 0.0f;
	float aExtra2 = 0.0f;
	float aExtra3 = 0.0f;
	float aExtra4 = 0.0f;
	float aForward = 0.0f;
	float aLookUp = 0.0f;
	float aMouseX = 0.0f;
	float aMouseY = 0.0f;
	float aStrafe = 0.0f;
	float aTurn = 0.0f;
	float aUp = 0.0f;
	BitfieldBool bAdmin() { return BoolValue(PropOffsets_PlayerPawn.bAdmin); }
	BitfieldBool bAlwaysMouseLook() { return BoolValue(PropOffsets_PlayerPawn.bAlwaysMouseLook); }
	BitfieldBool bAnimTransition() { return BoolValue(PropOffsets_PlayerPawn.bAnimTransition); }
	BitfieldBool bBadConnectionAlert() { return BoolValue(PropOffsets_PlayerPawn.bBadConnectionAlert); }
	BitfieldBool bCenterView() { return BoolValue(PropOffsets_PlayerPawn.bCenterView); }
	BitfieldBool bCheatsEnabled() { return BoolValue(PropOffsets_PlayerPawn.bCheatsEnabled); }
	BitfieldBool bDelayedCommand() { return BoolValue(PropOffsets_PlayerPawn.bDelayedCommand); }
	BitfieldBool bEdgeBack() { return BoolValue(PropOffsets_PlayerPawn.bEdgeBack); }
	BitfieldBool bEdgeForward() { return BoolValue(PropOffsets_PlayerPawn.bEdgeForward); }
	BitfieldBool bEdgeLeft() { return BoolValue(PropOffsets_PlayerPawn.bEdgeLeft); }
	BitfieldBool bEdgeRight() { return BoolValue(PropOffsets_PlayerPawn.bEdgeRight); }
	BitfieldBool bFixedCamera() { return BoolValue(PropOffsets_PlayerPawn.bFixedCamera); }
	BitfieldBool bFrozen() { return BoolValue(PropOffsets_PlayerPawn.bFrozen); }
	BitfieldBool bInvertMouse() { return BoolValue(PropOffsets_PlayerPawn.bInvertMouse); }
	BitfieldBool bIsCrouching() { return BoolValue(PropOffsets_PlayerPawn.bIsCrouching); }
	BitfieldBool bIsTurning() { return BoolValue(PropOffsets_PlayerPawn.bIsTurning); }
	BitfieldBool bIsTyping() { return BoolValue(PropOffsets_PlayerPawn.bIsTyping); }
	BitfieldBool bJumpStatus() { return BoolValue(PropOffsets_PlayerPawn.bJumpStatus); }
	BitfieldBool bJustAltFired() { return BoolValue(PropOffsets_PlayerPawn.bJustAltFired); }
	BitfieldBool bJustFired() { return BoolValue(PropOffsets_PlayerPawn.bJustFired); }
	BitfieldBool bKeyboardLook() { return BoolValue(PropOffsets_PlayerPawn.bKeyboardLook); }
	BitfieldBool bLookUpStairs() { return BoolValue(PropOffsets_PlayerPawn.bLookUpStairs); }
	BitfieldBool bMaxMouseSmoothing() { return BoolValue(PropOffsets_PlayerPawn.bMaxMouseSmoothing); }
	BitfieldBool bMessageBeep() { return BoolValue(PropOffsets_PlayerPawn.bMessageBeep); }
	BitfieldBool bMouseZeroed() { return BoolValue(PropOffsets_PlayerPawn.bMouseZeroed); }
	BitfieldBool bNeverAutoSwitch() { return BoolValue(PropOffsets_PlayerPawn.bNeverAutoSwitch); }
	BitfieldBool bNoFlash() { return BoolValue(PropOffsets_PlayerPawn.bNoFlash); }
	BitfieldBool bNoVoices() { return BoolValue(PropOffsets_PlayerPawn.bNoVoices); }
	BitfieldBool bPressedJump() { return BoolValue(PropOffsets_PlayerPawn.bPressedJump); }
	BitfieldBool bReadyToPlay() { return BoolValue(PropOffsets_PlayerPawn.bReadyToPlay); }
	BitfieldBool bReducedVis() { return BoolValue(PropOffsets_PlayerPawn.bReducedVis); }
	BitfieldBool bRising() { return BoolValue(PropOffsets_PlayerPawn.bRising); }
	BitfieldBool bShakeDir() { return BoolValue(PropOffsets_PlayerPawn.bShakeDir); }
	BitfieldBool bShowMenu() { return BoolValue(PropOffsets_PlayerPawn.bShowMenu); }
	BitfieldBool bShowScores() { return BoolValue(PropOffsets_PlayerPawn.bShowScores); }
	BitfieldBool bSinglePlayer() { return BoolValue(PropOffsets_PlayerPawn.bSinglePlayer); }
	BitfieldBool bSnapToLevel() { return BoolValue(PropOffsets_PlayerPawn.bSnapToLevel); }
	BitfieldBool bSpecialMenu() { return BoolValue(PropOffsets_PlayerPawn.bSpecialMenu); }
	BitfieldBool bUpdatePosition() { return BoolValue(PropOffsets_PlayerPawn.bUpdatePosition); }
	BitfieldBool bUpdating() { return BoolValue(PropOffsets_PlayerPawn.bUpdating); }
	BitfieldBool bWasBack() { return BoolValue(PropOffsets_PlayerPawn.bWasBack); }
	BitfieldBool bWasForward() { return BoolValue(PropOffsets_PlayerPawn.bWasForward); }
	BitfieldBool bWasLeft() { return BoolValue(PropOffsets_PlayerPawn.bWasLeft); }
	BitfieldBool bWasRight() { return BoolValue(PropOffsets_PlayerPawn.bWasRight); }
	BitfieldBool bWokeUp() { return BoolValue(PropOffsets_PlayerPawn.bWokeUp); }
	BitfieldBool bZooming() { return BoolValue(PropOffsets_PlayerPawn.bZooming); }
	float bobtime = 0.0f;
	float maxshake = 0.0f;
	UHUD* myHUD = nullptr;
	BitfieldBool ngSecretSet() { return BoolValue(PropOffsets_PlayerPawn.ngSecretSet); }
	std::string ngWorldSecret;
	int shakemag = 0;
	float shaketimer = 0.0f;
	float shakevert = 0.0f;
	float verttimer = 0.0f;

	void LoadProperties(); // Always loaded from User.ini
	void SaveConfig() override;
};
