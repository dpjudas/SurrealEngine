#pragma once

#include "Packages/Engine/Actors/UActor.h"

class USound;
class UTexture;
class UMesh;
class UInventorySpot;

class UInventory : public UActor
{
public:
	using UActor::UActor;

	int AbsorptionPriority = 0;
	USound* ActivateSound = nullptr;
	int ArmorAbsorption = 0;
	uint8_t AutoSwitchPriority = 0;
	float BobDamping = 0.0f;
	int Charge = 0;
	USound* DeActivateSound = nullptr;
	uint8_t FlashCount = 0;
	UTexture* Icon = nullptr;
	uint8_t InventoryGroup = 0;
	std::string ItemArticle;
	UClass* ItemMessageClass = nullptr;
	std::string ItemName;
	std::string M_Activated;
	std::string M_Deactivated;
	std::string M_Selected;
	float MaxDesireability = 0.0f;
	UMesh* MuzzleFlashMesh = nullptr;
	float MuzzleFlashScale = 0.0f;
	uint8_t MuzzleFlashStyle = 0;
	UTexture* MuzzleFlashTexture = nullptr;
	UInventory* NextArmor = nullptr;
	uint8_t OldFlashCount = 0;
	std::string PickupMessage;
	UClass* PickupMessageClass = nullptr;
	USound* PickupSound = nullptr;
	UMesh* PickupViewMesh = nullptr;
	float PickupViewScale = 0.0f;
	NameString PlayerLastTouched;
	UMesh* PlayerViewMesh = nullptr;
	vec3 PlayerViewOffset = vec3(0.0f);
	float PlayerViewScale = 0.0f;
	NameString ProtectionType1;
	NameString ProtectionType2;
	USound* RespawnSound = nullptr;
	float RespawnTime = 0.0f;
	UTexture* StatusIcon = nullptr;
	UMesh* ThirdPersonMesh = nullptr;
	float ThirdPersonScale = 0.0f;
	BitfieldBool bActivatable() { return BoolValue(PropOffsets_Inventory.bActivatable); }
	BitfieldBool bActive() { return BoolValue(PropOffsets_Inventory.bActive); }
	BitfieldBool bAmbientGlow() { return BoolValue(PropOffsets_Inventory.bAmbientGlow); }
	BitfieldBool bDisplayableInv() { return BoolValue(PropOffsets_Inventory.bDisplayableInv); }
	BitfieldBool bFirstFrame() { return BoolValue(PropOffsets_Inventory.bFirstFrame); }
	BitfieldBool bHeldItem() { return BoolValue(PropOffsets_Inventory.bHeldItem); }
	BitfieldBool bInstantRespawn() { return BoolValue(PropOffsets_Inventory.bInstantRespawn); }
	BitfieldBool bIsAnArmor() { return BoolValue(PropOffsets_Inventory.bIsAnArmor); }
	BitfieldBool bMuzzleFlashParticles() { return BoolValue(PropOffsets_Inventory.bMuzzleFlashParticles); }
	BitfieldBool bRotatingPickup() { return BoolValue(PropOffsets_Inventory.bRotatingPickup); }
	BitfieldBool bSleepTouch() { return BoolValue(PropOffsets_Inventory.bSleepTouch); }
	BitfieldBool bSteadyFlash3rd() { return BoolValue(PropOffsets_Inventory.bSteadyFlash3rd); }
	BitfieldBool bSteadyToggle() { return BoolValue(PropOffsets_Inventory.bSteadyToggle); }
	BitfieldBool bToggleSteadyFlash() { return BoolValue(PropOffsets_Inventory.bToggleSteadyFlash); }
	BitfieldBool bTossedOut() { return BoolValue(PropOffsets_Inventory.bTossedOut); }
	UInventorySpot* myMarker = nullptr;
};
