#pragma once

#include "UInventory.h"

class UWeapon : public UInventory
{
public:
	using UInventory::UInventory;

	float AIRating = 0.0f;
	Rotator AdjustedAim = Rotator(0, 0, 0);
	NameString AltDamageType;
	USound* AltFireSound = nullptr;
	UClass* AltProjectileClass = nullptr;
	float AltProjectileSpeed = 0.0f;
	float AltRefireRate = 0.0f;
	UClass* AmmoName = nullptr;
	//UAmmo* AmmoType = nullptr;
	USound* CockingSound = nullptr;
	std::string DeathMessage;
	vec3 FireOffset = vec3(0.0f);
	USound* FireSound = nullptr;
	float FiringSpeed = 0.0f;
	float FlareOffset = 0.0f;
	float FlashC = 0.0f;
	float FlashLength = 0.0f;
	float FlashO = 0.0f;
	int FlashS = 0;
	float FlashTime = 0.0f;
	float FlashY = 0.0f;
	UTexture* MFTexture = nullptr;
	float MaxTargetRange = 0.0f;
	std::string MessageNoAmmo;
	USound* Misc1Sound = nullptr;
	USound* Misc2Sound = nullptr;
	USound* Misc3Sound = nullptr;
	UTexture* MuzzleFlare = nullptr;
	float MuzzleScale = 0.0f;
	NameString MyDamageType;
	Color NameColor = {};
	int PickupAmmoCount = 0;
	UClass* ProjectileClass = nullptr;
	float ProjectileSpeed = 0.0f;
	float RefireRate = 0.0f;
	uint8_t ReloadCount = 0;
	USound* SelectSound = nullptr;
	float aimerror = 0.0f;
	BitfieldBool bAltInstantHit() { return BoolValue(PropOffsets_Weapon.bAltInstantHit); }
	BitfieldBool bAltWarnTarget() { return BoolValue(PropOffsets_Weapon.bAltWarnTarget); }
	BitfieldBool bCanThrow() { return BoolValue(PropOffsets_Weapon.bCanThrow); }
	BitfieldBool bChangeWeapon() { return BoolValue(PropOffsets_Weapon.bChangeWeapon); }
	BitfieldBool bDrawMuzzleFlash() { return BoolValue(PropOffsets_Weapon.bDrawMuzzleFlash); }
	BitfieldBool bHideWeapon() { return BoolValue(PropOffsets_Weapon.bHideWeapon); }
	BitfieldBool bInstantHit() { return BoolValue(PropOffsets_Weapon.bInstantHit); }
	BitfieldBool bLockedOn() { return BoolValue(PropOffsets_Weapon.bLockedOn); }
	BitfieldBool bMeleeWeapon() { return BoolValue(PropOffsets_Weapon.bMeleeWeapon); }
	uint8_t bMuzzleFlash = 0;
	BitfieldBool bOwnsCrosshair() { return BoolValue(PropOffsets_Weapon.bOwnsCrosshair); }
	BitfieldBool bPointing() { return BoolValue(PropOffsets_Weapon.bPointing); }
	BitfieldBool bRapidFire() { return BoolValue(PropOffsets_Weapon.bRapidFire); }
	BitfieldBool bRecommendAltSplashDamage() { return BoolValue(PropOffsets_Weapon.bRecommendAltSplashDamage); }
	BitfieldBool bRecommendSplashDamage() { return BoolValue(PropOffsets_Weapon.bRecommendSplashDamage); }
	BitfieldBool bSetFlashTime() { return BoolValue(PropOffsets_Weapon.bSetFlashTime); }
	BitfieldBool bSpecialIcon() { return BoolValue(PropOffsets_Weapon.bSpecialIcon); }
	BitfieldBool bSplashDamage() { return BoolValue(PropOffsets_Weapon.bSplashDamage); }
	BitfieldBool bWarnTarget() { return BoolValue(PropOffsets_Weapon.bWarnTarget); }
	BitfieldBool bWeaponStay() { return BoolValue(PropOffsets_Weapon.bWeaponStay); }
	BitfieldBool bWeaponUp() { return BoolValue(PropOffsets_Weapon.bWeaponUp); }
	float shakemag = 0.0f;
	float shaketime = 0.0f;
	float shakevert = 0.0f;
};
