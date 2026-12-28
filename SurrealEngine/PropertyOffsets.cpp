
#include "Precomp.h"
#include "PropertyOffsets.h"
#include "Package/PackageManager.h"
#include "Packages/Core/UClass.h"
#include "Packages/Core/Properties/UProperty.h"

PropertyOffsets_Object PropOffsets_Object;

static void InitPropertyOffsets_Object(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Core")->GetUObject("Class", "Object"));
	if (!cls)
	{
		memset(&PropOffsets_Object, 0xff, sizeof(PropOffsets_Object));
		return;
	}
	PropOffsets_Object.Class = cls->GetPropertyDataOffset("Class");
	PropOffsets_Object.Name = cls->GetPropertyDataOffset("Name");
	PropOffsets_Object.ObjectFlags = cls->GetPropertyDataOffset("ObjectFlags");
	if (!packages->IsUnreal1_227k())
		PropOffsets_Object.ObjectInternal = cls->GetPropertyDataOffset("ObjectInternal");
	PropOffsets_Object.Outer = cls->GetPropertyDataOffset("Outer");

	if (packages->IsUnreal1_227k()) // These got added on 227k (or maybe j?)
	{
		PropOffsets_Object.ObjectIndex = cls->GetPropertyDataOffset("ObjectIndex");
		PropOffsets_Object.ObjectArchetype = cls->GetPropertyDataOffset("ObjectArchetype");
	}
}

PropertyOffsets_Commandlet PropOffsets_Commandlet;

static void InitPropertyOffsets_Commandlet(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Core")->GetUObject("Class", "Commandlet"));
	if (!cls)
	{
		memset(&PropOffsets_Commandlet, 0xff, sizeof(PropOffsets_Commandlet));
		return;
	}
	PropOffsets_Commandlet.HelpCmd = cls->GetPropertyDataOffset("HelpCmd");
	PropOffsets_Commandlet.HelpDesc = cls->GetPropertyDataOffset("HelpDesc");
	PropOffsets_Commandlet.HelpOneLiner = cls->GetPropertyDataOffset("HelpOneLiner");
	PropOffsets_Commandlet.HelpParm = cls->GetPropertyDataOffset("HelpParm");
	PropOffsets_Commandlet.HelpUsage = cls->GetPropertyDataOffset("HelpUsage");
	PropOffsets_Commandlet.HelpWebLink = cls->GetPropertyDataOffset("HelpWebLink");
	PropOffsets_Commandlet.IsClient = cls->GetPropertyDataOffset("IsClient");
	PropOffsets_Commandlet.IsEditor = cls->GetPropertyDataOffset("IsEditor");
	PropOffsets_Commandlet.IsServer = cls->GetPropertyDataOffset("IsServer");
	PropOffsets_Commandlet.LazyLoad = cls->GetPropertyDataOffset("LazyLoad");
	PropOffsets_Commandlet.LogToStdout = cls->GetPropertyDataOffset("LogToStdout");
	PropOffsets_Commandlet.ShowBanner = cls->GetPropertyDataOffset("ShowBanner");
	PropOffsets_Commandlet.ShowErrorCount = cls->GetPropertyDataOffset("ShowErrorCount");
}

PropertyOffsets_Subsystem PropOffsets_Subsystem;

static void InitPropertyOffsets_Subsystem(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Core")->GetUObject("Class", "Subsystem"));
	if (!cls)
	{
		memset(&PropOffsets_Subsystem, 0xff, sizeof(PropOffsets_Subsystem));
		return;
	}
	PropOffsets_Subsystem.ExecVtbl = cls->GetPropertyDataOffset("ExecVtbl");
}

PropertyOffsets_HelloWorldCommandlet PropOffsets_HelloWorldCommandlet;

static void InitPropertyOffsets_HelloWorldCommandlet(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Core")->GetUObject("Class", "HelloWorldCommandlet"));
	if (!cls)
	{
		memset(&PropOffsets_HelloWorldCommandlet, 0xff, sizeof(PropOffsets_HelloWorldCommandlet));
		return;
	}
	PropOffsets_HelloWorldCommandlet.intparm = cls->GetPropertyDataOffset("intparm");
	PropOffsets_HelloWorldCommandlet.strparm = cls->GetPropertyDataOffset("strparm");
}

PropertyOffsets_SimpleCommandlet PropOffsets_SimpleCommandlet;

static void InitPropertyOffsets_SimpleCommandlet(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Core")->GetUObject("Class", "SimpleCommandlet"));
	if (!cls)
	{
		memset(&PropOffsets_SimpleCommandlet, 0xff, sizeof(PropOffsets_SimpleCommandlet));
		return;
	}
	PropOffsets_SimpleCommandlet.intparm = cls->GetPropertyDataOffset("intparm");
}

PropertyOffsets_Pawn PropOffsets_Pawn;

static void InitPropertyOffsets_Pawn(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Pawn"));
	if (!cls)
	{
		memset(&PropOffsets_Pawn, 0xff, sizeof(PropOffsets_Pawn));
		return;
	}
	PropOffsets_Pawn.AccelRate = cls->GetPropertyDataOffset("AccelRate");
	PropOffsets_Pawn.AirControl = cls->GetPropertyDataOffset("AirControl");
	PropOffsets_Pawn.AirSpeed = cls->GetPropertyDataOffset("AirSpeed");
	PropOffsets_Pawn.AlarmTag = cls->GetPropertyDataOffset("AlarmTag");
	PropOffsets_Pawn.Alertness = cls->GetPropertyDataOffset("Alertness");
	PropOffsets_Pawn.AttitudeToPlayer = cls->GetPropertyDataOffset("AttitudeToPlayer");
	PropOffsets_Pawn.AvgPhysicsTime = cls->GetPropertyDataOffset("AvgPhysicsTime");
	PropOffsets_Pawn.BaseEyeHeight = cls->GetPropertyDataOffset("BaseEyeHeight");
	PropOffsets_Pawn.CombatStyle = cls->GetPropertyDataOffset("CombatStyle");
	PropOffsets_Pawn.DamageScaling = cls->GetPropertyDataOffset("DamageScaling");
	PropOffsets_Pawn.DesiredSpeed = cls->GetPropertyDataOffset("DesiredSpeed");
	PropOffsets_Pawn.Destination = cls->GetPropertyDataOffset("Destination");
	PropOffsets_Pawn.Die = cls->GetPropertyDataOffset("Die");
	PropOffsets_Pawn.DieCount = cls->GetPropertyDataOffset("DieCount");
	PropOffsets_Pawn.DropWhenKilled = cls->GetPropertyDataOffset("DropWhenKilled");
	PropOffsets_Pawn.Enemy = cls->GetPropertyDataOffset("Enemy");
	PropOffsets_Pawn.EyeHeight = cls->GetPropertyDataOffset("EyeHeight");
	PropOffsets_Pawn.FaceTarget = cls->GetPropertyDataOffset("FaceTarget");
	PropOffsets_Pawn.Floor = cls->GetPropertyDataOffset("Floor");
	PropOffsets_Pawn.Focus = cls->GetPropertyDataOffset("Focus");
	PropOffsets_Pawn.FootRegion = cls->GetPropertyDataOffset("FootRegion");
	PropOffsets_Pawn.FovAngle = cls->GetPropertyDataOffset("FovAngle");
	PropOffsets_Pawn.GroundSpeed = cls->GetPropertyDataOffset("GroundSpeed");
	PropOffsets_Pawn.HeadRegion = cls->GetPropertyDataOffset("HeadRegion");
	PropOffsets_Pawn.Health = cls->GetPropertyDataOffset("Health");
	PropOffsets_Pawn.HearingThreshold = cls->GetPropertyDataOffset("HearingThreshold");
	PropOffsets_Pawn.HitSound1 = cls->GetPropertyDataOffset("HitSound1");
	PropOffsets_Pawn.HitSound2 = cls->GetPropertyDataOffset("HitSound2");
	PropOffsets_Pawn.Intelligence = cls->GetPropertyDataOffset("Intelligence");
	PropOffsets_Pawn.ItemCount = cls->GetPropertyDataOffset("ItemCount");
	PropOffsets_Pawn.JumpZ = cls->GetPropertyDataOffset("JumpZ");
	PropOffsets_Pawn.KillCount = cls->GetPropertyDataOffset("KillCount");
	PropOffsets_Pawn.Land = cls->GetPropertyDataOffset("Land");
	PropOffsets_Pawn.LastPainSound = cls->GetPropertyDataOffset("LastPainSound");
	PropOffsets_Pawn.LastSeeingPos = cls->GetPropertyDataOffset("LastSeeingPos");
	PropOffsets_Pawn.LastSeenPos = cls->GetPropertyDataOffset("LastSeenPos");
	PropOffsets_Pawn.LastSeenTime = cls->GetPropertyDataOffset("LastSeenTime");
	PropOffsets_Pawn.MaxDesiredSpeed = cls->GetPropertyDataOffset("MaxDesiredSpeed");
	PropOffsets_Pawn.MaxStepHeight = cls->GetPropertyDataOffset("MaxStepHeight");
	PropOffsets_Pawn.MeleeRange = cls->GetPropertyDataOffset("MeleeRange");
	PropOffsets_Pawn.MenuName = cls->GetPropertyDataOffset("MenuName");
	PropOffsets_Pawn.MinHitWall = cls->GetPropertyDataOffset("MinHitWall");
	PropOffsets_Pawn.MoveTarget = cls->GetPropertyDataOffset("MoveTarget");
	PropOffsets_Pawn.MoveTimer = cls->GetPropertyDataOffset("MoveTimer");
	PropOffsets_Pawn.NameArticle = cls->GetPropertyDataOffset("NameArticle");
	PropOffsets_Pawn.NextLabel = cls->GetPropertyDataOffset("NextLabel");
	PropOffsets_Pawn.NextState = cls->GetPropertyDataOffset("NextState");
	PropOffsets_Pawn.OldMessageTime = cls->GetPropertyDataOffset("OldMessageTime");
	PropOffsets_Pawn.OrthoZoom = cls->GetPropertyDataOffset("OrthoZoom");
	PropOffsets_Pawn.PainTime = cls->GetPropertyDataOffset("PainTime");
	PropOffsets_Pawn.PendingWeapon = cls->GetPropertyDataOffset("PendingWeapon");
	PropOffsets_Pawn.PeripheralVision = cls->GetPropertyDataOffset("PeripheralVision");
	PropOffsets_Pawn.PlayerReStartState = cls->GetPropertyDataOffset("PlayerReStartState");
	PropOffsets_Pawn.PlayerReplicationInfo = cls->GetPropertyDataOffset("PlayerReplicationInfo");
	PropOffsets_Pawn.PlayerReplicationInfoClass = cls->GetPropertyDataOffset("PlayerReplicationInfoClass");
	PropOffsets_Pawn.ReducedDamagePct = cls->GetPropertyDataOffset("ReducedDamagePct");
	PropOffsets_Pawn.ReducedDamageType = cls->GetPropertyDataOffset("ReducedDamageType");
	PropOffsets_Pawn.RouteCache = cls->GetPropertyDataOffset("RouteCache");
	PropOffsets_Pawn.SecretCount = cls->GetPropertyDataOffset("SecretCount");
	PropOffsets_Pawn.SelectedItem = cls->GetPropertyDataOffset("SelectedItem");
	PropOffsets_Pawn.SelectionMesh = cls->GetPropertyDataOffset("SelectionMesh");
	PropOffsets_Pawn.Shadow = cls->GetPropertyDataOffset("Shadow");
	PropOffsets_Pawn.SharedAlarmTag = cls->GetPropertyDataOffset("SharedAlarmTag");
	PropOffsets_Pawn.SightCounter = cls->GetPropertyDataOffset("SightCounter");
	PropOffsets_Pawn.SightRadius = cls->GetPropertyDataOffset("SightRadius");
	PropOffsets_Pawn.Skill = cls->GetPropertyDataOffset("Skill");
	PropOffsets_Pawn.SoundDampening = cls->GetPropertyDataOffset("SoundDampening");
	PropOffsets_Pawn.SpecialGoal = cls->GetPropertyDataOffset("SpecialGoal");
	PropOffsets_Pawn.SpecialMesh = cls->GetPropertyDataOffset("SpecialMesh");
	PropOffsets_Pawn.SpecialPause = cls->GetPropertyDataOffset("SpecialPause");
	PropOffsets_Pawn.SpeechTime = cls->GetPropertyDataOffset("SpeechTime");
	PropOffsets_Pawn.SplashTime = cls->GetPropertyDataOffset("SplashTime");
	PropOffsets_Pawn.Spree = cls->GetPropertyDataOffset("Spree");
	PropOffsets_Pawn.Stimulus = cls->GetPropertyDataOffset("Stimulus");
	PropOffsets_Pawn.UnderWaterTime = cls->GetPropertyDataOffset("UnderWaterTime");
	PropOffsets_Pawn.ViewRotation = cls->GetPropertyDataOffset("ViewRotation");
	PropOffsets_Pawn.Visibility = cls->GetPropertyDataOffset("Visibility");
	PropOffsets_Pawn.VoicePitch = cls->GetPropertyDataOffset("VoicePitch");
	PropOffsets_Pawn.VoiceType = cls->GetPropertyDataOffset("VoiceType");
	PropOffsets_Pawn.WalkBob = cls->GetPropertyDataOffset("WalkBob");
	PropOffsets_Pawn.WaterSpeed = cls->GetPropertyDataOffset("WaterSpeed");
	PropOffsets_Pawn.WaterStep = cls->GetPropertyDataOffset("WaterStep");
	PropOffsets_Pawn.Weapon = cls->GetPropertyDataOffset("Weapon");
	PropOffsets_Pawn.bAdvancedTactics = cls->GetPropertyDataOffset("bAdvancedTactics");
	PropOffsets_Pawn.bAltFire = cls->GetPropertyDataOffset("bAltFire");
	PropOffsets_Pawn.bAutoActivate = cls->GetPropertyDataOffset("bAutoActivate");
	PropOffsets_Pawn.bAvoidLedges = cls->GetPropertyDataOffset("bAvoidLedges");
	PropOffsets_Pawn.bBehindView = cls->GetPropertyDataOffset("bBehindView");
	PropOffsets_Pawn.bCanDoSpecial = cls->GetPropertyDataOffset("bCanDoSpecial");
	PropOffsets_Pawn.bCanFly = cls->GetPropertyDataOffset("bCanFly");
	PropOffsets_Pawn.bCanJump = cls->GetPropertyDataOffset("bCanJump");
	PropOffsets_Pawn.bCanOpenDoors = cls->GetPropertyDataOffset("bCanOpenDoors");
	PropOffsets_Pawn.bCanStrafe = cls->GetPropertyDataOffset("bCanStrafe");
	PropOffsets_Pawn.bCanSwim = cls->GetPropertyDataOffset("bCanSwim");
	PropOffsets_Pawn.bCanWalk = cls->GetPropertyDataOffset("bCanWalk");
	PropOffsets_Pawn.bCountJumps = cls->GetPropertyDataOffset("bCountJumps");
	PropOffsets_Pawn.bDrowning = cls->GetPropertyDataOffset("bDrowning");
	PropOffsets_Pawn.bDuck = cls->GetPropertyDataOffset("bDuck");
	PropOffsets_Pawn.bExtra0 = cls->GetPropertyDataOffset("bExtra0");
	PropOffsets_Pawn.bExtra1 = cls->GetPropertyDataOffset("bExtra1");
	PropOffsets_Pawn.bExtra2 = cls->GetPropertyDataOffset("bExtra2");
	PropOffsets_Pawn.bExtra3 = cls->GetPropertyDataOffset("bExtra3");
	PropOffsets_Pawn.bFire = cls->GetPropertyDataOffset("bFire");
	PropOffsets_Pawn.bFixedStart = cls->GetPropertyDataOffset("bFixedStart");
	PropOffsets_Pawn.bFreeLook = cls->GetPropertyDataOffset("bFreeLook");
	PropOffsets_Pawn.bFromWall = cls->GetPropertyDataOffset("bFromWall");
	PropOffsets_Pawn.bHitSlopedWall = cls->GetPropertyDataOffset("bHitSlopedWall");
	PropOffsets_Pawn.bHunting = cls->GetPropertyDataOffset("bHunting");
	PropOffsets_Pawn.bIsFemale = cls->GetPropertyDataOffset("bIsFemale");
	PropOffsets_Pawn.bIsHuman = cls->GetPropertyDataOffset("bIsHuman");
	PropOffsets_Pawn.bIsMultiSkinned = cls->GetPropertyDataOffset("bIsMultiSkinned");
	PropOffsets_Pawn.bIsPlayer = cls->GetPropertyDataOffset("bIsPlayer");
	PropOffsets_Pawn.bIsWalking = cls->GetPropertyDataOffset("bIsWalking");
	PropOffsets_Pawn.bJumpOffPawn = cls->GetPropertyDataOffset("bJumpOffPawn");
	PropOffsets_Pawn.bJustLanded = cls->GetPropertyDataOffset("bJustLanded");
	PropOffsets_Pawn.bLOSflag = cls->GetPropertyDataOffset("bLOSflag");
	PropOffsets_Pawn.bLook = cls->GetPropertyDataOffset("bLook");
	PropOffsets_Pawn.bNeverSwitchOnPickup = cls->GetPropertyDataOffset("bNeverSwitchOnPickup");
	PropOffsets_Pawn.bReducedSpeed = cls->GetPropertyDataOffset("bReducedSpeed");
	PropOffsets_Pawn.bRun = cls->GetPropertyDataOffset("bRun");
	PropOffsets_Pawn.bShootSpecial = cls->GetPropertyDataOffset("bShootSpecial");
	PropOffsets_Pawn.bSnapLevel = cls->GetPropertyDataOffset("bSnapLevel");
	PropOffsets_Pawn.bStopAtLedges = cls->GetPropertyDataOffset("bStopAtLedges");
	PropOffsets_Pawn.bStrafe = cls->GetPropertyDataOffset("bStrafe");
	PropOffsets_Pawn.bUpAndOut = cls->GetPropertyDataOffset("bUpAndOut");
	PropOffsets_Pawn.bUpdatingDisplay = cls->GetPropertyDataOffset("bUpdatingDisplay");
	PropOffsets_Pawn.bViewTarget = cls->GetPropertyDataOffset("bViewTarget");
	PropOffsets_Pawn.bWarping = cls->GetPropertyDataOffset("bWarping");
	PropOffsets_Pawn.bZoom = cls->GetPropertyDataOffset("bZoom");
	PropOffsets_Pawn.carriedDecoration = cls->GetPropertyDataOffset("carriedDecoration");
	PropOffsets_Pawn.home = cls->GetPropertyDataOffset("home");
	PropOffsets_Pawn.nextPawn = cls->GetPropertyDataOffset("nextPawn");
	PropOffsets_Pawn.noise1loudness = cls->GetPropertyDataOffset("noise1loudness");
	PropOffsets_Pawn.noise1other = cls->GetPropertyDataOffset("noise1other");
	PropOffsets_Pawn.noise1spot = cls->GetPropertyDataOffset("noise1spot");
	PropOffsets_Pawn.noise1time = cls->GetPropertyDataOffset("noise1time");
	PropOffsets_Pawn.noise2loudness = cls->GetPropertyDataOffset("noise2loudness");
	PropOffsets_Pawn.noise2other = cls->GetPropertyDataOffset("noise2other");
	PropOffsets_Pawn.noise2spot = cls->GetPropertyDataOffset("noise2spot");
	PropOffsets_Pawn.noise2time = cls->GetPropertyDataOffset("noise2time");

	if (packages->IsDeusEx())
	{
		PropOffsets_Pawn.bCanGlide = cls->GetPropertyDataOffset("bCanGlide");
		PropOffsets_Pawn.HealthHead = cls->GetPropertyDataOffset("HealthHead");
		PropOffsets_Pawn.HealthTorso = cls->GetPropertyDataOffset("HealthTorso");
		PropOffsets_Pawn.HealthLegLeft = cls->GetPropertyDataOffset("HealthLegLeft");
		PropOffsets_Pawn.HealthLegRight = cls->GetPropertyDataOffset("HealthLegRight");
		PropOffsets_Pawn.HealthArmLeft = cls->GetPropertyDataOffset("HealthArmLeft");
		PropOffsets_Pawn.HealthArmRight = cls->GetPropertyDataOffset("HealthArmRight");
		PropOffsets_Pawn.bIsSpeaking = cls->GetPropertyDataOffset("bIsSpeaking");
		PropOffsets_Pawn.bWasSpeaking = cls->GetPropertyDataOffset("bWasSpeaking");
		PropOffsets_Pawn.lastPhoneme = cls->GetPropertyDataOffset("lastPhoneme");
		PropOffsets_Pawn.nextPhoneme = cls->GetPropertyDataOffset("nextPhoneme");
		PropOffsets_Pawn.animTimer = cls->GetPropertyDataOffset("animTimer");
		PropOffsets_Pawn.bOnFire = cls->GetPropertyDataOffset("bOnFire");
		PropOffsets_Pawn.burnTimer = cls->GetPropertyDataOffset("burnTimer");
		PropOffsets_Pawn.AIHorizontalFov = cls->GetPropertyDataOffset("AIHorizontalFov");
		PropOffsets_Pawn.AspectRatio = cls->GetPropertyDataOffset("AspectRatio");
		PropOffsets_Pawn.AngularResolution = cls->GetPropertyDataOffset("AngularResolution");
		PropOffsets_Pawn.MinAngularSize = cls->GetPropertyDataOffset("MinAngularSize");
		PropOffsets_Pawn.VisibilityThreshold = cls->GetPropertyDataOffset("VisibilityThreshold");
		PropOffsets_Pawn.SmellThreshold = cls->GetPropertyDataOffset("SmellThreshold");
		PropOffsets_Pawn.Alliance = cls->GetPropertyDataOffset("Alliance");
		PropOffsets_Pawn.AIAddViewRotation = cls->GetPropertyDataOffset("AIAddViewRotation");
	}
	
	if (packages->IsUnreal1_227())
	{
		PropOffsets_Pawn.BleedingActor = cls->GetPropertyDataOffset("BleedingActor");
		PropOffsets_Pawn.bIsBleeding = cls->GetPropertyDataOffset("bIsBleeding");
		PropOffsets_Pawn.SightDistanceMulti = cls->GetPropertyDataOffset("SightDistanceMulti");
		PropOffsets_Pawn.SightCheckType = cls->GetPropertyDataOffset("SightCheckType");
		PropOffsets_Pawn.SerpentineDist = cls->GetPropertyDataOffset("SerpentineDist");
		PropOffsets_Pawn.SerpentineTime = cls->GetPropertyDataOffset("SerpentineTime");
		PropOffsets_Pawn.MovementStart = cls->GetPropertyDataOffset("MovementStart");
		PropOffsets_Pawn.bIsCrawler = cls->GetPropertyDataOffset("bIsCrawler");
		PropOffsets_Pawn.HuntOffDistance = cls->GetPropertyDataOffset("HuntOffDistance");
		PropOffsets_Pawn.bDoAutoSerpentine = cls->GetPropertyDataOffset("bDoAutoSerpentine");
	}
}

PropertyOffsets_Actor PropOffsets_Actor;

static void InitPropertyOffsets_Actor(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Actor"));
	if (!cls)
	{
		memset(&PropOffsets_Actor, 0xff, sizeof(PropOffsets_Actor));
		return;
	}
	PropOffsets_Actor.Acceleration = cls->GetPropertyDataOffset("Acceleration");
	PropOffsets_Actor.AmbientGlow = cls->GetPropertyDataOffset("AmbientGlow");
	PropOffsets_Actor.AmbientSound = cls->GetPropertyDataOffset("AmbientSound");
	PropOffsets_Actor.AnimFrame = cls->GetPropertyDataOffset("AnimFrame");
	PropOffsets_Actor.AnimLast = cls->GetPropertyDataOffset("AnimLast");
	PropOffsets_Actor.AnimMinRate = cls->GetPropertyDataOffset("AnimMinRate");
	PropOffsets_Actor.AnimRate = cls->GetPropertyDataOffset("AnimRate");
	PropOffsets_Actor.AnimSequence = cls->GetPropertyDataOffset("AnimSequence");
	PropOffsets_Actor.BlendAnimSequence = cls->GetPropertyDataOffset("BlendAnimSequence");
	PropOffsets_Actor.BlendAnimFrame = cls->GetPropertyDataOffset("BlendAnimFrame");
	PropOffsets_Actor.BlendAnimRate = cls->GetPropertyDataOffset("BlendAnimRate");
	PropOffsets_Actor.BlendTweenRate = cls->GetPropertyDataOffset("BlendTweenRate");
	PropOffsets_Actor.AttachTag = cls->GetPropertyDataOffset("AttachTag");
	PropOffsets_Actor.Base = cls->GetPropertyDataOffset("Base");
	PropOffsets_Actor.Brush = cls->GetPropertyDataOffset("Brush");
	PropOffsets_Actor.Buoyancy = cls->GetPropertyDataOffset("Buoyancy");
	PropOffsets_Actor.ColLocation = cls->GetPropertyDataOffset("ColLocation");
	PropOffsets_Actor.CollisionHeight = cls->GetPropertyDataOffset("CollisionHeight");
	PropOffsets_Actor.CollisionRadius = cls->GetPropertyDataOffset("CollisionRadius");
	PropOffsets_Actor.CollisionTag = cls->GetPropertyDataOffset("CollisionTag");
	PropOffsets_Actor.Deleted = cls->GetPropertyDataOffset("Deleted");
	PropOffsets_Actor.DesiredRotation = cls->GetPropertyDataOffset("DesiredRotation");
	PropOffsets_Actor.DodgeDir = cls->GetPropertyDataOffset("DodgeDir");
	PropOffsets_Actor.DrawScale = cls->GetPropertyDataOffset("DrawScale");
	PropOffsets_Actor.DrawType = cls->GetPropertyDataOffset("DrawType");
	PropOffsets_Actor.Event = cls->GetPropertyDataOffset("Event");
	PropOffsets_Actor.ExtraTag = cls->GetPropertyDataOffset("ExtraTag");
	PropOffsets_Actor.Fatness = cls->GetPropertyDataOffset("Fatness");
	PropOffsets_Actor.Group = cls->GetPropertyDataOffset("Group");
	PropOffsets_Actor.HitActor = cls->GetPropertyDataOffset("HitActor");
	PropOffsets_Actor.InitialState = cls->GetPropertyDataOffset("InitialState");
	PropOffsets_Actor.Instigator = cls->GetPropertyDataOffset("Instigator");
	PropOffsets_Actor.Inventory = cls->GetPropertyDataOffset("Inventory");
	PropOffsets_Actor.LODBias = cls->GetPropertyDataOffset("LODBias");
	PropOffsets_Actor.LatentActor = cls->GetPropertyDataOffset("LatentActor");
	PropOffsets_Actor.LatentByte = cls->GetPropertyDataOffset("LatentByte");
	PropOffsets_Actor.LatentFloat = cls->GetPropertyDataOffset("LatentFloat");
	PropOffsets_Actor.LatentInt = cls->GetPropertyDataOffset("LatentInt");
	PropOffsets_Actor.Level = cls->GetPropertyDataOffset("Level");
	PropOffsets_Actor.LifeSpan = cls->GetPropertyDataOffset("LifeSpan");
	PropOffsets_Actor.LightBrightness = cls->GetPropertyDataOffset("LightBrightness");
	PropOffsets_Actor.LightCone = cls->GetPropertyDataOffset("LightCone");
	PropOffsets_Actor.LightEffect = cls->GetPropertyDataOffset("LightEffect");
	PropOffsets_Actor.LightHue = cls->GetPropertyDataOffset("LightHue");
	PropOffsets_Actor.LightPeriod = cls->GetPropertyDataOffset("LightPeriod");
	PropOffsets_Actor.LightPhase = cls->GetPropertyDataOffset("LightPhase");
	PropOffsets_Actor.LightRadius = cls->GetPropertyDataOffset("LightRadius");
	PropOffsets_Actor.LightSaturation = cls->GetPropertyDataOffset("LightSaturation");
	PropOffsets_Actor.LightType = cls->GetPropertyDataOffset("LightType");
	PropOffsets_Actor.LightingTag = cls->GetPropertyDataOffset("LightingTag");
	PropOffsets_Actor.Location = cls->GetPropertyDataOffset("Location");
	PropOffsets_Actor.Mass = cls->GetPropertyDataOffset("Mass");
	PropOffsets_Actor.Mesh = cls->GetPropertyDataOffset("Mesh");
	PropOffsets_Actor.MiscNumber = cls->GetPropertyDataOffset("MiscNumber");
	PropOffsets_Actor.MultiSkins = cls->GetPropertyDataOffset("MultiSkins");
	PropOffsets_Actor.NetPriority = cls->GetPropertyDataOffset("NetPriority");
	PropOffsets_Actor.NetTag = cls->GetPropertyDataOffset("NetTag");
	PropOffsets_Actor.NetUpdateFrequency = cls->GetPropertyDataOffset("NetUpdateFrequency");
	PropOffsets_Actor.OddsOfAppearing = cls->GetPropertyDataOffset("OddsOfAppearing");
	PropOffsets_Actor.OldAnimRate = cls->GetPropertyDataOffset("OldAnimRate");
	PropOffsets_Actor.OldLocation = cls->GetPropertyDataOffset("OldLocation");
	PropOffsets_Actor.OtherTag = cls->GetPropertyDataOffset("OtherTag");
	PropOffsets_Actor.Owner = cls->GetPropertyDataOffset("Owner");
	PropOffsets_Actor.PendingTouch = cls->GetPropertyDataOffset("PendingTouch");
	PropOffsets_Actor.PhysAlpha = cls->GetPropertyDataOffset("PhysAlpha");
	PropOffsets_Actor.PhysRate = cls->GetPropertyDataOffset("PhysRate");
	PropOffsets_Actor.Physics = cls->GetPropertyDataOffset("Physics");
	PropOffsets_Actor.PrePivot = cls->GetPropertyDataOffset("PrePivot");
	PropOffsets_Actor.Region = cls->GetPropertyDataOffset("Region");
	PropOffsets_Actor.RemoteRole = cls->GetPropertyDataOffset("RemoteRole");
	PropOffsets_Actor.LastRenderTime = cls->GetPropertyDataOffset("LastRenderTime");
	PropOffsets_Actor.DistanceFromPlayer = cls->GetPropertyDataOffset("DistanceFromPlayer");
	PropOffsets_Actor.RenderInterface = cls->GetPropertyDataOffset("RenderInterface");
	PropOffsets_Actor.RenderIteratorClass = cls->GetPropertyDataOffset("RenderIteratorClass");
	PropOffsets_Actor.Role = cls->GetPropertyDataOffset("Role");
	PropOffsets_Actor.Rotation = cls->GetPropertyDataOffset("Rotation");
	PropOffsets_Actor.RotationRate = cls->GetPropertyDataOffset("RotationRate");
	PropOffsets_Actor.ScaleGlow = cls->GetPropertyDataOffset("ScaleGlow");
	PropOffsets_Actor.SimAnim = cls->GetPropertyDataOffset("SimAnim");
	PropOffsets_Actor.SkelAnim = cls->GetPropertyDataOffset("SkelAnim");
	PropOffsets_Actor.Skin = cls->GetPropertyDataOffset("Skin");
	PropOffsets_Actor.SoundPitch = cls->GetPropertyDataOffset("SoundPitch");
	PropOffsets_Actor.SoundRadius = cls->GetPropertyDataOffset("SoundRadius");
	PropOffsets_Actor.SoundVolume = cls->GetPropertyDataOffset("SoundVolume");
	PropOffsets_Actor.SpecialTag = cls->GetPropertyDataOffset("SpecialTag");
	PropOffsets_Actor.Sprite = cls->GetPropertyDataOffset("Sprite");
	PropOffsets_Actor.SpriteProjForward = cls->GetPropertyDataOffset("SpriteProjForward");
	PropOffsets_Actor.StandingCount = cls->GetPropertyDataOffset("StandingCount");
	PropOffsets_Actor.Style = cls->GetPropertyDataOffset("Style");
	PropOffsets_Actor.Tag = cls->GetPropertyDataOffset("Tag");
	PropOffsets_Actor.Target = cls->GetPropertyDataOffset("Target");
	PropOffsets_Actor.Texture = cls->GetPropertyDataOffset("Texture");
	PropOffsets_Actor.TimerCounter = cls->GetPropertyDataOffset("TimerCounter");
	PropOffsets_Actor.TimerRate = cls->GetPropertyDataOffset("TimerRate");
	PropOffsets_Actor.Touching = cls->GetPropertyDataOffset("Touching");
	PropOffsets_Actor.TransientSoundRadius = cls->GetPropertyDataOffset("TransientSoundRadius");
	PropOffsets_Actor.TransientSoundVolume = cls->GetPropertyDataOffset("TransientSoundVolume");
	PropOffsets_Actor.TweenRate = cls->GetPropertyDataOffset("TweenRate");
	PropOffsets_Actor.Velocity = cls->GetPropertyDataOffset("Velocity");
	PropOffsets_Actor.VisibilityHeight = cls->GetPropertyDataOffset("VisibilityHeight");
	PropOffsets_Actor.VisibilityRadius = cls->GetPropertyDataOffset("VisibilityRadius");
	PropOffsets_Actor.VolumeBrightness = cls->GetPropertyDataOffset("VolumeBrightness");
	PropOffsets_Actor.VolumeFog = cls->GetPropertyDataOffset("VolumeFog");
	PropOffsets_Actor.VolumeRadius = cls->GetPropertyDataOffset("VolumeRadius");
	PropOffsets_Actor.XLevel = cls->GetPropertyDataOffset("XLevel");
	PropOffsets_Actor.bActorShadows = cls->GetPropertyDataOffset("bActorShadows");
	PropOffsets_Actor.bAlwaysRelevant = cls->GetPropertyDataOffset("bAlwaysRelevant");
	PropOffsets_Actor.bAlwaysTick = cls->GetPropertyDataOffset("bAlwaysTick");
	PropOffsets_Actor.bAnimByOwner = cls->GetPropertyDataOffset("bAnimByOwner");
	PropOffsets_Actor.bAnimFinished = cls->GetPropertyDataOffset("bAnimFinished");
	PropOffsets_Actor.bAnimLoop = cls->GetPropertyDataOffset("bAnimLoop");
	PropOffsets_Actor.bAnimNotify = cls->GetPropertyDataOffset("bAnimNotify");
	PropOffsets_Actor.bAssimilated = cls->GetPropertyDataOffset("bAssimilated");
	PropOffsets_Actor.bBlockActors = cls->GetPropertyDataOffset("bBlockActors");
	PropOffsets_Actor.bBlockPlayers = cls->GetPropertyDataOffset("bBlockPlayers");
	PropOffsets_Actor.bBlockSight = cls->GetPropertyDataOffset("bBlockSight");
	PropOffsets_Actor.bBounce = cls->GetPropertyDataOffset("bBounce");
	PropOffsets_Actor.bCanTeleport = cls->GetPropertyDataOffset("bCanTeleport");
	PropOffsets_Actor.bCarriedItem = cls->GetPropertyDataOffset("bCarriedItem");
	PropOffsets_Actor.bClientAnim = cls->GetPropertyDataOffset("bClientAnim");
	PropOffsets_Actor.bClientDemoNetFunc = cls->GetPropertyDataOffset("bClientDemoNetFunc");
	PropOffsets_Actor.bClientDemoRecording = cls->GetPropertyDataOffset("bClientDemoRecording");
	PropOffsets_Actor.bCollideActors = cls->GetPropertyDataOffset("bCollideActors");
	PropOffsets_Actor.bCollideWhenPlacing = cls->GetPropertyDataOffset("bCollideWhenPlacing");
	PropOffsets_Actor.bCollideWorld = cls->GetPropertyDataOffset("bCollideWorld");
	PropOffsets_Actor.bCorona = cls->GetPropertyDataOffset("bCorona");
	PropOffsets_Actor.bDeleteMe = cls->GetPropertyDataOffset("bDeleteMe");
	PropOffsets_Actor.bDemoRecording = cls->GetPropertyDataOffset("bDemoRecording");
	PropOffsets_Actor.bDifficulty0 = cls->GetPropertyDataOffset("bDifficulty0");
	PropOffsets_Actor.bDifficulty1 = cls->GetPropertyDataOffset("bDifficulty1");
	PropOffsets_Actor.bDifficulty2 = cls->GetPropertyDataOffset("bDifficulty2");
	PropOffsets_Actor.bDifficulty3 = cls->GetPropertyDataOffset("bDifficulty3");
	PropOffsets_Actor.bDirectional = cls->GetPropertyDataOffset("bDirectional");
	PropOffsets_Actor.bDynamicLight = cls->GetPropertyDataOffset("bDynamicLight");
	PropOffsets_Actor.bEdLocked = cls->GetPropertyDataOffset("bEdLocked");
	PropOffsets_Actor.bEdShouldSnap = cls->GetPropertyDataOffset("bEdShouldSnap");
	PropOffsets_Actor.bEdSnap = cls->GetPropertyDataOffset("bEdSnap");
	PropOffsets_Actor.bFilterByVolume = cls->GetPropertyDataOffset("bFilterByVolume");
	PropOffsets_Actor.bFixedRotationDir = cls->GetPropertyDataOffset("bFixedRotationDir");
	PropOffsets_Actor.bForcePhysicsUpdate = cls->GetPropertyDataOffset("bForcePhysicsUpdate");
	PropOffsets_Actor.bForceStasis = cls->GetPropertyDataOffset("bForceStasis");
	PropOffsets_Actor.bGameRelevant = cls->GetPropertyDataOffset("bGameRelevant");
	PropOffsets_Actor.bHidden = cls->GetPropertyDataOffset("bHidden");
	PropOffsets_Actor.bHiddenEd = cls->GetPropertyDataOffset("bHiddenEd");
	PropOffsets_Actor.bHighDetail = cls->GetPropertyDataOffset("bHighDetail");
	PropOffsets_Actor.bHighlighted = cls->GetPropertyDataOffset("bHighlighted");
	PropOffsets_Actor.bHurtEntry = cls->GetPropertyDataOffset("bHurtEntry");
	PropOffsets_Actor.bInterpolating = cls->GetPropertyDataOffset("bInterpolating");
	PropOffsets_Actor.bIsItemGoal = cls->GetPropertyDataOffset("bIsItemGoal");
	PropOffsets_Actor.bIsKillGoal = cls->GetPropertyDataOffset("bIsKillGoal");
	PropOffsets_Actor.bIsMover = cls->GetPropertyDataOffset("bIsMover");
	PropOffsets_Actor.bIsPawn = cls->GetPropertyDataOffset("bIsPawn");
	PropOffsets_Actor.bIsSecretGoal = cls->GetPropertyDataOffset("bIsSecretGoal");
	PropOffsets_Actor.bJustTeleported = cls->GetPropertyDataOffset("bJustTeleported");
	PropOffsets_Actor.bLensFlare = cls->GetPropertyDataOffset("bLensFlare");
	PropOffsets_Actor.bLightChanged = cls->GetPropertyDataOffset("bLightChanged");
	PropOffsets_Actor.bMemorized = cls->GetPropertyDataOffset("bMemorized");
	PropOffsets_Actor.bMeshCurvy = cls->GetPropertyDataOffset("bMeshCurvy");
	PropOffsets_Actor.bMeshEnviroMap = cls->GetPropertyDataOffset("bMeshEnviroMap");
	PropOffsets_Actor.bMovable = cls->GetPropertyDataOffset("bMovable");
	PropOffsets_Actor.bNet = cls->GetPropertyDataOffset("bNet");
	PropOffsets_Actor.bNetFeel = cls->GetPropertyDataOffset("bNetFeel");
	PropOffsets_Actor.bNetHear = cls->GetPropertyDataOffset("bNetHear");
	PropOffsets_Actor.bNetInitial = cls->GetPropertyDataOffset("bNetInitial");
	PropOffsets_Actor.bNetOptional = cls->GetPropertyDataOffset("bNetOptional");
	PropOffsets_Actor.bNetOwner = cls->GetPropertyDataOffset("bNetOwner");
	PropOffsets_Actor.bNetRelevant = cls->GetPropertyDataOffset("bNetRelevant");
	PropOffsets_Actor.bNetSee = cls->GetPropertyDataOffset("bNetSee");
	PropOffsets_Actor.bNetSpecial = cls->GetPropertyDataOffset("bNetSpecial");
	PropOffsets_Actor.bNetTemporary = cls->GetPropertyDataOffset("bNetTemporary");
	PropOffsets_Actor.bNoDelete = cls->GetPropertyDataOffset("bNoDelete");
	PropOffsets_Actor.bNoSmooth = cls->GetPropertyDataOffset("bNoSmooth");
	PropOffsets_Actor.bOnlyOwnerSee = cls->GetPropertyDataOffset("bOnlyOwnerSee");
	PropOffsets_Actor.bOwnerNoSee = cls->GetPropertyDataOffset("bOwnerNoSee");
	PropOffsets_Actor.bParticles = cls->GetPropertyDataOffset("bParticles");
	PropOffsets_Actor.bProjTarget = cls->GetPropertyDataOffset("bProjTarget");
	PropOffsets_Actor.bRandomFrame = cls->GetPropertyDataOffset("bRandomFrame");
	PropOffsets_Actor.bReplicateInstigator = cls->GetPropertyDataOffset("bReplicateInstigator");
	PropOffsets_Actor.bRotateToDesired = cls->GetPropertyDataOffset("bRotateToDesired");
	PropOffsets_Actor.bScriptInitialized = cls->GetPropertyDataOffset("bScriptInitialized");
	PropOffsets_Actor.bSelected = cls->GetPropertyDataOffset("bSelected");
	PropOffsets_Actor.bShadowCast = cls->GetPropertyDataOffset("bShadowCast");
	PropOffsets_Actor.bSimFall = cls->GetPropertyDataOffset("bSimFall");
	PropOffsets_Actor.bSimulatedPawn = cls->GetPropertyDataOffset("bSimulatedPawn");
	PropOffsets_Actor.bSinglePlayer = cls->GetPropertyDataOffset("bSinglePlayer");
	PropOffsets_Actor.bSpecialLit = cls->GetPropertyDataOffset("bSpecialLit");
	PropOffsets_Actor.bStasis = cls->GetPropertyDataOffset("bStasis");
	PropOffsets_Actor.bStatic = cls->GetPropertyDataOffset("bStatic");
	PropOffsets_Actor.bTempEditor = cls->GetPropertyDataOffset("bTempEditor");
	PropOffsets_Actor.bTicked = cls->GetPropertyDataOffset("bTicked");
	PropOffsets_Actor.bTimerLoop = cls->GetPropertyDataOffset("bTimerLoop");
	PropOffsets_Actor.bTrailerPrePivot = cls->GetPropertyDataOffset("bTrailerPrePivot");
	PropOffsets_Actor.bTrailerSameRotation = cls->GetPropertyDataOffset("bTrailerSameRotation");
	PropOffsets_Actor.bTravel = cls->GetPropertyDataOffset("bTravel");
	PropOffsets_Actor.bUnlit = cls->GetPropertyDataOffset("bUnlit");

	if (packages->IsDeusEx())
	{
		PropOffsets_Actor.BlendAnimLast = cls->GetPropertyDataOffset("BlendAnimLast");
		PropOffsets_Actor.BlendAnimMinRate = cls->GetPropertyDataOffset("BlendAnimMinRate");
		PropOffsets_Actor.OldBlendAnimRate = cls->GetPropertyDataOffset("OldBlendAnimRate");
		PropOffsets_Actor.SimBlendAnim = cls->GetPropertyDataOffset("SimBlendAnim");
		PropOffsets_Actor.BindName = cls->GetPropertyDataOffset("BindName");
		PropOffsets_Actor.BarkBindName = cls->GetPropertyDataOffset("BarkBindName");
		PropOffsets_Actor.FamiliarName = cls->GetPropertyDataOffset("FamiliarName");
		PropOffsets_Actor.UnfamiliarName = cls->GetPropertyDataOffset("UnfamiliarName");
		PropOffsets_Actor.ConListItems = cls->GetPropertyDataOffset("ConListItems");
		PropOffsets_Actor.LastConEndTime = cls->GetPropertyDataOffset("LastConEndTime");
		PropOffsets_Actor.ConStartInterval = cls->GetPropertyDataOffset("ConStartInterval");
		PropOffsets_Actor.VisUpdateTime = cls->GetPropertyDataOffset("VisUpdateTime");
		PropOffsets_Actor.CurrentVisibility = cls->GetPropertyDataOffset("CurrentVisibility");
		PropOffsets_Actor.LastVisibility = cls->GetPropertyDataOffset("LastVisibility");
		PropOffsets_Actor.SmellClass = cls->GetPropertyDataOffset("SmellClass");
		PropOffsets_Actor.LastSmellNode = cls->GetPropertyDataOffset("LastSmellNode");
		PropOffsets_Actor.bOwned = cls->GetPropertyDataOffset("bOwned");
		PropOffsets_Actor.bVisionImportant = cls->GetPropertyDataOffset("bVisionImportant");
	}

	if (packages->IsUnreal1_227())
	{
		PropOffsets_Actor.bNetNotify = cls->GetPropertyDataOffset("bNetNotify");
		PropOffsets_Actor.bHandleOwnCorona = cls->GetPropertyDataOffset("bHandleOwnCorona");
		PropOffsets_Actor.bRenderMultiEnviroMaps = cls->GetPropertyDataOffset("bRenderMultiEnviroMaps");
		PropOffsets_Actor.bWorldGeometry = cls->GetPropertyDataOffset("bWorldGeometry");
		PropOffsets_Actor.bUseMeshCollision = cls->GetPropertyDataOffset("bUseMeshCollision");
		PropOffsets_Actor.bEditorSelectRender = cls->GetPropertyDataOffset("bEditorSelectRender");
		PropOffsets_Actor.bNoDynamicShadowCast = cls->GetPropertyDataOffset("bNoDynamicShadowCast");
		PropOffsets_Actor.bIsInOctree = cls->GetPropertyDataOffset("bIsInOctree");
		PropOffsets_Actor.bProjectorDecal = cls->GetPropertyDataOffset("bProjectorDecal");
		PropOffsets_Actor.bUseLitSprite = cls->GetPropertyDataOffset("bUseLitSprite");
		PropOffsets_Actor.bAlwaysRender = cls->GetPropertyDataOffset("bAlwaysRender");

		PropOffsets_Actor.LastRenderedTime = cls->GetPropertyDataOffset("LastRenderedTime");
		PropOffsets_Actor.ActorRenderColor = cls->GetPropertyDataOffset("ActorRenderColor");
		PropOffsets_Actor.ActorGUnlitColor = cls->GetPropertyDataOffset("ActorGUnlitColor");
		PropOffsets_Actor.CollisionOverride = cls->GetPropertyDataOffset("CollisionOverride");
		PropOffsets_Actor.MeshInstance = cls->GetPropertyDataOffset("MeshInstance");
		PropOffsets_Actor.RelativeLocation = cls->GetPropertyDataOffset("RelativeLocation");
		PropOffsets_Actor.RelativeRotation = cls->GetPropertyDataOffset("RelativeRotation");
		PropOffsets_Actor.LightDataPtr = cls->GetPropertyDataOffset("LightDataPtr");
		PropOffsets_Actor.MeshDataPtr = cls->GetPropertyDataOffset("MeshDataPtr");
		PropOffsets_Actor.ProjectorList = cls->GetPropertyDataOffset("ProjectorList");
		PropOffsets_Actor.NetInitialProperties = cls->GetPropertyDataOffset("NetInitialProperties");
		PropOffsets_Actor.RealTouching = cls->GetPropertyDataOffset("RealTouching");

		PropOffsets_Actor.DefaultAnimationNotify = cls->GetPropertyDataOffset("DefaultAnimationNotify");
		PropOffsets_Actor.AnimationNotify = cls->GetPropertyDataOffset("AnimationNotify");

		PropOffsets_Actor.bSkipActorReplication = cls->GetPropertyDataOffset("bSkipActorReplication");
		PropOffsets_Actor.bRepAnimations = cls->GetPropertyDataOffset("bRepAnimations");
		PropOffsets_Actor.bRepAmbientSound = cls->GetPropertyDataOffset("bRepAmbientSound");
		PropOffsets_Actor.bSimulatedPawnRep = cls->GetPropertyDataOffset("bSimulatedPawnRep");
		PropOffsets_Actor.bRepMesh = cls->GetPropertyDataOffset("bRepMesh");
	}
}

PropertyOffsets_Light PropOffsets_Light;

static void InitPropertyOffsets_Light(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Light"));
	if (!cls)
	{
		memset(&PropOffsets_Light, 0xff, sizeof(PropOffsets_Light));
		return;
	}
	
	if (packages->IsUnreal1_227())
	{
		PropOffsets_Light.MoverShadowSurfs = cls->GetPropertyDataOffset("MoverShadowSurfs");
		PropOffsets_Light.ShadowMoverTags = cls->GetPropertyDataOffset("ShadowMoverTags");
	}
}

PropertyOffsets_LevelInfo PropOffsets_LevelInfo;

static void InitPropertyOffsets_LevelInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "LevelInfo"));
	if (!cls)
	{
		memset(&PropOffsets_LevelInfo, 0xff, sizeof(PropOffsets_LevelInfo));
		return;
	}
	PropOffsets_LevelInfo.AIProfile = cls->GetPropertyDataOffset("AIProfile");
	PropOffsets_LevelInfo.Author = cls->GetPropertyDataOffset("Author");
	PropOffsets_LevelInfo.AvgAITime = cls->GetPropertyDataOffset("AvgAITime");
	PropOffsets_LevelInfo.Brightness = cls->GetPropertyDataOffset("Brightness");
	PropOffsets_LevelInfo.CdTrack = cls->GetPropertyDataOffset("CdTrack");
	PropOffsets_LevelInfo.ComputerName = cls->GetPropertyDataOffset("ComputerName");
	PropOffsets_LevelInfo.Day = cls->GetPropertyDataOffset("Day");
	PropOffsets_LevelInfo.DayOfWeek = cls->GetPropertyDataOffset("DayOfWeek");
	PropOffsets_LevelInfo.DefaultGameType = cls->GetPropertyDataOffset("DefaultGameType");
	PropOffsets_LevelInfo.DefaultTexture = cls->GetPropertyDataOffset("DefaultTexture");
	PropOffsets_LevelInfo.EngineVersion = cls->GetPropertyDataOffset("EngineVersion");
	PropOffsets_LevelInfo.Game = cls->GetPropertyDataOffset("Game");
	PropOffsets_LevelInfo.Hour = cls->GetPropertyDataOffset("Hour");
	PropOffsets_LevelInfo.HubStackLevel = cls->GetPropertyDataOffset("HubStackLevel");
	PropOffsets_LevelInfo.IdealPlayerCount = cls->GetPropertyDataOffset("IdealPlayerCount");
	PropOffsets_LevelInfo.LevelAction = cls->GetPropertyDataOffset("LevelAction");
	PropOffsets_LevelInfo.LevelEnterText = cls->GetPropertyDataOffset("LevelEnterText");
	PropOffsets_LevelInfo.LocalizedPkg = cls->GetPropertyDataOffset("LocalizedPkg");
	PropOffsets_LevelInfo.Millisecond = cls->GetPropertyDataOffset("Millisecond");
	PropOffsets_LevelInfo.MinNetVersion = cls->GetPropertyDataOffset("MinNetVersion");
	PropOffsets_LevelInfo.Minute = cls->GetPropertyDataOffset("Minute");
	PropOffsets_LevelInfo.Month = cls->GetPropertyDataOffset("Month");
	PropOffsets_LevelInfo.NavigationPointList = cls->GetPropertyDataOffset("NavigationPointList");
	PropOffsets_LevelInfo.NetMode = cls->GetPropertyDataOffset("NetMode");
	PropOffsets_LevelInfo.NextSwitchCountdown = cls->GetPropertyDataOffset("NextSwitchCountdown");
	PropOffsets_LevelInfo.NextURL = cls->GetPropertyDataOffset("NextURL");
	PropOffsets_LevelInfo.Pauser = cls->GetPropertyDataOffset("Pauser");
	PropOffsets_LevelInfo.PawnList = cls->GetPropertyDataOffset("PawnList");
	PropOffsets_LevelInfo.PlayerDoppler = cls->GetPropertyDataOffset("PlayerDoppler");
	PropOffsets_LevelInfo.RecommendedEnemies = cls->GetPropertyDataOffset("RecommendedEnemies");
	PropOffsets_LevelInfo.RecommendedTeammates = cls->GetPropertyDataOffset("RecommendedTeammates");
	PropOffsets_LevelInfo.Screenshot = cls->GetPropertyDataOffset("Screenshot");
	PropOffsets_LevelInfo.Second = cls->GetPropertyDataOffset("Second");
	PropOffsets_LevelInfo.Song = cls->GetPropertyDataOffset("Song");
	PropOffsets_LevelInfo.SongSection = cls->GetPropertyDataOffset("SongSection");
	PropOffsets_LevelInfo.SpawnNotify = cls->GetPropertyDataOffset("SpawnNotify");
	PropOffsets_LevelInfo.Summary = cls->GetPropertyDataOffset("Summary");
	PropOffsets_LevelInfo.TimeDilation = cls->GetPropertyDataOffset("TimeDilation");
	PropOffsets_LevelInfo.TimeSeconds = cls->GetPropertyDataOffset("TimeSeconds");
	PropOffsets_LevelInfo.Title = cls->GetPropertyDataOffset("Title");
	PropOffsets_LevelInfo.VisibleGroups = cls->GetPropertyDataOffset("VisibleGroups");
	PropOffsets_LevelInfo.Year = cls->GetPropertyDataOffset("Year");
	PropOffsets_LevelInfo.bAggressiveLOD = cls->GetPropertyDataOffset("bAggressiveLOD");
	PropOffsets_LevelInfo.bAllowFOV = cls->GetPropertyDataOffset("bAllowFOV");
	PropOffsets_LevelInfo.bBegunPlay = cls->GetPropertyDataOffset("bBegunPlay");
	PropOffsets_LevelInfo.bCheckWalkSurfaces = cls->GetPropertyDataOffset("bCheckWalkSurfaces");
	PropOffsets_LevelInfo.bDropDetail = cls->GetPropertyDataOffset("bDropDetail");
	PropOffsets_LevelInfo.bHighDetailMode = cls->GetPropertyDataOffset("bHighDetailMode");
	PropOffsets_LevelInfo.bHumansOnly = cls->GetPropertyDataOffset("bHumansOnly");
	PropOffsets_LevelInfo.bLonePlayer = cls->GetPropertyDataOffset("bLonePlayer");
	PropOffsets_LevelInfo.bLowRes = cls->GetPropertyDataOffset("bLowRes");
	PropOffsets_LevelInfo.bNeverPrecache = cls->GetPropertyDataOffset("bNeverPrecache");
	PropOffsets_LevelInfo.bNextItems = cls->GetPropertyDataOffset("bNextItems");
	PropOffsets_LevelInfo.bNoCheating = cls->GetPropertyDataOffset("bNoCheating");
	PropOffsets_LevelInfo.bPlayersOnly = cls->GetPropertyDataOffset("bPlayersOnly");
	PropOffsets_LevelInfo.bStartup = cls->GetPropertyDataOffset("bStartup");

	if (packages->IsUnreal1_227())
	{
		PropOffsets_LevelInfo.bSupportsRealCrouching = cls->GetPropertyDataOffset("bSupportsRealCrouching");
		PropOffsets_LevelInfo.EdBuildOpt = cls->GetPropertyDataOffset("EdBuildOpt");
		PropOffsets_LevelInfo.backup_Song = cls->GetPropertyDataOffset("backup_Song");
		PropOffsets_LevelInfo.backup_SongSection = cls->GetPropertyDataOffset("backup_SongSection");
		PropOffsets_LevelInfo.WhiteTexture = cls->GetPropertyDataOffset("WhiteTexture");
		PropOffsets_LevelInfo.TemplateLightTex = cls->GetPropertyDataOffset("TemplateLightTex");
		PropOffsets_LevelInfo.EngineSubVersion = cls->GetPropertyDataOffset("EngineSubVersion");
		PropOffsets_LevelInfo.FootprintManager = cls->GetPropertyDataOffset("FootprintManager");
		PropOffsets_LevelInfo.ObjList = cls->GetPropertyDataOffset("ObjList");
		PropOffsets_LevelInfo.DynamicZonesList = cls->GetPropertyDataOffset("DynamicZonesList");
		PropOffsets_LevelInfo.ReplicationTarget = cls->GetPropertyDataOffset("ReplicationTarget");
	}
}

PropertyOffsets_Inventory PropOffsets_Inventory;

static void InitPropertyOffsets_Inventory(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Inventory"));
	if (!cls)
	{
		memset(&PropOffsets_Inventory, 0xff, sizeof(PropOffsets_Inventory));
		return;
	}
	PropOffsets_Inventory.AbsorptionPriority = cls->GetPropertyDataOffset("AbsorptionPriority");
	PropOffsets_Inventory.ActivateSound = cls->GetPropertyDataOffset("ActivateSound");
	PropOffsets_Inventory.ArmorAbsorption = cls->GetPropertyDataOffset("ArmorAbsorption");
	PropOffsets_Inventory.AutoSwitchPriority = cls->GetPropertyDataOffset("AutoSwitchPriority");
	PropOffsets_Inventory.BobDamping = cls->GetPropertyDataOffset("BobDamping");
	PropOffsets_Inventory.Charge = cls->GetPropertyDataOffset("Charge");
	PropOffsets_Inventory.DeActivateSound = cls->GetPropertyDataOffset("DeActivateSound");
	PropOffsets_Inventory.FlashCount = cls->GetPropertyDataOffset("FlashCount");
	PropOffsets_Inventory.Icon = cls->GetPropertyDataOffset("Icon");
	PropOffsets_Inventory.InventoryGroup = cls->GetPropertyDataOffset("InventoryGroup");
	PropOffsets_Inventory.ItemArticle = cls->GetPropertyDataOffset("ItemArticle");
	PropOffsets_Inventory.ItemMessageClass = cls->GetPropertyDataOffset("ItemMessageClass");
	PropOffsets_Inventory.ItemName = cls->GetPropertyDataOffset("ItemName");
	PropOffsets_Inventory.M_Activated = cls->GetPropertyDataOffset("M_Activated");
	PropOffsets_Inventory.M_Deactivated = cls->GetPropertyDataOffset("M_Deactivated");
	PropOffsets_Inventory.M_Selected = cls->GetPropertyDataOffset("M_Selected");
	PropOffsets_Inventory.MaxDesireability = cls->GetPropertyDataOffset("MaxDesireability");
	PropOffsets_Inventory.MuzzleFlashMesh = cls->GetPropertyDataOffset("MuzzleFlashMesh");
	PropOffsets_Inventory.MuzzleFlashScale = cls->GetPropertyDataOffset("MuzzleFlashScale");
	PropOffsets_Inventory.MuzzleFlashStyle = cls->GetPropertyDataOffset("MuzzleFlashStyle");
	PropOffsets_Inventory.MuzzleFlashTexture = cls->GetPropertyDataOffset("MuzzleFlashTexture");
	PropOffsets_Inventory.NextArmor = cls->GetPropertyDataOffset("NextArmor");
	PropOffsets_Inventory.OldFlashCount = cls->GetPropertyDataOffset("OldFlashCount");
	PropOffsets_Inventory.PickupMessage = cls->GetPropertyDataOffset("PickupMessage");
	PropOffsets_Inventory.PickupMessageClass = cls->GetPropertyDataOffset("PickupMessageClass");
	PropOffsets_Inventory.PickupSound = cls->GetPropertyDataOffset("PickupSound");
	PropOffsets_Inventory.PickupViewMesh = cls->GetPropertyDataOffset("PickupViewMesh");
	PropOffsets_Inventory.PickupViewScale = cls->GetPropertyDataOffset("PickupViewScale");
	PropOffsets_Inventory.PlayerLastTouched = cls->GetPropertyDataOffset("PlayerLastTouched");
	PropOffsets_Inventory.PlayerViewMesh = cls->GetPropertyDataOffset("PlayerViewMesh");
	PropOffsets_Inventory.PlayerViewOffset = cls->GetPropertyDataOffset("PlayerViewOffset");
	PropOffsets_Inventory.PlayerViewScale = cls->GetPropertyDataOffset("PlayerViewScale");
	PropOffsets_Inventory.ProtectionType1 = cls->GetPropertyDataOffset("ProtectionType1");
	PropOffsets_Inventory.ProtectionType2 = cls->GetPropertyDataOffset("ProtectionType2");
	PropOffsets_Inventory.RespawnSound = cls->GetPropertyDataOffset("RespawnSound");
	PropOffsets_Inventory.RespawnTime = cls->GetPropertyDataOffset("RespawnTime");
	PropOffsets_Inventory.StatusIcon = cls->GetPropertyDataOffset("StatusIcon");
	PropOffsets_Inventory.ThirdPersonMesh = cls->GetPropertyDataOffset("ThirdPersonMesh");
	PropOffsets_Inventory.ThirdPersonScale = cls->GetPropertyDataOffset("ThirdPersonScale");
	PropOffsets_Inventory.bActivatable = cls->GetPropertyDataOffset("bActivatable");
	PropOffsets_Inventory.bActive = cls->GetPropertyDataOffset("bActive");
	PropOffsets_Inventory.bAmbientGlow = cls->GetPropertyDataOffset("bAmbientGlow");
	PropOffsets_Inventory.bDisplayableInv = cls->GetPropertyDataOffset("bDisplayableInv");
	PropOffsets_Inventory.bFirstFrame = cls->GetPropertyDataOffset("bFirstFrame");
	PropOffsets_Inventory.bHeldItem = cls->GetPropertyDataOffset("bHeldItem");
	PropOffsets_Inventory.bInstantRespawn = cls->GetPropertyDataOffset("bInstantRespawn");
	PropOffsets_Inventory.bIsAnArmor = cls->GetPropertyDataOffset("bIsAnArmor");
	PropOffsets_Inventory.bMuzzleFlashParticles = cls->GetPropertyDataOffset("bMuzzleFlashParticles");
	PropOffsets_Inventory.bRotatingPickup = cls->GetPropertyDataOffset("bRotatingPickup");
	PropOffsets_Inventory.bSleepTouch = cls->GetPropertyDataOffset("bSleepTouch");
	PropOffsets_Inventory.bSteadyFlash3rd = cls->GetPropertyDataOffset("bSteadyFlash3rd");
	PropOffsets_Inventory.bSteadyToggle = cls->GetPropertyDataOffset("bSteadyToggle");
	PropOffsets_Inventory.bToggleSteadyFlash = cls->GetPropertyDataOffset("bToggleSteadyFlash");
	PropOffsets_Inventory.bTossedOut = cls->GetPropertyDataOffset("bTossedOut");
	PropOffsets_Inventory.myMarker = cls->GetPropertyDataOffset("myMarker");
}

PropertyOffsets_PlayerPawn PropOffsets_PlayerPawn;

static void InitPropertyOffsets_PlayerPawn(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "PlayerPawn"));
	if (!cls)
	{
		memset(&PropOffsets_PlayerPawn, 0xff, sizeof(PropOffsets_PlayerPawn));
		return;
	}
	PropOffsets_PlayerPawn.AppliedBob = cls->GetPropertyDataOffset("AppliedBob");
	PropOffsets_PlayerPawn.Bob = cls->GetPropertyDataOffset("Bob");
	PropOffsets_PlayerPawn.BorrowedMouseX = cls->GetPropertyDataOffset("BorrowedMouseX");
	PropOffsets_PlayerPawn.BorrowedMouseY = cls->GetPropertyDataOffset("BorrowedMouseY");
	PropOffsets_PlayerPawn.CarcassType = cls->GetPropertyDataOffset("CarcassType");
	PropOffsets_PlayerPawn.CdTrack = cls->GetPropertyDataOffset("CdTrack");
	PropOffsets_PlayerPawn.ClientUpdateTime = cls->GetPropertyDataOffset("ClientUpdateTime");
	PropOffsets_PlayerPawn.ConstantGlowFog = cls->GetPropertyDataOffset("ConstantGlowFog");
	PropOffsets_PlayerPawn.ConstantGlowScale = cls->GetPropertyDataOffset("ConstantGlowScale");
	PropOffsets_PlayerPawn.CurrentTimeStamp = cls->GetPropertyDataOffset("CurrentTimeStamp");
	PropOffsets_PlayerPawn.DefaultFOV = cls->GetPropertyDataOffset("DefaultFOV");
	PropOffsets_PlayerPawn.DelayedCommand = cls->GetPropertyDataOffset("DelayedCommand");
	PropOffsets_PlayerPawn.DemoViewPitch = cls->GetPropertyDataOffset("DemoViewPitch");
	PropOffsets_PlayerPawn.DemoViewYaw = cls->GetPropertyDataOffset("DemoViewYaw");
	PropOffsets_PlayerPawn.DesiredFOV = cls->GetPropertyDataOffset("DesiredFOV");
	PropOffsets_PlayerPawn.DesiredFlashFog = cls->GetPropertyDataOffset("DesiredFlashFog");
	PropOffsets_PlayerPawn.DesiredFlashScale = cls->GetPropertyDataOffset("DesiredFlashScale");
	PropOffsets_PlayerPawn.DodgeClickTime = cls->GetPropertyDataOffset("DodgeClickTime");
	PropOffsets_PlayerPawn.DodgeClickTimer = cls->GetPropertyDataOffset("DodgeClickTimer");
	PropOffsets_PlayerPawn.FailedView = cls->GetPropertyDataOffset("FailedView");
	PropOffsets_PlayerPawn.FlashFog = cls->GetPropertyDataOffset("FlashFog");
	PropOffsets_PlayerPawn.FlashScale = cls->GetPropertyDataOffset("FlashScale");
	PropOffsets_PlayerPawn.FreeMoves = cls->GetPropertyDataOffset("FreeMoves");
	PropOffsets_PlayerPawn.GameReplicationInfo = cls->GetPropertyDataOffset("GameReplicationInfo");
	PropOffsets_PlayerPawn.HUDType = cls->GetPropertyDataOffset("HUDType");
	PropOffsets_PlayerPawn.Handedness = cls->GetPropertyDataOffset("Handedness");
	PropOffsets_PlayerPawn.InstantFlash = cls->GetPropertyDataOffset("InstantFlash");
	PropOffsets_PlayerPawn.InstantFog = cls->GetPropertyDataOffset("InstantFog");
	PropOffsets_PlayerPawn.JumpSound = cls->GetPropertyDataOffset("JumpSound");
	PropOffsets_PlayerPawn.LandBob = cls->GetPropertyDataOffset("LandBob");
	PropOffsets_PlayerPawn.LastMessageWindow = cls->GetPropertyDataOffset("LastMessageWindow");
	PropOffsets_PlayerPawn.LastPlaySound = cls->GetPropertyDataOffset("LastPlaySound");
	PropOffsets_PlayerPawn.LastUpdateTime = cls->GetPropertyDataOffset("LastUpdateTime");
	PropOffsets_PlayerPawn.MaxTimeMargin = cls->GetPropertyDataOffset("MaxTimeMargin");
	PropOffsets_PlayerPawn.Misc1 = cls->GetPropertyDataOffset("Misc1");
	PropOffsets_PlayerPawn.Misc2 = cls->GetPropertyDataOffset("Misc2");
	PropOffsets_PlayerPawn.MouseSensitivity = cls->GetPropertyDataOffset("MouseSensitivity");
	PropOffsets_PlayerPawn.MouseSmoothThreshold = cls->GetPropertyDataOffset("MouseSmoothThreshold");
	PropOffsets_PlayerPawn.MouseZeroTime = cls->GetPropertyDataOffset("MouseZeroTime");
	PropOffsets_PlayerPawn.MyAutoAim = cls->GetPropertyDataOffset("MyAutoAim");
	PropOffsets_PlayerPawn.NoPauseMessage = cls->GetPropertyDataOffset("NoPauseMessage");
	PropOffsets_PlayerPawn.OwnCamera = cls->GetPropertyDataOffset("OwnCamera");
	PropOffsets_PlayerPawn.Password = cls->GetPropertyDataOffset("Password");
	PropOffsets_PlayerPawn.PendingMove = cls->GetPropertyDataOffset("PendingMove");
	PropOffsets_PlayerPawn.Player = cls->GetPropertyDataOffset("Player");
	PropOffsets_PlayerPawn.ProgressColor = cls->GetPropertyDataOffset("ProgressColor");
	PropOffsets_PlayerPawn.ProgressMessage = cls->GetPropertyDataOffset("ProgressMessage");
	PropOffsets_PlayerPawn.ProgressTimeOut = cls->GetPropertyDataOffset("ProgressTimeOut");
	PropOffsets_PlayerPawn.QuickSaveString = cls->GetPropertyDataOffset("QuickSaveString");
	PropOffsets_PlayerPawn.ReceivedSecretChecksum = cls->GetPropertyDataOffset("ReceivedSecretChecksum");
	PropOffsets_PlayerPawn.RendMap = cls->GetPropertyDataOffset("RendMap");
	PropOffsets_PlayerPawn.SavedMoves = cls->GetPropertyDataOffset("SavedMoves");
	PropOffsets_PlayerPawn.Scoring = cls->GetPropertyDataOffset("Scoring");
	PropOffsets_PlayerPawn.ScoringType = cls->GetPropertyDataOffset("ScoringType");
	PropOffsets_PlayerPawn.ServerTimeStamp = cls->GetPropertyDataOffset("ServerTimeStamp");
	PropOffsets_PlayerPawn.ShowFlags = cls->GetPropertyDataOffset("ShowFlags");
	PropOffsets_PlayerPawn.SmoothMouseX = cls->GetPropertyDataOffset("SmoothMouseX");
	PropOffsets_PlayerPawn.SmoothMouseY = cls->GetPropertyDataOffset("SmoothMouseY");
	PropOffsets_PlayerPawn.Song = cls->GetPropertyDataOffset("Song");
	PropOffsets_PlayerPawn.SongSection = cls->GetPropertyDataOffset("SongSection");
	PropOffsets_PlayerPawn.SpecialMenu = cls->GetPropertyDataOffset("SpecialMenu");
	PropOffsets_PlayerPawn.TargetEyeHeight = cls->GetPropertyDataOffset("TargetEyeHeight");
	PropOffsets_PlayerPawn.TargetViewRotation = cls->GetPropertyDataOffset("TargetViewRotation");
	PropOffsets_PlayerPawn.TargetWeaponViewOffset = cls->GetPropertyDataOffset("TargetWeaponViewOffset");
	PropOffsets_PlayerPawn.TimeMargin = cls->GetPropertyDataOffset("TimeMargin");
	PropOffsets_PlayerPawn.Transition = cls->GetPropertyDataOffset("Transition");
	PropOffsets_PlayerPawn.ViewTarget = cls->GetPropertyDataOffset("ViewTarget");
	PropOffsets_PlayerPawn.ViewingFrom = cls->GetPropertyDataOffset("ViewingFrom");
	PropOffsets_PlayerPawn.WeaponPriority = cls->GetPropertyDataOffset("WeaponPriority");
	PropOffsets_PlayerPawn.ZoomLevel = cls->GetPropertyDataOffset("ZoomLevel");
	PropOffsets_PlayerPawn.aBaseX = cls->GetPropertyDataOffset("aBaseX");
	PropOffsets_PlayerPawn.aBaseY = cls->GetPropertyDataOffset("aBaseY");
	PropOffsets_PlayerPawn.aBaseZ = cls->GetPropertyDataOffset("aBaseZ");
	PropOffsets_PlayerPawn.aExtra0 = cls->GetPropertyDataOffset("aExtra0");
	PropOffsets_PlayerPawn.aExtra1 = cls->GetPropertyDataOffset("aExtra1");
	PropOffsets_PlayerPawn.aExtra2 = cls->GetPropertyDataOffset("aExtra2");
	PropOffsets_PlayerPawn.aExtra3 = cls->GetPropertyDataOffset("aExtra3");
	PropOffsets_PlayerPawn.aExtra4 = cls->GetPropertyDataOffset("aExtra4");
	PropOffsets_PlayerPawn.aForward = cls->GetPropertyDataOffset("aForward");
	PropOffsets_PlayerPawn.aLookUp = cls->GetPropertyDataOffset("aLookUp");
	PropOffsets_PlayerPawn.aMouseX = cls->GetPropertyDataOffset("aMouseX");
	PropOffsets_PlayerPawn.aMouseY = cls->GetPropertyDataOffset("aMouseY");
	PropOffsets_PlayerPawn.aStrafe = cls->GetPropertyDataOffset("aStrafe");
	PropOffsets_PlayerPawn.aTurn = cls->GetPropertyDataOffset("aTurn");
	PropOffsets_PlayerPawn.aUp = cls->GetPropertyDataOffset("aUp");
	PropOffsets_PlayerPawn.bAdmin = cls->GetPropertyDataOffset("bAdmin");
	PropOffsets_PlayerPawn.bAlwaysMouseLook = cls->GetPropertyDataOffset("bAlwaysMouseLook");
	PropOffsets_PlayerPawn.bAnimTransition = cls->GetPropertyDataOffset("bAnimTransition");
	PropOffsets_PlayerPawn.bBadConnectionAlert = cls->GetPropertyDataOffset("bBadConnectionAlert");
	PropOffsets_PlayerPawn.bCenterView = cls->GetPropertyDataOffset("bCenterView");
	PropOffsets_PlayerPawn.bCheatsEnabled = cls->GetPropertyDataOffset("bCheatsEnabled");
	PropOffsets_PlayerPawn.bDelayedCommand = cls->GetPropertyDataOffset("bDelayedCommand");
	PropOffsets_PlayerPawn.bEdgeBack = cls->GetPropertyDataOffset("bEdgeBack");
	PropOffsets_PlayerPawn.bEdgeForward = cls->GetPropertyDataOffset("bEdgeForward");
	PropOffsets_PlayerPawn.bEdgeLeft = cls->GetPropertyDataOffset("bEdgeLeft");
	PropOffsets_PlayerPawn.bEdgeRight = cls->GetPropertyDataOffset("bEdgeRight");
	PropOffsets_PlayerPawn.bFixedCamera = cls->GetPropertyDataOffset("bFixedCamera");
	PropOffsets_PlayerPawn.bFrozen = cls->GetPropertyDataOffset("bFrozen");
	PropOffsets_PlayerPawn.bInvertMouse = cls->GetPropertyDataOffset("bInvertMouse");
	PropOffsets_PlayerPawn.bIsCrouching = cls->GetPropertyDataOffset("bIsCrouching");
	PropOffsets_PlayerPawn.bIsTurning = cls->GetPropertyDataOffset("bIsTurning");
	PropOffsets_PlayerPawn.bIsTyping = cls->GetPropertyDataOffset("bIsTyping");
	PropOffsets_PlayerPawn.bJumpStatus = cls->GetPropertyDataOffset("bJumpStatus");
	PropOffsets_PlayerPawn.bJustAltFired = cls->GetPropertyDataOffset("bJustAltFired");
	PropOffsets_PlayerPawn.bJustFired = cls->GetPropertyDataOffset("bJustFired");
	PropOffsets_PlayerPawn.bKeyboardLook = cls->GetPropertyDataOffset("bKeyboardLook");
	PropOffsets_PlayerPawn.bLookUpStairs = cls->GetPropertyDataOffset("bLookUpStairs");
	PropOffsets_PlayerPawn.bMaxMouseSmoothing = cls->GetPropertyDataOffset("bMaxMouseSmoothing");
	PropOffsets_PlayerPawn.bMessageBeep = cls->GetPropertyDataOffset("bMessageBeep");
	PropOffsets_PlayerPawn.bMouseZeroed = cls->GetPropertyDataOffset("bMouseZeroed");
	PropOffsets_PlayerPawn.bNeverAutoSwitch = cls->GetPropertyDataOffset("bNeverAutoSwitch");
	PropOffsets_PlayerPawn.bNoFlash = cls->GetPropertyDataOffset("bNoFlash");
	PropOffsets_PlayerPawn.bNoVoices = cls->GetPropertyDataOffset("bNoVoices");
	PropOffsets_PlayerPawn.bPressedJump = cls->GetPropertyDataOffset("bPressedJump");
	PropOffsets_PlayerPawn.bReadyToPlay = cls->GetPropertyDataOffset("bReadyToPlay");
	PropOffsets_PlayerPawn.bReducedVis = cls->GetPropertyDataOffset("bReducedVis");
	PropOffsets_PlayerPawn.bRising = cls->GetPropertyDataOffset("bRising");
	PropOffsets_PlayerPawn.bShakeDir = cls->GetPropertyDataOffset("bShakeDir");
	PropOffsets_PlayerPawn.bShowMenu = cls->GetPropertyDataOffset("bShowMenu");
	PropOffsets_PlayerPawn.bShowScores = cls->GetPropertyDataOffset("bShowScores");
	PropOffsets_PlayerPawn.bSinglePlayer = cls->GetPropertyDataOffset("bSinglePlayer");
	PropOffsets_PlayerPawn.bSnapToLevel = cls->GetPropertyDataOffset("bSnapToLevel");
	PropOffsets_PlayerPawn.bSpecialMenu = cls->GetPropertyDataOffset("bSpecialMenu");
	PropOffsets_PlayerPawn.bUpdatePosition = cls->GetPropertyDataOffset("bUpdatePosition");
	PropOffsets_PlayerPawn.bUpdating = cls->GetPropertyDataOffset("bUpdating");
	PropOffsets_PlayerPawn.bWasBack = cls->GetPropertyDataOffset("bWasBack");
	PropOffsets_PlayerPawn.bWasForward = cls->GetPropertyDataOffset("bWasForward");
	PropOffsets_PlayerPawn.bWasLeft = cls->GetPropertyDataOffset("bWasLeft");
	PropOffsets_PlayerPawn.bWasRight = cls->GetPropertyDataOffset("bWasRight");
	PropOffsets_PlayerPawn.bWokeUp = cls->GetPropertyDataOffset("bWokeUp");
	PropOffsets_PlayerPawn.bZooming = cls->GetPropertyDataOffset("bZooming");
	PropOffsets_PlayerPawn.bobtime = cls->GetPropertyDataOffset("bobtime");
	PropOffsets_PlayerPawn.maxshake = cls->GetPropertyDataOffset("maxshake");
	PropOffsets_PlayerPawn.myHUD = cls->GetPropertyDataOffset("myHUD");
	PropOffsets_PlayerPawn.ngSecretSet = cls->GetPropertyDataOffset("ngSecretSet");
	PropOffsets_PlayerPawn.ngWorldSecret = cls->GetPropertyDataOffset("ngWorldSecret");
	PropOffsets_PlayerPawn.shakemag = cls->GetPropertyDataOffset("shakemag");
	PropOffsets_PlayerPawn.shaketimer = cls->GetPropertyDataOffset("shaketimer");
	PropOffsets_PlayerPawn.shakevert = cls->GetPropertyDataOffset("shakevert");
	PropOffsets_PlayerPawn.verttimer = cls->GetPropertyDataOffset("verttimer");
}

PropertyOffsets_PlayerReplicationInfo PropOffsets_PlayerReplicationInfo;

static void InitPropertyOffsets_PlayerReplicationInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "PlayerReplicationInfo"));
	if (!cls)
	{
		memset(&PropOffsets_PlayerReplicationInfo, 0xff, sizeof(PropOffsets_PlayerReplicationInfo));
		return;
	}
	PropOffsets_PlayerReplicationInfo.Deaths = cls->GetPropertyDataOffset("Deaths");
	PropOffsets_PlayerReplicationInfo.HasFlag = cls->GetPropertyDataOffset("HasFlag");
	PropOffsets_PlayerReplicationInfo.OldName = cls->GetPropertyDataOffset("OldName");
	PropOffsets_PlayerReplicationInfo.PacketLoss = cls->GetPropertyDataOffset("PacketLoss");
	PropOffsets_PlayerReplicationInfo.Ping = cls->GetPropertyDataOffset("Ping");
	PropOffsets_PlayerReplicationInfo.PlayerID = cls->GetPropertyDataOffset("PlayerID");
	PropOffsets_PlayerReplicationInfo.PlayerLocation = cls->GetPropertyDataOffset("PlayerLocation");
	PropOffsets_PlayerReplicationInfo.PlayerName = cls->GetPropertyDataOffset("PlayerName");
	PropOffsets_PlayerReplicationInfo.PlayerZone = cls->GetPropertyDataOffset("PlayerZone");
	PropOffsets_PlayerReplicationInfo.Score = cls->GetPropertyDataOffset("Score");
	PropOffsets_PlayerReplicationInfo.StartTime = cls->GetPropertyDataOffset("StartTime");
	PropOffsets_PlayerReplicationInfo.TalkTexture = cls->GetPropertyDataOffset("TalkTexture");
	PropOffsets_PlayerReplicationInfo.Team = cls->GetPropertyDataOffset("Team");
	PropOffsets_PlayerReplicationInfo.TeamID = cls->GetPropertyDataOffset("TeamID");
	PropOffsets_PlayerReplicationInfo.TeamName = cls->GetPropertyDataOffset("TeamName");
	PropOffsets_PlayerReplicationInfo.TimeAcc = cls->GetPropertyDataOffset("TimeAcc");
	PropOffsets_PlayerReplicationInfo.VoiceType = cls->GetPropertyDataOffset("VoiceType");
	PropOffsets_PlayerReplicationInfo.bAdmin = cls->GetPropertyDataOffset("bAdmin");
	PropOffsets_PlayerReplicationInfo.bFeigningDeath = cls->GetPropertyDataOffset("bFeigningDeath");
	PropOffsets_PlayerReplicationInfo.bIsABot = cls->GetPropertyDataOffset("bIsABot");
	PropOffsets_PlayerReplicationInfo.bIsFemale = cls->GetPropertyDataOffset("bIsFemale");
	PropOffsets_PlayerReplicationInfo.bIsSpectator = cls->GetPropertyDataOffset("bIsSpectator");
	PropOffsets_PlayerReplicationInfo.bWaitingPlayer = cls->GetPropertyDataOffset("bWaitingPlayer");
}

PropertyOffsets_Weapon PropOffsets_Weapon;

static void InitPropertyOffsets_Weapon(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Weapon"));
	if (!cls)
	{
		memset(&PropOffsets_Weapon, 0xff, sizeof(PropOffsets_Weapon));
		return;
	}
	PropOffsets_Weapon.AIRating = cls->GetPropertyDataOffset("AIRating");
	PropOffsets_Weapon.AdjustedAim = cls->GetPropertyDataOffset("AdjustedAim");
	PropOffsets_Weapon.AltDamageType = cls->GetPropertyDataOffset("AltDamageType");
	PropOffsets_Weapon.AltFireSound = cls->GetPropertyDataOffset("AltFireSound");
	PropOffsets_Weapon.AltProjectileClass = cls->GetPropertyDataOffset("AltProjectileClass");
	PropOffsets_Weapon.AltProjectileSpeed = cls->GetPropertyDataOffset("AltProjectileSpeed");
	PropOffsets_Weapon.AltRefireRate = cls->GetPropertyDataOffset("AltRefireRate");
	PropOffsets_Weapon.AmmoName = cls->GetPropertyDataOffset("AmmoName");
	PropOffsets_Weapon.AmmoType = cls->GetPropertyDataOffset("AmmoType");
	PropOffsets_Weapon.CockingSound = cls->GetPropertyDataOffset("CockingSound");
	PropOffsets_Weapon.DeathMessage = cls->GetPropertyDataOffset("DeathMessage");
	PropOffsets_Weapon.FireOffset = cls->GetPropertyDataOffset("FireOffset");
	PropOffsets_Weapon.FireSound = cls->GetPropertyDataOffset("FireSound");
	PropOffsets_Weapon.FiringSpeed = cls->GetPropertyDataOffset("FiringSpeed");
	PropOffsets_Weapon.FlareOffset = cls->GetPropertyDataOffset("FlareOffset");
	PropOffsets_Weapon.FlashC = cls->GetPropertyDataOffset("FlashC");
	PropOffsets_Weapon.FlashLength = cls->GetPropertyDataOffset("FlashLength");
	PropOffsets_Weapon.FlashO = cls->GetPropertyDataOffset("FlashO");
	PropOffsets_Weapon.FlashS = cls->GetPropertyDataOffset("FlashS");
	PropOffsets_Weapon.FlashTime = cls->GetPropertyDataOffset("FlashTime");
	PropOffsets_Weapon.FlashY = cls->GetPropertyDataOffset("FlashY");
	PropOffsets_Weapon.MFTexture = cls->GetPropertyDataOffset("MFTexture");
	PropOffsets_Weapon.MaxTargetRange = cls->GetPropertyDataOffset("MaxTargetRange");
	PropOffsets_Weapon.MessageNoAmmo = cls->GetPropertyDataOffset("MessageNoAmmo");
	PropOffsets_Weapon.Misc1Sound = cls->GetPropertyDataOffset("Misc1Sound");
	PropOffsets_Weapon.Misc2Sound = cls->GetPropertyDataOffset("Misc2Sound");
	PropOffsets_Weapon.Misc3Sound = cls->GetPropertyDataOffset("Misc3Sound");
	PropOffsets_Weapon.MuzzleFlare = cls->GetPropertyDataOffset("MuzzleFlare");
	PropOffsets_Weapon.MuzzleScale = cls->GetPropertyDataOffset("MuzzleScale");
	PropOffsets_Weapon.MyDamageType = cls->GetPropertyDataOffset("MyDamageType");
	PropOffsets_Weapon.NameColor = cls->GetPropertyDataOffset("NameColor");
	PropOffsets_Weapon.PickupAmmoCount = cls->GetPropertyDataOffset("PickupAmmoCount");
	PropOffsets_Weapon.ProjectileClass = cls->GetPropertyDataOffset("ProjectileClass");
	PropOffsets_Weapon.ProjectileSpeed = cls->GetPropertyDataOffset("ProjectileSpeed");
	PropOffsets_Weapon.RefireRate = cls->GetPropertyDataOffset("RefireRate");
	PropOffsets_Weapon.ReloadCount = cls->GetPropertyDataOffset("ReloadCount");
	PropOffsets_Weapon.SelectSound = cls->GetPropertyDataOffset("SelectSound");
	PropOffsets_Weapon.aimerror = cls->GetPropertyDataOffset("aimerror");
	PropOffsets_Weapon.bAltInstantHit = cls->GetPropertyDataOffset("bAltInstantHit");
	PropOffsets_Weapon.bAltWarnTarget = cls->GetPropertyDataOffset("bAltWarnTarget");
	PropOffsets_Weapon.bCanThrow = cls->GetPropertyDataOffset("bCanThrow");
	PropOffsets_Weapon.bChangeWeapon = cls->GetPropertyDataOffset("bChangeWeapon");
	PropOffsets_Weapon.bDrawMuzzleFlash = cls->GetPropertyDataOffset("bDrawMuzzleFlash");
	PropOffsets_Weapon.bHideWeapon = cls->GetPropertyDataOffset("bHideWeapon");
	PropOffsets_Weapon.bInstantHit = cls->GetPropertyDataOffset("bInstantHit");
	PropOffsets_Weapon.bLockedOn = cls->GetPropertyDataOffset("bLockedOn");
	PropOffsets_Weapon.bMeleeWeapon = cls->GetPropertyDataOffset("bMeleeWeapon");
	PropOffsets_Weapon.bMuzzleFlash = cls->GetPropertyDataOffset("bMuzzleFlash");
	PropOffsets_Weapon.bOwnsCrosshair = cls->GetPropertyDataOffset("bOwnsCrosshair");
	PropOffsets_Weapon.bPointing = cls->GetPropertyDataOffset("bPointing");
	PropOffsets_Weapon.bRapidFire = cls->GetPropertyDataOffset("bRapidFire");
	PropOffsets_Weapon.bRecommendAltSplashDamage = cls->GetPropertyDataOffset("bRecommendAltSplashDamage");
	PropOffsets_Weapon.bRecommendSplashDamage = cls->GetPropertyDataOffset("bRecommendSplashDamage");
	PropOffsets_Weapon.bSetFlashTime = cls->GetPropertyDataOffset("bSetFlashTime");
	PropOffsets_Weapon.bSpecialIcon = cls->GetPropertyDataOffset("bSpecialIcon");
	PropOffsets_Weapon.bSplashDamage = cls->GetPropertyDataOffset("bSplashDamage");
	PropOffsets_Weapon.bWarnTarget = cls->GetPropertyDataOffset("bWarnTarget");
	PropOffsets_Weapon.bWeaponStay = cls->GetPropertyDataOffset("bWeaponStay");
	PropOffsets_Weapon.bWeaponUp = cls->GetPropertyDataOffset("bWeaponUp");
	PropOffsets_Weapon.shakemag = cls->GetPropertyDataOffset("shakemag");
	PropOffsets_Weapon.shaketime = cls->GetPropertyDataOffset("shaketime");
	PropOffsets_Weapon.shakevert = cls->GetPropertyDataOffset("shakevert");
}

PropertyOffsets_GameInfo PropOffsets_GameInfo;

static void InitPropertyOffsets_GameInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "GameInfo"));
	if (!cls)
	{
		memset(&PropOffsets_GameInfo, 0xff, sizeof(PropOffsets_GameInfo));
		return;
	}
	PropOffsets_GameInfo.AdminPassword = cls->GetPropertyDataOffset("AdminPassword");
	PropOffsets_GameInfo.AutoAim = cls->GetPropertyDataOffset("AutoAim");
	PropOffsets_GameInfo.BaseMutator = cls->GetPropertyDataOffset("BaseMutator");
	PropOffsets_GameInfo.BeaconName = cls->GetPropertyDataOffset("BeaconName");
	PropOffsets_GameInfo.BotMenuType = cls->GetPropertyDataOffset("BotMenuType");
	PropOffsets_GameInfo.CurrentID = cls->GetPropertyDataOffset("CurrentID");
	PropOffsets_GameInfo.DMMessageClass = cls->GetPropertyDataOffset("DMMessageClass");
	PropOffsets_GameInfo.DamageMutator = cls->GetPropertyDataOffset("DamageMutator");
	PropOffsets_GameInfo.DeathMessageClass = cls->GetPropertyDataOffset("DeathMessageClass");
	PropOffsets_GameInfo.DefaultPlayerClass = cls->GetPropertyDataOffset("DefaultPlayerClass");
	PropOffsets_GameInfo.DefaultPlayerName = cls->GetPropertyDataOffset("DefaultPlayerName");
	PropOffsets_GameInfo.DefaultPlayerState = cls->GetPropertyDataOffset("DefaultPlayerState");
	PropOffsets_GameInfo.DefaultWeapon = cls->GetPropertyDataOffset("DefaultWeapon");
	PropOffsets_GameInfo.DemoBuild = cls->GetPropertyDataOffset("DemoBuild");
	PropOffsets_GameInfo.DemoHasTuts = cls->GetPropertyDataOffset("DemoHasTuts");
	PropOffsets_GameInfo.Difficulty = cls->GetPropertyDataOffset("Difficulty");
	PropOffsets_GameInfo.EnabledMutators = cls->GetPropertyDataOffset("EnabledMutators");
	PropOffsets_GameInfo.EnteredMessage = cls->GetPropertyDataOffset("EnteredMessage");
	PropOffsets_GameInfo.FailedPlaceMessage = cls->GetPropertyDataOffset("FailedPlaceMessage");
	PropOffsets_GameInfo.FailedSpawnMessage = cls->GetPropertyDataOffset("FailedSpawnMessage");
	PropOffsets_GameInfo.FailedTeamMessage = cls->GetPropertyDataOffset("FailedTeamMessage");
	PropOffsets_GameInfo.GameMenuType = cls->GetPropertyDataOffset("GameMenuType");
	PropOffsets_GameInfo.GameName = cls->GetPropertyDataOffset("GameName");
	PropOffsets_GameInfo.GameOptionsMenuType = cls->GetPropertyDataOffset("GameOptionsMenuType");
	PropOffsets_GameInfo.GamePassword = cls->GetPropertyDataOffset("GamePassword");
	PropOffsets_GameInfo.GameReplicationInfo = cls->GetPropertyDataOffset("GameReplicationInfo");
	PropOffsets_GameInfo.GameReplicationInfoClass = cls->GetPropertyDataOffset("GameReplicationInfoClass");
	PropOffsets_GameInfo.GameSpeed = cls->GetPropertyDataOffset("GameSpeed");
	PropOffsets_GameInfo.GameUMenuType = cls->GetPropertyDataOffset("GameUMenuType");
	PropOffsets_GameInfo.HUDType = cls->GetPropertyDataOffset("HUDType");
	PropOffsets_GameInfo.IPBanned = cls->GetPropertyDataOffset("IPBanned");
	PropOffsets_GameInfo.IPPolicies = cls->GetPropertyDataOffset("IPPolicies");
	PropOffsets_GameInfo.ItemGoals = cls->GetPropertyDataOffset("ItemGoals");
	PropOffsets_GameInfo.KillGoals = cls->GetPropertyDataOffset("KillGoals");
	PropOffsets_GameInfo.LeftMessage = cls->GetPropertyDataOffset("LeftMessage");
	PropOffsets_GameInfo.LocalLog = cls->GetPropertyDataOffset("LocalLog");
	PropOffsets_GameInfo.LocalLogFileName = cls->GetPropertyDataOffset("LocalLogFileName");
	PropOffsets_GameInfo.MapListType = cls->GetPropertyDataOffset("MapListType");
	PropOffsets_GameInfo.MapPrefix = cls->GetPropertyDataOffset("MapPrefix");
	PropOffsets_GameInfo.MaxPlayers = cls->GetPropertyDataOffset("MaxPlayers");
	PropOffsets_GameInfo.MaxSpectators = cls->GetPropertyDataOffset("MaxSpectators");
	PropOffsets_GameInfo.MaxedOutMessage = cls->GetPropertyDataOffset("MaxedOutMessage");
	PropOffsets_GameInfo.MessageMutator = cls->GetPropertyDataOffset("MessageMutator");
	PropOffsets_GameInfo.MultiplayerUMenuType = cls->GetPropertyDataOffset("MultiplayerUMenuType");
	PropOffsets_GameInfo.MutatorClass = cls->GetPropertyDataOffset("MutatorClass");
	PropOffsets_GameInfo.NameChangedMessage = cls->GetPropertyDataOffset("NameChangedMessage");
	PropOffsets_GameInfo.NeedPassword = cls->GetPropertyDataOffset("NeedPassword");
	PropOffsets_GameInfo.NumPlayers = cls->GetPropertyDataOffset("NumPlayers");
	PropOffsets_GameInfo.NumSpectators = cls->GetPropertyDataOffset("NumSpectators");
	PropOffsets_GameInfo.RulesMenuType = cls->GetPropertyDataOffset("RulesMenuType");
	PropOffsets_GameInfo.ScoreBoardType = cls->GetPropertyDataOffset("ScoreBoardType");
	PropOffsets_GameInfo.SecretGoals = cls->GetPropertyDataOffset("SecretGoals");
	PropOffsets_GameInfo.SentText = cls->GetPropertyDataOffset("SentText");
	PropOffsets_GameInfo.ServerLogName = cls->GetPropertyDataOffset("ServerLogName");
	PropOffsets_GameInfo.SettingsMenuType = cls->GetPropertyDataOffset("SettingsMenuType");
	PropOffsets_GameInfo.SpecialDamageString = cls->GetPropertyDataOffset("SpecialDamageString");
	PropOffsets_GameInfo.StartTime = cls->GetPropertyDataOffset("StartTime");
	PropOffsets_GameInfo.StatLogClass = cls->GetPropertyDataOffset("StatLogClass");
	PropOffsets_GameInfo.SwitchLevelMessage = cls->GetPropertyDataOffset("SwitchLevelMessage");
	PropOffsets_GameInfo.WaterZoneType = cls->GetPropertyDataOffset("WaterZoneType");
	PropOffsets_GameInfo.WorldLog = cls->GetPropertyDataOffset("WorldLog");
	PropOffsets_GameInfo.WorldLogFileName = cls->GetPropertyDataOffset("WorldLogFileName");
	PropOffsets_GameInfo.WrongPassword = cls->GetPropertyDataOffset("WrongPassword");
	PropOffsets_GameInfo.bAllowFOV = cls->GetPropertyDataOffset("bAllowFOV");
	PropOffsets_GameInfo.bAlternateMode = cls->GetPropertyDataOffset("bAlternateMode");
	PropOffsets_GameInfo.bBatchLocal = cls->GetPropertyDataOffset("bBatchLocal");
	PropOffsets_GameInfo.bCanChangeSkin = cls->GetPropertyDataOffset("bCanChangeSkin");
	PropOffsets_GameInfo.bCanViewOthers = cls->GetPropertyDataOffset("bCanViewOthers");
	PropOffsets_GameInfo.bClassicDeathMessages = cls->GetPropertyDataOffset("bClassicDeathMessages");
	PropOffsets_GameInfo.bCoopWeaponMode = cls->GetPropertyDataOffset("bCoopWeaponMode");
	PropOffsets_GameInfo.bDeathMatch = cls->GetPropertyDataOffset("bDeathMatch");
	PropOffsets_GameInfo.bExternalBatcher = cls->GetPropertyDataOffset("bExternalBatcher");
	PropOffsets_GameInfo.bGameEnded = cls->GetPropertyDataOffset("bGameEnded");
	PropOffsets_GameInfo.bHumansOnly = cls->GetPropertyDataOffset("bHumansOnly");
	PropOffsets_GameInfo.bLocalLog = cls->GetPropertyDataOffset("bLocalLog");
	PropOffsets_GameInfo.bLoggingGame = cls->GetPropertyDataOffset("bLoggingGame");
	PropOffsets_GameInfo.bLowGore = cls->GetPropertyDataOffset("bLowGore");
	PropOffsets_GameInfo.bMuteSpectators = cls->GetPropertyDataOffset("bMuteSpectators");
	PropOffsets_GameInfo.bNoCheating = cls->GetPropertyDataOffset("bNoCheating");
	PropOffsets_GameInfo.bNoMonsters = cls->GetPropertyDataOffset("bNoMonsters");
	PropOffsets_GameInfo.bOverTime = cls->GetPropertyDataOffset("bOverTime");
	PropOffsets_GameInfo.bPauseable = cls->GetPropertyDataOffset("bPauseable");
	PropOffsets_GameInfo.bRestartLevel = cls->GetPropertyDataOffset("bRestartLevel");
	PropOffsets_GameInfo.bTeamGame = cls->GetPropertyDataOffset("bTeamGame");
	PropOffsets_GameInfo.bVeryLowGore = cls->GetPropertyDataOffset("bVeryLowGore");
	PropOffsets_GameInfo.bWorldLog = cls->GetPropertyDataOffset("bWorldLog");

	if (packages->IsUnreal1_227())
	{
		PropOffsets_GameInfo.LastPreloginIP = cls->GetPropertyDataOffset("LastPreloginIP");
		PropOffsets_GameInfo.LastLoginPlayerNames = cls->GetPropertyDataOffset("LastLoginPlayerNames");
		PropOffsets_GameInfo.LastPreloginIdentity = cls->GetPropertyDataOffset("LastPreloginIdentity");
		PropOffsets_GameInfo.LastPreloginIdent = cls->GetPropertyDataOffset("LastPreloginIdent");
		PropOffsets_GameInfo.MaleGender = cls->GetPropertyDataOffset("MaleGender");
		PropOffsets_GameInfo.FemaleGender = cls->GetPropertyDataOffset("FemaleGender");
		PropOffsets_GameInfo.GameRules = cls->GetPropertyDataOffset("GameRules");
		PropOffsets_GameInfo.AccessManager = cls->GetPropertyDataOffset("AccessManager");
		PropOffsets_GameInfo.AccessManagerClass = cls->GetPropertyDataOffset("AccessManagerClass");
		PropOffsets_GameInfo.BleedingDamageMin = cls->GetPropertyDataOffset("BleedingDamageMin");
		PropOffsets_GameInfo.BleedingDamageMax = cls->GetPropertyDataOffset("BleedingDamageMax");
		PropOffsets_GameInfo.bBleedingEnabled = cls->GetPropertyDataOffset("bBleedingEnabled");
		PropOffsets_GameInfo.bBleedingDamageEnabled = cls->GetPropertyDataOffset("bBleedingDamageEnabled");
		PropOffsets_GameInfo.bAllHealthStopsBleeding = cls->GetPropertyDataOffset("bAllHealthStopsBleeding");
		PropOffsets_GameInfo.bBandagesStopBleeding = cls->GetPropertyDataOffset("bBandagesStopBleeding");
		PropOffsets_GameInfo.bMessageAdminsAliases = cls->GetPropertyDataOffset("bMessageAdminsAliases");
		PropOffsets_GameInfo.bLogNewPlayerAliases = cls->GetPropertyDataOffset("bLogNewPlayerAliases");
		PropOffsets_GameInfo.bLogDownloadsToClient = cls->GetPropertyDataOffset("bLogDownloadsToClient");
		PropOffsets_GameInfo.bHandleDownloadMessaging = cls->GetPropertyDataOffset("bHandleDownloadMessaging");
		PropOffsets_GameInfo.bShowRecoilAnimations = cls->GetPropertyDataOffset("bShowRecoilAnimations");
		PropOffsets_GameInfo.bCastShadow = cls->GetPropertyDataOffset("bCastShadow");
		PropOffsets_GameInfo.bDecoShadows = cls->GetPropertyDataOffset("bDecoShadows");
		PropOffsets_GameInfo.bCastProjectorShadows = cls->GetPropertyDataOffset("bCastProjectorShadows");
		PropOffsets_GameInfo.bUseRealtimeShadow = cls->GetPropertyDataOffset("bUseRealtimeShadow");
		PropOffsets_GameInfo.bNoWalkInAir = cls->GetPropertyDataOffset("bNoWalkInAir");
		PropOffsets_GameInfo.bProjectorDecals = cls->GetPropertyDataOffset("bProjectorDecals");
		PropOffsets_GameInfo.bIsSavedGame = cls->GetPropertyDataOffset("bIsSavedGame");
		PropOffsets_GameInfo.bAlwaysEnhancedSightCheck = cls->GetPropertyDataOffset("bAlwaysEnhancedSightCheck");
	}
}

PropertyOffsets_ZoneInfo PropOffsets_ZoneInfo;

static void InitPropertyOffsets_ZoneInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "ZoneInfo"));
	if (!cls)
	{
		memset(&PropOffsets_ZoneInfo, 0xff, sizeof(PropOffsets_ZoneInfo));
		return;
	}
	PropOffsets_ZoneInfo.AmbientBrightness = cls->GetPropertyDataOffset("AmbientBrightness");
	PropOffsets_ZoneInfo.AmbientHue = cls->GetPropertyDataOffset("AmbientHue");
	PropOffsets_ZoneInfo.AmbientSaturation = cls->GetPropertyDataOffset("AmbientSaturation");
	PropOffsets_ZoneInfo.CutoffHz = cls->GetPropertyDataOffset("CutoffHz");
	PropOffsets_ZoneInfo.DamagePerSec = cls->GetPropertyDataOffset("DamagePerSec");
	PropOffsets_ZoneInfo.DamageString = cls->GetPropertyDataOffset("DamageString");
	PropOffsets_ZoneInfo.DamageType = cls->GetPropertyDataOffset("DamageType");
	PropOffsets_ZoneInfo.Delay = cls->GetPropertyDataOffset("Delay");
	PropOffsets_ZoneInfo.EntryActor = cls->GetPropertyDataOffset("EntryActor");
	PropOffsets_ZoneInfo.EntrySound = cls->GetPropertyDataOffset("EntrySound");
	PropOffsets_ZoneInfo.EnvironmentMap = cls->GetPropertyDataOffset("EnvironmentMap");
	PropOffsets_ZoneInfo.ExitActor = cls->GetPropertyDataOffset("ExitActor");
	PropOffsets_ZoneInfo.ExitSound = cls->GetPropertyDataOffset("ExitSound");
	PropOffsets_ZoneInfo.FogColor = cls->GetPropertyDataOffset("FogColor");
	PropOffsets_ZoneInfo.FogDistance = cls->GetPropertyDataOffset("FogDistance");
	PropOffsets_ZoneInfo.Gain = cls->GetPropertyDataOffset("Gain");
	PropOffsets_ZoneInfo.LensFlare = cls->GetPropertyDataOffset("LensFlare");
	PropOffsets_ZoneInfo.LensFlareOffset = cls->GetPropertyDataOffset("LensFlareOffset");
	PropOffsets_ZoneInfo.LensFlareScale = cls->GetPropertyDataOffset("LensFlareScale");
	PropOffsets_ZoneInfo.MasterGain = cls->GetPropertyDataOffset("MasterGain");
	PropOffsets_ZoneInfo.MaxCarcasses = cls->GetPropertyDataOffset("MaxCarcasses");
	PropOffsets_ZoneInfo.MaxLightCount = cls->GetPropertyDataOffset("MaxLightCount");
	PropOffsets_ZoneInfo.MaxLightingPolyCount = cls->GetPropertyDataOffset("MaxLightingPolyCount");
	PropOffsets_ZoneInfo.MinLightCount = cls->GetPropertyDataOffset("MinLightCount");
	PropOffsets_ZoneInfo.MinLightingPolyCount = cls->GetPropertyDataOffset("MinLightingPolyCount");
	PropOffsets_ZoneInfo.NumCarcasses = cls->GetPropertyDataOffset("NumCarcasses");
	PropOffsets_ZoneInfo.SkyZone = cls->GetPropertyDataOffset("SkyZone");
	PropOffsets_ZoneInfo.SpeedOfSound = cls->GetPropertyDataOffset("SpeedOfSound");
	PropOffsets_ZoneInfo.TexUPanSpeed = cls->GetPropertyDataOffset("TexUPanSpeed");
	PropOffsets_ZoneInfo.TexVPanSpeed = cls->GetPropertyDataOffset("TexVPanSpeed");
	PropOffsets_ZoneInfo.ViewFlash = cls->GetPropertyDataOffset("ViewFlash");
	PropOffsets_ZoneInfo.ViewFog = cls->GetPropertyDataOffset("ViewFog");
	PropOffsets_ZoneInfo.ZoneFluidFriction = cls->GetPropertyDataOffset("ZoneFluidFriction");
	PropOffsets_ZoneInfo.ZoneGravity = cls->GetPropertyDataOffset("ZoneGravity");
	PropOffsets_ZoneInfo.ZoneGroundFriction = cls->GetPropertyDataOffset("ZoneGroundFriction");
	PropOffsets_ZoneInfo.ZoneName = cls->GetPropertyDataOffset("ZoneName");
	PropOffsets_ZoneInfo.ZonePlayerCount = cls->GetPropertyDataOffset("ZonePlayerCount");
	PropOffsets_ZoneInfo.ZonePlayerEvent = cls->GetPropertyDataOffset("ZonePlayerEvent");
	PropOffsets_ZoneInfo.ZoneTag = cls->GetPropertyDataOffset("ZoneTag");
	PropOffsets_ZoneInfo.ZoneTerminalVelocity = cls->GetPropertyDataOffset("ZoneTerminalVelocity");
	PropOffsets_ZoneInfo.ZoneVelocity = cls->GetPropertyDataOffset("ZoneVelocity");
	PropOffsets_ZoneInfo.bBounceVelocity = cls->GetPropertyDataOffset("bBounceVelocity");
	PropOffsets_ZoneInfo.bDestructive = cls->GetPropertyDataOffset("bDestructive");
	PropOffsets_ZoneInfo.bFogZone = cls->GetPropertyDataOffset("bFogZone");
	PropOffsets_ZoneInfo.bGravityZone = cls->GetPropertyDataOffset("bGravityZone");
	PropOffsets_ZoneInfo.bKillZone = cls->GetPropertyDataOffset("bKillZone");
	PropOffsets_ZoneInfo.bMoveProjectiles = cls->GetPropertyDataOffset("bMoveProjectiles");
	PropOffsets_ZoneInfo.bNeutralZone = cls->GetPropertyDataOffset("bNeutralZone");
	PropOffsets_ZoneInfo.bNoInventory = cls->GetPropertyDataOffset("bNoInventory");
	PropOffsets_ZoneInfo.bPainZone = cls->GetPropertyDataOffset("bPainZone");
	PropOffsets_ZoneInfo.bRaytraceReverb = cls->GetPropertyDataOffset("bRaytraceReverb");
	PropOffsets_ZoneInfo.bReverbZone = cls->GetPropertyDataOffset("bReverbZone");
	PropOffsets_ZoneInfo.bWaterZone = cls->GetPropertyDataOffset("bWaterZone");
	PropOffsets_ZoneInfo.locationid = cls->GetPropertyDataOffset("locationid");

	if (packages->IsUnreal1_227())
	{
		PropOffsets_ZoneInfo.SkyZoneInfoTag = cls->GetPropertyDataOffset("SkyZoneInfoTag");
		PropOffsets_ZoneInfo.SkyZoneInfoLevelID = cls->GetPropertyDataOffset("SkyZoneInfoLevelID");
		PropOffsets_ZoneInfo.MinWalkableZ = cls->GetPropertyDataOffset("MinWalkableZ");
		PropOffsets_ZoneInfo.ZoneTimeDilation = cls->GetPropertyDataOffset("ZoneTimeDilation");
		PropOffsets_ZoneInfo.bDistanceFogClips = cls->GetPropertyDataOffset("bDistanceFogClips");
		PropOffsets_ZoneInfo.bDistanceFog = cls->GetPropertyDataOffset("bDistanceFog");
		PropOffsets_ZoneInfo.FogDistanceStart = cls->GetPropertyDataOffset("FogDistanceStart");
		PropOffsets_ZoneInfo.bZoneBasedFog = cls->GetPropertyDataOffset("bZoneBasedFog");
		PropOffsets_ZoneInfo.FadeTime = cls->GetPropertyDataOffset("FadeTime");
		PropOffsets_ZoneInfo.EnvironmentUScale = cls->GetPropertyDataOffset("EnvironmentUScale");
		PropOffsets_ZoneInfo.EnvironmentVScale = cls->GetPropertyDataOffset("EnvironmentVScale");
		PropOffsets_ZoneInfo.EnvironmentColor = cls->GetPropertyDataOffset("EnvironmentColor");
		PropOffsets_ZoneInfo.DirtyShadowLevel = cls->GetPropertyDataOffset("DirtyShadowLevel");
		PropOffsets_ZoneInfo.LightMapDetailLevels = cls->GetPropertyDataOffset("LightMapDetailLevels");
		PropOffsets_ZoneInfo.EFXAmbients = cls->GetPropertyDataOffset("EFXAmbients");
		PropOffsets_ZoneInfo.VisNotify = cls->GetPropertyDataOffset("VisNotify");
		PropOffsets_ZoneInfo.bRepZoneProperties = cls->GetPropertyDataOffset("bRepZoneProperties");
	}
}

PropertyOffsets_Canvas PropOffsets_Canvas;

static void InitPropertyOffsets_Canvas(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Canvas"));
	if (!cls)
	{
		memset(&PropOffsets_Canvas, 0xff, sizeof(PropOffsets_Canvas));
		return;
	}
	PropOffsets_Canvas.BigFont = cls->GetPropertyDataOffset("BigFont");
	PropOffsets_Canvas.ClipX = cls->GetPropertyDataOffset("ClipX");
	PropOffsets_Canvas.ClipY = cls->GetPropertyDataOffset("ClipY");
	PropOffsets_Canvas.CurX = cls->GetPropertyDataOffset("CurX");
	PropOffsets_Canvas.CurY = cls->GetPropertyDataOffset("CurY");
	PropOffsets_Canvas.CurYL = cls->GetPropertyDataOffset("CurYL");
	PropOffsets_Canvas.DrawColor = cls->GetPropertyDataOffset("DrawColor");
	PropOffsets_Canvas.Font = cls->GetPropertyDataOffset("Font");
	PropOffsets_Canvas.FramePtr = cls->GetPropertyDataOffset("FramePtr");
	PropOffsets_Canvas.LargeFont = cls->GetPropertyDataOffset("LargeFont");
	PropOffsets_Canvas.MedFont = cls->GetPropertyDataOffset("MedFont");
	PropOffsets_Canvas.OrgX = cls->GetPropertyDataOffset("OrgX");
	PropOffsets_Canvas.OrgY = cls->GetPropertyDataOffset("OrgY");
	PropOffsets_Canvas.RenderPtr = cls->GetPropertyDataOffset("RenderPtr");
	PropOffsets_Canvas.SizeX = cls->GetPropertyDataOffset("SizeX");
	PropOffsets_Canvas.SizeY = cls->GetPropertyDataOffset("SizeY");
	PropOffsets_Canvas.SmallFont = cls->GetPropertyDataOffset("SmallFont");
	PropOffsets_Canvas.SpaceX = cls->GetPropertyDataOffset("SpaceX");
	PropOffsets_Canvas.SpaceY = cls->GetPropertyDataOffset("SpaceY");
	PropOffsets_Canvas.Style = cls->GetPropertyDataOffset("Style");
	PropOffsets_Canvas.Viewport = cls->GetPropertyDataOffset("Viewport");
	PropOffsets_Canvas.Z = cls->GetPropertyDataOffset("Z");
	PropOffsets_Canvas.bCenter = cls->GetPropertyDataOffset("bCenter");
	PropOffsets_Canvas.bNoSmooth = cls->GetPropertyDataOffset("bNoSmooth");
}

PropertyOffsets_SavedMove PropOffsets_SavedMove;

static void InitPropertyOffsets_SavedMove(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "SavedMove"));
	if (!cls)
	{
		memset(&PropOffsets_SavedMove, 0xff, sizeof(PropOffsets_SavedMove));
		return;
	}
	PropOffsets_SavedMove.Delta = cls->GetPropertyDataOffset("Delta");
	PropOffsets_SavedMove.DodgeMove = cls->GetPropertyDataOffset("DodgeMove");
	PropOffsets_SavedMove.NextMove = cls->GetPropertyDataOffset("NextMove");
	PropOffsets_SavedMove.TimeStamp = cls->GetPropertyDataOffset("TimeStamp");
	PropOffsets_SavedMove.bAltFire = cls->GetPropertyDataOffset("bAltFire");
	PropOffsets_SavedMove.bDuck = cls->GetPropertyDataOffset("bDuck");
	PropOffsets_SavedMove.bFire = cls->GetPropertyDataOffset("bFire");
	PropOffsets_SavedMove.bForceAltFire = cls->GetPropertyDataOffset("bForceAltFire");
	PropOffsets_SavedMove.bForceFire = cls->GetPropertyDataOffset("bForceFire");
	PropOffsets_SavedMove.bPressedJump = cls->GetPropertyDataOffset("bPressedJump");
	PropOffsets_SavedMove.bRun = cls->GetPropertyDataOffset("bRun");
}

PropertyOffsets_StatLog PropOffsets_StatLog;

static void InitPropertyOffsets_StatLog(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "StatLog"));
	if (!cls)
	{
		memset(&PropOffsets_StatLog, 0xff, sizeof(PropOffsets_StatLog));
		return;
	}
	PropOffsets_StatLog.Context = cls->GetPropertyDataOffset("Context");
	PropOffsets_StatLog.DecoderRingURL = cls->GetPropertyDataOffset("DecoderRingURL");
	PropOffsets_StatLog.GameCreator = cls->GetPropertyDataOffset("GameCreator");
	PropOffsets_StatLog.GameCreatorURL = cls->GetPropertyDataOffset("GameCreatorURL");
	PropOffsets_StatLog.GameName = cls->GetPropertyDataOffset("GameName");
	PropOffsets_StatLog.LocalBatcherParams = cls->GetPropertyDataOffset("LocalBatcherParams");
	PropOffsets_StatLog.LocalBatcherURL = cls->GetPropertyDataOffset("LocalBatcherURL");
	PropOffsets_StatLog.LocalLogDir = cls->GetPropertyDataOffset("LocalLogDir");
	PropOffsets_StatLog.LocalStandard = cls->GetPropertyDataOffset("LocalStandard");
	PropOffsets_StatLog.LocalStatsURL = cls->GetPropertyDataOffset("LocalStatsURL");
	PropOffsets_StatLog.LogInfoURL = cls->GetPropertyDataOffset("LogInfoURL");
	PropOffsets_StatLog.LogVersion = cls->GetPropertyDataOffset("LogVersion");
	PropOffsets_StatLog.TimeStamp = cls->GetPropertyDataOffset("TimeStamp");
	PropOffsets_StatLog.WorldBatcherParams = cls->GetPropertyDataOffset("WorldBatcherParams");
	PropOffsets_StatLog.WorldBatcherURL = cls->GetPropertyDataOffset("WorldBatcherURL");
	PropOffsets_StatLog.WorldLogDir = cls->GetPropertyDataOffset("WorldLogDir");
	PropOffsets_StatLog.WorldStandard = cls->GetPropertyDataOffset("WorldStandard");
	PropOffsets_StatLog.WorldStatsURL = cls->GetPropertyDataOffset("WorldStatsURL");
	PropOffsets_StatLog.bWorld = cls->GetPropertyDataOffset("bWorld");
	PropOffsets_StatLog.bWorldBatcherError = cls->GetPropertyDataOffset("bWorldBatcherError");
}

PropertyOffsets_Texture PropOffsets_Texture;

static void InitPropertyOffsets_Texture(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Texture"));
	if (!cls)
	{
		memset(&PropOffsets_Texture, 0xff, sizeof(PropOffsets_Texture));
		return;
	}
	PropOffsets_Texture.Accumulator = cls->GetPropertyDataOffset("Accumulator");
	PropOffsets_Texture.Alpha = cls->GetPropertyDataOffset("Alpha");
	PropOffsets_Texture.AnimCurrent = cls->GetPropertyDataOffset("AnimCurrent");
	PropOffsets_Texture.AnimNext = cls->GetPropertyDataOffset("AnimNext");
	PropOffsets_Texture.BumpMap = cls->GetPropertyDataOffset("BumpMap");
	PropOffsets_Texture.CompFormat = cls->GetPropertyDataOffset("CompFormat");
	PropOffsets_Texture.CompMips = cls->GetPropertyDataOffset("CompMips");
	PropOffsets_Texture.DetailTexture = cls->GetPropertyDataOffset("DetailTexture");
	PropOffsets_Texture.Diffuse = cls->GetPropertyDataOffset("Diffuse");
	PropOffsets_Texture.DrawScale = cls->GetPropertyDataOffset("DrawScale");
	PropOffsets_Texture.FootstepSound = cls->GetPropertyDataOffset("FootstepSound");
	PropOffsets_Texture.Friction = cls->GetPropertyDataOffset("Friction");
	PropOffsets_Texture.HitSound = cls->GetPropertyDataOffset("HitSound");
	PropOffsets_Texture.LODSet = cls->GetPropertyDataOffset("LODSet");
	PropOffsets_Texture.MacroTexture = cls->GetPropertyDataOffset("MacroTexture");
	PropOffsets_Texture.MaxFrameRate = cls->GetPropertyDataOffset("MaxFrameRate");
	PropOffsets_Texture.MinFrameRate = cls->GetPropertyDataOffset("MinFrameRate");
	PropOffsets_Texture.MipMult = cls->GetPropertyDataOffset("MipMult");
	PropOffsets_Texture.Mips = cls->GetPropertyDataOffset("Mips");
	PropOffsets_Texture.PrimeCount = cls->GetPropertyDataOffset("PrimeCount");
	PropOffsets_Texture.PrimeCurrent = cls->GetPropertyDataOffset("PrimeCurrent");
	PropOffsets_Texture.Specular = cls->GetPropertyDataOffset("Specular");
	PropOffsets_Texture.bAutoUPan = cls->GetPropertyDataOffset("bAutoUPan");
	PropOffsets_Texture.bAutoVPan = cls->GetPropertyDataOffset("bAutoVPan");
	PropOffsets_Texture.bBigWavy = cls->GetPropertyDataOffset("bBigWavy");
	PropOffsets_Texture.bCloudWavy = cls->GetPropertyDataOffset("bCloudWavy");
	PropOffsets_Texture.bDirtyShadows = cls->GetPropertyDataOffset("bDirtyShadows");
	PropOffsets_Texture.bEnvironment = cls->GetPropertyDataOffset("bEnvironment");
	PropOffsets_Texture.bFakeBackdrop = cls->GetPropertyDataOffset("bFakeBackdrop");
	PropOffsets_Texture.bGouraud = cls->GetPropertyDataOffset("bGouraud");
	PropOffsets_Texture.bHasComp = cls->GetPropertyDataOffset("bHasComp");
	PropOffsets_Texture.bHighColorQuality = cls->GetPropertyDataOffset("bHighColorQuality");
	PropOffsets_Texture.bHighLedge = cls->GetPropertyDataOffset("bHighLedge");
	PropOffsets_Texture.bHighShadowDetail = cls->GetPropertyDataOffset("bHighShadowDetail");
	PropOffsets_Texture.bHighTextureQuality = cls->GetPropertyDataOffset("bHighTextureQuality");
	PropOffsets_Texture.bInvisible = cls->GetPropertyDataOffset("bInvisible");
	PropOffsets_Texture.bLowShadowDetail = cls->GetPropertyDataOffset("bLowShadowDetail");
	PropOffsets_Texture.bMasked = cls->GetPropertyDataOffset("bMasked");
	PropOffsets_Texture.bMirrored = cls->GetPropertyDataOffset("bMirrored");
	PropOffsets_Texture.bModulate = cls->GetPropertyDataOffset("bModulate");
	PropOffsets_Texture.bNoMerge = cls->GetPropertyDataOffset("bNoMerge");
	PropOffsets_Texture.bNoSmooth = cls->GetPropertyDataOffset("bNoSmooth");
	PropOffsets_Texture.bNotSolid = cls->GetPropertyDataOffset("bNotSolid");
	PropOffsets_Texture.bParametric = cls->GetPropertyDataOffset("bParametric");
	PropOffsets_Texture.bPortal = cls->GetPropertyDataOffset("bPortal");
	PropOffsets_Texture.bRealtime = cls->GetPropertyDataOffset("bRealtime");
	PropOffsets_Texture.bRealtimeChanged = cls->GetPropertyDataOffset("bRealtimeChanged");
	PropOffsets_Texture.bSemisolid = cls->GetPropertyDataOffset("bSemisolid");
	PropOffsets_Texture.bSmallWavy = cls->GetPropertyDataOffset("bSmallWavy");
	PropOffsets_Texture.bSpecialLit = cls->GetPropertyDataOffset("bSpecialLit");
	PropOffsets_Texture.bTransparent = cls->GetPropertyDataOffset("bTransparent");
	PropOffsets_Texture.bTwoSided = cls->GetPropertyDataOffset("bTwoSided");
	PropOffsets_Texture.bUnlit = cls->GetPropertyDataOffset("bUnlit");
	PropOffsets_Texture.bWaterWavy = cls->GetPropertyDataOffset("bWaterWavy");
	PropOffsets_Texture.bX2 = cls->GetPropertyDataOffset("bX2");
	PropOffsets_Texture.bX3 = cls->GetPropertyDataOffset("bX3");
	PropOffsets_Texture.bX4 = cls->GetPropertyDataOffset("bX4");
	PropOffsets_Texture.bX5 = cls->GetPropertyDataOffset("bX5");
	PropOffsets_Texture.bX6 = cls->GetPropertyDataOffset("bX6");
	PropOffsets_Texture.bX7 = cls->GetPropertyDataOffset("bX7");
}

PropertyOffsets_Ammo PropOffsets_Ammo;

static void InitPropertyOffsets_Ammo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Ammo"));
	if (!cls)
	{
		memset(&PropOffsets_Ammo, 0xff, sizeof(PropOffsets_Ammo));
		return;
	}
	PropOffsets_Ammo.AmmoAmount = cls->GetPropertyDataOffset("AmmoAmount");
	PropOffsets_Ammo.MaxAmmo = cls->GetPropertyDataOffset("MaxAmmo");
	PropOffsets_Ammo.PAmmo = cls->GetPropertyDataOffset("PAmmo");
	PropOffsets_Ammo.ParentAmmo = cls->GetPropertyDataOffset("ParentAmmo");
	PropOffsets_Ammo.UsedInWeaponSlot = cls->GetPropertyDataOffset("UsedInWeaponSlot");
}

PropertyOffsets_NavigationPoint PropOffsets_NavigationPoint;

static void InitPropertyOffsets_NavigationPoint(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "NavigationPoint"));
	if (!cls)
	{
		memset(&PropOffsets_NavigationPoint, 0xff, sizeof(PropOffsets_NavigationPoint));
		return;
	}
	PropOffsets_NavigationPoint.ExtraCost = cls->GetPropertyDataOffset("ExtraCost");
	PropOffsets_NavigationPoint.Paths = cls->GetPropertyDataOffset("Paths");
	PropOffsets_NavigationPoint.PrunedPaths = cls->GetPropertyDataOffset("PrunedPaths");
	PropOffsets_NavigationPoint.RouteCache = cls->GetPropertyDataOffset("RouteCache");
	PropOffsets_NavigationPoint.VisNoReachPaths = cls->GetPropertyDataOffset("VisNoReachPaths");
	PropOffsets_NavigationPoint.bAutoBuilt = cls->GetPropertyDataOffset("bAutoBuilt");
	PropOffsets_NavigationPoint.bEndPoint = cls->GetPropertyDataOffset("bEndPoint");
	PropOffsets_NavigationPoint.bEndPointOnly = cls->GetPropertyDataOffset("bEndPointOnly");
	PropOffsets_NavigationPoint.bNeverUseStrafing = cls->GetPropertyDataOffset("bNeverUseStrafing");
	PropOffsets_NavigationPoint.bOneWayPath = cls->GetPropertyDataOffset("bOneWayPath");
	PropOffsets_NavigationPoint.bPlayerOnly = cls->GetPropertyDataOffset("bPlayerOnly");
	PropOffsets_NavigationPoint.bSpecialCost = cls->GetPropertyDataOffset("bSpecialCost");
	PropOffsets_NavigationPoint.bTwoWay = cls->GetPropertyDataOffset("bTwoWay");
	PropOffsets_NavigationPoint.bestPathWeight = cls->GetPropertyDataOffset("bestPathWeight");
	PropOffsets_NavigationPoint.cost = cls->GetPropertyDataOffset("cost");
	PropOffsets_NavigationPoint.nextNavigationPoint = cls->GetPropertyDataOffset("nextNavigationPoint");
	PropOffsets_NavigationPoint.nextOrdered = cls->GetPropertyDataOffset("nextOrdered");
	PropOffsets_NavigationPoint.ownerTeam = cls->GetPropertyDataOffset("ownerTeam");
	PropOffsets_NavigationPoint.prevOrdered = cls->GetPropertyDataOffset("prevOrdered");
	PropOffsets_NavigationPoint.previousPath = cls->GetPropertyDataOffset("previousPath");
	PropOffsets_NavigationPoint.startPath = cls->GetPropertyDataOffset("startPath");
	PropOffsets_NavigationPoint.taken = cls->GetPropertyDataOffset("taken");
	PropOffsets_NavigationPoint.upstreamPaths = cls->GetPropertyDataOffset("upstreamPaths");
	PropOffsets_NavigationPoint.visitedWeight = cls->GetPropertyDataOffset("visitedWeight");
}

PropertyOffsets_Mutator PropOffsets_Mutator;

static void InitPropertyOffsets_Mutator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Mutator"));
	if (!cls)
	{
		memset(&PropOffsets_Mutator, 0xff, sizeof(PropOffsets_Mutator));
		return;
	}
	PropOffsets_Mutator.DefaultWeapon = cls->GetPropertyDataOffset("DefaultWeapon");
	PropOffsets_Mutator.NextDamageMutator = cls->GetPropertyDataOffset("NextDamageMutator");
	PropOffsets_Mutator.NextHUDMutator = cls->GetPropertyDataOffset("NextHUDMutator");
	PropOffsets_Mutator.NextMessageMutator = cls->GetPropertyDataOffset("NextMessageMutator");
	PropOffsets_Mutator.NextMutator = cls->GetPropertyDataOffset("NextMutator");
	PropOffsets_Mutator.bHUDMutator = cls->GetPropertyDataOffset("bHUDMutator");
}

PropertyOffsets_Mover PropOffsets_Mover;

static void InitPropertyOffsets_Mover(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Mover"));
	if (!cls)
	{
		memset(&PropOffsets_Mover, 0xff, sizeof(PropOffsets_Mover));
		return;
	}
	PropOffsets_Mover.BasePos = cls->GetPropertyDataOffset("BasePos");
	PropOffsets_Mover.BaseRot = cls->GetPropertyDataOffset("BaseRot");
	PropOffsets_Mover.BrushRaytraceKey = cls->GetPropertyDataOffset("BrushRaytraceKey");
	PropOffsets_Mover.BumpEvent = cls->GetPropertyDataOffset("BumpEvent");
	PropOffsets_Mover.BumpType = cls->GetPropertyDataOffset("BumpType");
	PropOffsets_Mover.ClientUpdate = cls->GetPropertyDataOffset("ClientUpdate");
	PropOffsets_Mover.ClosedSound = cls->GetPropertyDataOffset("ClosedSound");
	PropOffsets_Mover.ClosingSound = cls->GetPropertyDataOffset("ClosingSound");
	PropOffsets_Mover.DamageThreshold = cls->GetPropertyDataOffset("DamageThreshold");
	PropOffsets_Mover.DelayTime = cls->GetPropertyDataOffset("DelayTime");
	PropOffsets_Mover.EncroachDamage = cls->GetPropertyDataOffset("EncroachDamage");
	PropOffsets_Mover.Follower = cls->GetPropertyDataOffset("Follower");
	PropOffsets_Mover.KeyNum = cls->GetPropertyDataOffset("KeyNum");
	PropOffsets_Mover.KeyPos = cls->GetPropertyDataOffset("KeyPos");
	PropOffsets_Mover.KeyRot = cls->GetPropertyDataOffset("KeyRot");
	PropOffsets_Mover.Leader = cls->GetPropertyDataOffset("Leader");
	PropOffsets_Mover.MoveAmbientSound = cls->GetPropertyDataOffset("MoveAmbientSound");
	PropOffsets_Mover.MoveTime = cls->GetPropertyDataOffset("MoveTime");
	PropOffsets_Mover.MoverEncroachType = cls->GetPropertyDataOffset("MoverEncroachType");
	PropOffsets_Mover.MoverGlideType = cls->GetPropertyDataOffset("MoverGlideType");
	PropOffsets_Mover.NumKeys = cls->GetPropertyDataOffset("NumKeys");
	PropOffsets_Mover.OldPos = cls->GetPropertyDataOffset("OldPos");
	PropOffsets_Mover.OldPrePivot = cls->GetPropertyDataOffset("OldPrePivot");
	PropOffsets_Mover.OldRot = cls->GetPropertyDataOffset("OldRot");
	PropOffsets_Mover.OpenedSound = cls->GetPropertyDataOffset("OpenedSound");
	PropOffsets_Mover.OpeningSound = cls->GetPropertyDataOffset("OpeningSound");
	PropOffsets_Mover.OtherTime = cls->GetPropertyDataOffset("OtherTime");
	PropOffsets_Mover.PlayerBumpEvent = cls->GetPropertyDataOffset("PlayerBumpEvent");
	PropOffsets_Mover.PrevKeyNum = cls->GetPropertyDataOffset("PrevKeyNum");
	PropOffsets_Mover.RealPosition = cls->GetPropertyDataOffset("RealPosition");
	PropOffsets_Mover.RealRotation = cls->GetPropertyDataOffset("RealRotation");
	PropOffsets_Mover.RecommendedTrigger = cls->GetPropertyDataOffset("RecommendedTrigger");
	PropOffsets_Mover.ReturnGroup = cls->GetPropertyDataOffset("ReturnGroup");
	PropOffsets_Mover.SavedPos = cls->GetPropertyDataOffset("SavedPos");
	PropOffsets_Mover.SavedRot = cls->GetPropertyDataOffset("SavedRot");
	PropOffsets_Mover.SavedTrigger = cls->GetPropertyDataOffset("SavedTrigger");
	PropOffsets_Mover.SimInterpolate = cls->GetPropertyDataOffset("SimInterpolate");
	PropOffsets_Mover.SimOldPos = cls->GetPropertyDataOffset("SimOldPos");
	PropOffsets_Mover.SimOldRotPitch = cls->GetPropertyDataOffset("SimOldRotPitch");
	PropOffsets_Mover.SimOldRotRoll = cls->GetPropertyDataOffset("SimOldRotRoll");
	PropOffsets_Mover.SimOldRotYaw = cls->GetPropertyDataOffset("SimOldRotYaw");
	PropOffsets_Mover.StayOpenTime = cls->GetPropertyDataOffset("StayOpenTime");
	PropOffsets_Mover.TriggerActor = cls->GetPropertyDataOffset("TriggerActor");
	PropOffsets_Mover.TriggerActor2 = cls->GetPropertyDataOffset("TriggerActor2");
	PropOffsets_Mover.WaitingPawn = cls->GetPropertyDataOffset("WaitingPawn");
	PropOffsets_Mover.WorldRaytraceKey = cls->GetPropertyDataOffset("WorldRaytraceKey");
	PropOffsets_Mover.bClientPause = cls->GetPropertyDataOffset("bClientPause");
	PropOffsets_Mover.bDamageTriggered = cls->GetPropertyDataOffset("bDamageTriggered");
	PropOffsets_Mover.bDelaying = cls->GetPropertyDataOffset("bDelaying");
	PropOffsets_Mover.bDynamicLightMover = cls->GetPropertyDataOffset("bDynamicLightMover");
	PropOffsets_Mover.bOpening = cls->GetPropertyDataOffset("bOpening");
	PropOffsets_Mover.bPlayerOnly = cls->GetPropertyDataOffset("bPlayerOnly");
	PropOffsets_Mover.bSlave = cls->GetPropertyDataOffset("bSlave");
	PropOffsets_Mover.bTriggerOnceOnly = cls->GetPropertyDataOffset("bTriggerOnceOnly");
	PropOffsets_Mover.bUseTriggered = cls->GetPropertyDataOffset("bUseTriggered");
	PropOffsets_Mover.myMarker = cls->GetPropertyDataOffset("myMarker");
	PropOffsets_Mover.numTriggerEvents = cls->GetPropertyDataOffset("numTriggerEvents");
}

PropertyOffsets_HUD PropOffsets_HUD;

static void InitPropertyOffsets_HUD(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "HUD"));
	if (!cls)
	{
		memset(&PropOffsets_HUD, 0xff, sizeof(PropOffsets_HUD));
		return;
	}
	PropOffsets_HUD.Crosshair = cls->GetPropertyDataOffset("Crosshair");
	PropOffsets_HUD.HUDConfigWindowType = cls->GetPropertyDataOffset("HUDConfigWindowType");
	PropOffsets_HUD.HUDMutator = cls->GetPropertyDataOffset("HUDMutator");
	PropOffsets_HUD.HudMode = cls->GetPropertyDataOffset("HudMode");
	PropOffsets_HUD.MainMenu = cls->GetPropertyDataOffset("MainMenu");
	PropOffsets_HUD.MainMenuType = cls->GetPropertyDataOffset("MainMenuType");
	PropOffsets_HUD.PlayerOwner = cls->GetPropertyDataOffset("PlayerOwner");
	PropOffsets_HUD.WhiteColor = cls->GetPropertyDataOffset("WhiteColor");
}

PropertyOffsets_Decoration PropOffsets_Decoration;

static void InitPropertyOffsets_Decoration(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Decoration"));
	if (!cls)
	{
		memset(&PropOffsets_Decoration, 0xff, sizeof(PropOffsets_Decoration));
		return;
	}
	PropOffsets_Decoration.EffectWhenDestroyed = cls->GetPropertyDataOffset("EffectWhenDestroyed");
	PropOffsets_Decoration.EndPushSound = cls->GetPropertyDataOffset("EndPushSound");
	PropOffsets_Decoration.PushSound = cls->GetPropertyDataOffset("PushSound");
	PropOffsets_Decoration.bBobbing = cls->GetPropertyDataOffset("bBobbing");
	PropOffsets_Decoration.bOnlyTriggerable = cls->GetPropertyDataOffset("bOnlyTriggerable");
	PropOffsets_Decoration.bPushSoundPlaying = cls->GetPropertyDataOffset("bPushSoundPlaying");
	PropOffsets_Decoration.bPushable = cls->GetPropertyDataOffset("bPushable");
	PropOffsets_Decoration.bSplash = cls->GetPropertyDataOffset("bSplash");
	PropOffsets_Decoration.bWasCarried = cls->GetPropertyDataOffset("bWasCarried");
	PropOffsets_Decoration.content2 = cls->GetPropertyDataOffset("content2");
	PropOffsets_Decoration.content3 = cls->GetPropertyDataOffset("content3");
	PropOffsets_Decoration.contents = cls->GetPropertyDataOffset("contents");
	PropOffsets_Decoration.numLandings = cls->GetPropertyDataOffset("numLandings");
}

PropertyOffsets_TestInfo PropOffsets_TestInfo;

static void InitPropertyOffsets_TestInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "TestInfo"));
	if (!cls)
	{
		memset(&PropOffsets_TestInfo, 0xff, sizeof(PropOffsets_TestInfo));
		return;
	}
	PropOffsets_TestInfo.MyArray = cls->GetPropertyDataOffset("MyArray");
	PropOffsets_TestInfo.ST = cls->GetPropertyDataOffset("ST");
	PropOffsets_TestInfo.TestRepStr = cls->GetPropertyDataOffset("TestRepStr");
	PropOffsets_TestInfo.bBool1 = cls->GetPropertyDataOffset("bBool1");
	PropOffsets_TestInfo.bBool2 = cls->GetPropertyDataOffset("bBool2");
	PropOffsets_TestInfo.bFalse1 = cls->GetPropertyDataOffset("bFalse1");
	PropOffsets_TestInfo.bFalse2 = cls->GetPropertyDataOffset("bFalse2");
	PropOffsets_TestInfo.bTrue1 = cls->GetPropertyDataOffset("bTrue1");
	PropOffsets_TestInfo.bTrue2 = cls->GetPropertyDataOffset("bTrue2");
	PropOffsets_TestInfo.ppp = cls->GetPropertyDataOffset("ppp");
	PropOffsets_TestInfo.sxx = cls->GetPropertyDataOffset("sxx");
	PropOffsets_TestInfo.v1 = cls->GetPropertyDataOffset("v1");
	PropOffsets_TestInfo.v2 = cls->GetPropertyDataOffset("v2");
	PropOffsets_TestInfo.xnum = cls->GetPropertyDataOffset("xnum");
}

PropertyOffsets_GameReplicationInfo PropOffsets_GameReplicationInfo;

static void InitPropertyOffsets_GameReplicationInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "GameReplicationInfo"));
	if (!cls)
	{
		memset(&PropOffsets_GameReplicationInfo, 0xff, sizeof(PropOffsets_GameReplicationInfo));
		return;
	}
	PropOffsets_GameReplicationInfo.AdminEmail = cls->GetPropertyDataOffset("AdminEmail");
	PropOffsets_GameReplicationInfo.AdminName = cls->GetPropertyDataOffset("AdminName");
	PropOffsets_GameReplicationInfo.ElapsedTime = cls->GetPropertyDataOffset("ElapsedTime");
	PropOffsets_GameReplicationInfo.GameClass = cls->GetPropertyDataOffset("GameClass");
	PropOffsets_GameReplicationInfo.GameEndedComments = cls->GetPropertyDataOffset("GameEndedComments");
	PropOffsets_GameReplicationInfo.GameName = cls->GetPropertyDataOffset("GameName");
	PropOffsets_GameReplicationInfo.MOTDLine1 = cls->GetPropertyDataOffset("MOTDLine1");
	PropOffsets_GameReplicationInfo.MOTDLine2 = cls->GetPropertyDataOffset("MOTDLine2");
	PropOffsets_GameReplicationInfo.MOTDLine3 = cls->GetPropertyDataOffset("MOTDLine3");
	PropOffsets_GameReplicationInfo.MOTDLine4 = cls->GetPropertyDataOffset("MOTDLine4");
	PropOffsets_GameReplicationInfo.NumPlayers = cls->GetPropertyDataOffset("NumPlayers");
	PropOffsets_GameReplicationInfo.PRIArray = cls->GetPropertyDataOffset("PRIArray");
	PropOffsets_GameReplicationInfo.Region = cls->GetPropertyDataOffset("Region");
	PropOffsets_GameReplicationInfo.RemainingMinute = cls->GetPropertyDataOffset("RemainingMinute");
	PropOffsets_GameReplicationInfo.RemainingTime = cls->GetPropertyDataOffset("RemainingTime");
	PropOffsets_GameReplicationInfo.SecondCount = cls->GetPropertyDataOffset("SecondCount");
	PropOffsets_GameReplicationInfo.ServerName = cls->GetPropertyDataOffset("ServerName");
	PropOffsets_GameReplicationInfo.ShortName = cls->GetPropertyDataOffset("ShortName");
	PropOffsets_GameReplicationInfo.SumFrags = cls->GetPropertyDataOffset("SumFrags");
	PropOffsets_GameReplicationInfo.UpdateTimer = cls->GetPropertyDataOffset("UpdateTimer");
	PropOffsets_GameReplicationInfo.bClassicDeathMessages = cls->GetPropertyDataOffset("bClassicDeathMessages");
	PropOffsets_GameReplicationInfo.bStopCountDown = cls->GetPropertyDataOffset("bStopCountDown");
	PropOffsets_GameReplicationInfo.bTeamGame = cls->GetPropertyDataOffset("bTeamGame");
}

PropertyOffsets_Menu PropOffsets_Menu;

static void InitPropertyOffsets_Menu(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Menu"));
	if (!cls)
	{
		memset(&PropOffsets_Menu, 0xff, sizeof(PropOffsets_Menu));
		return;
	}
	PropOffsets_Menu.CenterString = cls->GetPropertyDataOffset("CenterString");
	PropOffsets_Menu.DisabledString = cls->GetPropertyDataOffset("DisabledString");
	PropOffsets_Menu.EnabledString = cls->GetPropertyDataOffset("EnabledString");
	PropOffsets_Menu.HelpMessage = cls->GetPropertyDataOffset("HelpMessage");
	PropOffsets_Menu.LeftString = cls->GetPropertyDataOffset("LeftString");
	PropOffsets_Menu.MenuLength = cls->GetPropertyDataOffset("MenuLength");
	PropOffsets_Menu.MenuList = cls->GetPropertyDataOffset("MenuList");
	PropOffsets_Menu.MenuTitle = cls->GetPropertyDataOffset("MenuTitle");
	PropOffsets_Menu.NoString = cls->GetPropertyDataOffset("NoString");
	PropOffsets_Menu.ParentMenu = cls->GetPropertyDataOffset("ParentMenu");
	PropOffsets_Menu.PlayerOwner = cls->GetPropertyDataOffset("PlayerOwner");
	PropOffsets_Menu.RightString = cls->GetPropertyDataOffset("RightString");
	PropOffsets_Menu.Selection = cls->GetPropertyDataOffset("Selection");
	PropOffsets_Menu.YesString = cls->GetPropertyDataOffset("YesString");
	PropOffsets_Menu.bConfigChanged = cls->GetPropertyDataOffset("bConfigChanged");
	PropOffsets_Menu.bExitAllMenus = cls->GetPropertyDataOffset("bExitAllMenus");
}

PropertyOffsets_LiftExit PropOffsets_LiftExit;

static void InitPropertyOffsets_LiftExit(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "LiftExit"));
	if (!cls)
	{
		memset(&PropOffsets_LiftExit, 0xff, sizeof(PropOffsets_LiftExit));
		return;
	}
	PropOffsets_LiftExit.LastTriggerTime = cls->GetPropertyDataOffset("LastTriggerTime");
	PropOffsets_LiftExit.LiftTag = cls->GetPropertyDataOffset("LiftTag");
	PropOffsets_LiftExit.LiftTrigger = cls->GetPropertyDataOffset("LiftTrigger");
	PropOffsets_LiftExit.MyLift = cls->GetPropertyDataOffset("MyLift");
	PropOffsets_LiftExit.RecommendedTrigger = cls->GetPropertyDataOffset("RecommendedTrigger");
}

PropertyOffsets_Trigger PropOffsets_Trigger;

static void InitPropertyOffsets_Trigger(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Trigger"));
	if (!cls)
	{
		memset(&PropOffsets_Trigger, 0xff, sizeof(PropOffsets_Trigger));
		return;
	}
	PropOffsets_Trigger.ClassProximityType = cls->GetPropertyDataOffset("ClassProximityType");
	PropOffsets_Trigger.DamageThreshold = cls->GetPropertyDataOffset("DamageThreshold");
	PropOffsets_Trigger.Message = cls->GetPropertyDataOffset("Message");
	PropOffsets_Trigger.ReTriggerDelay = cls->GetPropertyDataOffset("ReTriggerDelay");
	PropOffsets_Trigger.RepeatTriggerTime = cls->GetPropertyDataOffset("RepeatTriggerTime");
	PropOffsets_Trigger.TriggerActor = cls->GetPropertyDataOffset("TriggerActor");
	PropOffsets_Trigger.TriggerActor2 = cls->GetPropertyDataOffset("TriggerActor2");
	PropOffsets_Trigger.TriggerTime = cls->GetPropertyDataOffset("TriggerTime");
	PropOffsets_Trigger.TriggerType = cls->GetPropertyDataOffset("TriggerType");
	PropOffsets_Trigger.bInitiallyActive = cls->GetPropertyDataOffset("bInitiallyActive");
	PropOffsets_Trigger.bTriggerOnceOnly = cls->GetPropertyDataOffset("bTriggerOnceOnly");
}

PropertyOffsets_Player PropOffsets_Player;

static void InitPropertyOffsets_Player(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Player"));
	if (!cls)
	{
		memset(&PropOffsets_Player, 0xff, sizeof(PropOffsets_Player));
		return;
	}
	PropOffsets_Player.Actor = cls->GetPropertyDataOffset("Actor");
	PropOffsets_Player.ConfiguredInternetSpeed = cls->GetPropertyDataOffset("ConfiguredInternetSpeed");
	PropOffsets_Player.ConfiguredLanSpeed = cls->GetPropertyDataOffset("ConfiguredLanSpeed");
	PropOffsets_Player.Console = cls->GetPropertyDataOffset("Console");
	PropOffsets_Player.CurrentNetSpeed = cls->GetPropertyDataOffset("CurrentNetSpeed");
	PropOffsets_Player.SelectedCursor = cls->GetPropertyDataOffset("SelectedCursor");
	PropOffsets_Player.WindowsMouseX = cls->GetPropertyDataOffset("WindowsMouseX");
	PropOffsets_Player.WindowsMouseY = cls->GetPropertyDataOffset("WindowsMouseY");
	PropOffsets_Player.bShowWindowsMouse = cls->GetPropertyDataOffset("bShowWindowsMouse");
	PropOffsets_Player.bSuspendPrecaching = cls->GetPropertyDataOffset("bSuspendPrecaching");
	PropOffsets_Player.bWindowsMouseAvailable = cls->GetPropertyDataOffset("bWindowsMouseAvailable");
	PropOffsets_Player.vfExec = cls->GetPropertyDataOffset("vfExec");
	PropOffsets_Player.vfOut = cls->GetPropertyDataOffset("vfOut");
}

PropertyOffsets_LocalMessage PropOffsets_LocalMessage;

static void InitPropertyOffsets_LocalMessage(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "LocalMessage"));
	if (!cls)
	{
		memset(&PropOffsets_LocalMessage, 0xff, sizeof(PropOffsets_LocalMessage));
		return;
	}
	PropOffsets_LocalMessage.ChildMessage = cls->GetPropertyDataOffset("ChildMessage");
	PropOffsets_LocalMessage.DrawColor = cls->GetPropertyDataOffset("DrawColor");
	PropOffsets_LocalMessage.Lifetime = cls->GetPropertyDataOffset("Lifetime");
	PropOffsets_LocalMessage.XPos = cls->GetPropertyDataOffset("XPos");
	PropOffsets_LocalMessage.YPos = cls->GetPropertyDataOffset("YPos");
	PropOffsets_LocalMessage.bBeep = cls->GetPropertyDataOffset("bBeep");
	PropOffsets_LocalMessage.bCenter = cls->GetPropertyDataOffset("bCenter");
	PropOffsets_LocalMessage.bComplexString = cls->GetPropertyDataOffset("bComplexString");
	PropOffsets_LocalMessage.bFadeMessage = cls->GetPropertyDataOffset("bFadeMessage");
	PropOffsets_LocalMessage.bFromBottom = cls->GetPropertyDataOffset("bFromBottom");
	PropOffsets_LocalMessage.bIsConsoleMessage = cls->GetPropertyDataOffset("bIsConsoleMessage");
	PropOffsets_LocalMessage.bIsSpecial = cls->GetPropertyDataOffset("bIsSpecial");
	PropOffsets_LocalMessage.bIsUnique = cls->GetPropertyDataOffset("bIsUnique");
	PropOffsets_LocalMessage.bOffsetYPos = cls->GetPropertyDataOffset("bOffsetYPos");
}

PropertyOffsets_locationid PropOffsets_locationid;

static void InitPropertyOffsets_locationid(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "locationid"));
	if (!cls)
	{
		memset(&PropOffsets_locationid, 0xff, sizeof(PropOffsets_locationid));
		return;
	}
	PropOffsets_locationid.LocationName = cls->GetPropertyDataOffset("LocationName");
	PropOffsets_locationid.NextLocation = cls->GetPropertyDataOffset("NextLocation");
	PropOffsets_locationid.Radius = cls->GetPropertyDataOffset("Radius");
}

PropertyOffsets_Carcass PropOffsets_Carcass;

static void InitPropertyOffsets_Carcass(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Carcass"));
	if (!cls)
	{
		memset(&PropOffsets_Carcass, 0xff, sizeof(PropOffsets_Carcass));
		return;
	}
	PropOffsets_Carcass.Bugs = cls->GetPropertyDataOffset("Bugs");
	PropOffsets_Carcass.CumulativeDamage = cls->GetPropertyDataOffset("CumulativeDamage");
	PropOffsets_Carcass.PlayerOwner = cls->GetPropertyDataOffset("PlayerOwner");
	PropOffsets_Carcass.bDecorative = cls->GetPropertyDataOffset("bDecorative");
	PropOffsets_Carcass.bPlayerCarcass = cls->GetPropertyDataOffset("bPlayerCarcass");
	PropOffsets_Carcass.bReducedHeight = cls->GetPropertyDataOffset("bReducedHeight");
	PropOffsets_Carcass.bSlidingCarcass = cls->GetPropertyDataOffset("bSlidingCarcass");
	PropOffsets_Carcass.flies = cls->GetPropertyDataOffset("flies");
	PropOffsets_Carcass.rats = cls->GetPropertyDataOffset("rats");
}

PropertyOffsets_InterpolationPoint PropOffsets_InterpolationPoint;

static void InitPropertyOffsets_InterpolationPoint(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "InterpolationPoint"));
	if (!cls)
	{
		memset(&PropOffsets_InterpolationPoint, 0xff, sizeof(PropOffsets_InterpolationPoint));
		return;
	}
	PropOffsets_InterpolationPoint.FovModifier = cls->GetPropertyDataOffset("FovModifier");
	PropOffsets_InterpolationPoint.GameSpeedModifier = cls->GetPropertyDataOffset("GameSpeedModifier");
	PropOffsets_InterpolationPoint.Next = cls->GetPropertyDataOffset("Next");
	PropOffsets_InterpolationPoint.Position = cls->GetPropertyDataOffset("Position");
	PropOffsets_InterpolationPoint.Prev = cls->GetPropertyDataOffset("Prev");
	PropOffsets_InterpolationPoint.RateModifier = cls->GetPropertyDataOffset("RateModifier");
	PropOffsets_InterpolationPoint.ScreenFlashFog = cls->GetPropertyDataOffset("ScreenFlashFog");
	PropOffsets_InterpolationPoint.ScreenFlashScale = cls->GetPropertyDataOffset("ScreenFlashScale");
	PropOffsets_InterpolationPoint.bEndOfPath = cls->GetPropertyDataOffset("bEndOfPath");
	PropOffsets_InterpolationPoint.bSkipNextPath = cls->GetPropertyDataOffset("bSkipNextPath");
}

PropertyOffsets_Projectile PropOffsets_Projectile;

static void InitPropertyOffsets_Projectile(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Projectile"));
	if (!cls)
	{
		memset(&PropOffsets_Projectile, 0xff, sizeof(PropOffsets_Projectile));
		return;
	}
	PropOffsets_Projectile.Damage = cls->GetPropertyDataOffset("Damage");
	PropOffsets_Projectile.ExploWallOut = cls->GetPropertyDataOffset("ExploWallOut");
	PropOffsets_Projectile.ExplosionDecal = cls->GetPropertyDataOffset("ExplosionDecal");
	PropOffsets_Projectile.ImpactSound = cls->GetPropertyDataOffset("ImpactSound");
	PropOffsets_Projectile.MaxSpeed = cls->GetPropertyDataOffset("MaxSpeed");
	PropOffsets_Projectile.MiscSound = cls->GetPropertyDataOffset("MiscSound");
	PropOffsets_Projectile.MomentumTransfer = cls->GetPropertyDataOffset("MomentumTransfer");
	PropOffsets_Projectile.MyDamageType = cls->GetPropertyDataOffset("MyDamageType");
	PropOffsets_Projectile.SpawnSound = cls->GetPropertyDataOffset("SpawnSound");
	PropOffsets_Projectile.speed = cls->GetPropertyDataOffset("speed");
}

PropertyOffsets_Teleporter PropOffsets_Teleporter;

static void InitPropertyOffsets_Teleporter(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Teleporter"));
	if (!cls)
	{
		memset(&PropOffsets_Teleporter, 0xff, sizeof(PropOffsets_Teleporter));
		return;
	}
	PropOffsets_Teleporter.LastFired = cls->GetPropertyDataOffset("LastFired");
	PropOffsets_Teleporter.ProductRequired = cls->GetPropertyDataOffset("ProductRequired");
	PropOffsets_Teleporter.TargetVelocity = cls->GetPropertyDataOffset("TargetVelocity");
	PropOffsets_Teleporter.TriggerActor = cls->GetPropertyDataOffset("TriggerActor");
	PropOffsets_Teleporter.TriggerActor2 = cls->GetPropertyDataOffset("TriggerActor2");
	PropOffsets_Teleporter.URL = cls->GetPropertyDataOffset("URL");
	PropOffsets_Teleporter.bChangesVelocity = cls->GetPropertyDataOffset("bChangesVelocity");
	PropOffsets_Teleporter.bChangesYaw = cls->GetPropertyDataOffset("bChangesYaw");
	PropOffsets_Teleporter.bEnabled = cls->GetPropertyDataOffset("bEnabled");
	PropOffsets_Teleporter.bReversesX = cls->GetPropertyDataOffset("bReversesX");
	PropOffsets_Teleporter.bReversesY = cls->GetPropertyDataOffset("bReversesY");
	PropOffsets_Teleporter.bReversesZ = cls->GetPropertyDataOffset("bReversesZ");
}

PropertyOffsets_Palette PropOffsets_Palette;

static void InitPropertyOffsets_Palette(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Palette"));
	if (!cls)
	{
		memset(&PropOffsets_Palette, 0xff, sizeof(PropOffsets_Palette));
		return;
	}
	PropOffsets_Palette.Colors = cls->GetPropertyDataOffset("Colors");
}

PropertyOffsets_SpawnNotify PropOffsets_SpawnNotify;

static void InitPropertyOffsets_SpawnNotify(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "SpawnNotify"));
	if (!cls)
	{
		memset(&PropOffsets_SpawnNotify, 0xff, sizeof(PropOffsets_SpawnNotify));
		return;
	}
	PropOffsets_SpawnNotify.ActorClass = cls->GetPropertyDataOffset("ActorClass");
	PropOffsets_SpawnNotify.Next = cls->GetPropertyDataOffset("Next");
}

PropertyOffsets_Fragment PropOffsets_Fragment;

static void InitPropertyOffsets_Fragment(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Fragment"));
	if (!cls)
	{
		memset(&PropOffsets_Fragment, 0xff, sizeof(PropOffsets_Fragment));
		return;
	}
	PropOffsets_Fragment.Fragments = cls->GetPropertyDataOffset("Fragments");
	PropOffsets_Fragment.bFirstHit = cls->GetPropertyDataOffset("bFirstHit");
	PropOffsets_Fragment.numFragmentTypes = cls->GetPropertyDataOffset("numFragmentTypes");
}

PropertyOffsets_WarpZoneInfo PropOffsets_WarpZoneInfo;

static void InitPropertyOffsets_WarpZoneInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "WarpZoneInfo"));
	if (!cls)
	{
		memset(&PropOffsets_WarpZoneInfo, 0xff, sizeof(PropOffsets_WarpZoneInfo));
		return;
	}
	PropOffsets_WarpZoneInfo.Destinations = cls->GetPropertyDataOffset("Destinations");
	PropOffsets_WarpZoneInfo.OtherSideActor = cls->GetPropertyDataOffset("OtherSideActor");
	PropOffsets_WarpZoneInfo.OtherSideLevel = cls->GetPropertyDataOffset("OtherSideLevel");
	PropOffsets_WarpZoneInfo.OtherSideURL = cls->GetPropertyDataOffset("OtherSideURL");
	PropOffsets_WarpZoneInfo.ThisTag = cls->GetPropertyDataOffset("ThisTag");
	PropOffsets_WarpZoneInfo.WarpCoords = cls->GetPropertyDataOffset("WarpCoords");
	PropOffsets_WarpZoneInfo.bNoTeleFrag = cls->GetPropertyDataOffset("bNoTeleFrag");
	PropOffsets_WarpZoneInfo.iWarpZone = cls->GetPropertyDataOffset("iWarpZone");
	PropOffsets_WarpZoneInfo.numDestinations = cls->GetPropertyDataOffset("numDestinations");
}

PropertyOffsets_Console PropOffsets_Console;

static void InitPropertyOffsets_Console(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Console"));
	if (!cls)
	{
		memset(&PropOffsets_Console, 0xff, sizeof(PropOffsets_Console));
		return;
	}
	PropOffsets_Console.AvgText = cls->GetPropertyDataOffset("AvgText");
	PropOffsets_Console.Border = cls->GetPropertyDataOffset("Border");
	PropOffsets_Console.BorderLines = cls->GetPropertyDataOffset("BorderLines");
	PropOffsets_Console.BorderPixels = cls->GetPropertyDataOffset("BorderPixels");
	PropOffsets_Console.BorderSize = cls->GetPropertyDataOffset("BorderSize");
	PropOffsets_Console.ConBackground = cls->GetPropertyDataOffset("ConBackground");
	PropOffsets_Console.ConnectingMessage = cls->GetPropertyDataOffset("ConnectingMessage");
	PropOffsets_Console.ConsoleDest = cls->GetPropertyDataOffset("ConsoleDest");
	PropOffsets_Console.ConsoleLines = cls->GetPropertyDataOffset("ConsoleLines");
	PropOffsets_Console.ConsolePos = cls->GetPropertyDataOffset("ConsolePos");
	PropOffsets_Console.ExtraTime = cls->GetPropertyDataOffset("ExtraTime");
	PropOffsets_Console.FrameCount = cls->GetPropertyDataOffset("FrameCount");
	PropOffsets_Console.FrameRateText = cls->GetPropertyDataOffset("FrameRateText");
	PropOffsets_Console.FrameX = cls->GetPropertyDataOffset("FrameX");
	PropOffsets_Console.FrameY = cls->GetPropertyDataOffset("FrameY");
	PropOffsets_Console.FramesText = cls->GetPropertyDataOffset("FramesText");
	PropOffsets_Console.History = cls->GetPropertyDataOffset("History");
	PropOffsets_Console.HistoryBot = cls->GetPropertyDataOffset("HistoryBot");
	PropOffsets_Console.HistoryCur = cls->GetPropertyDataOffset("HistoryCur");
	PropOffsets_Console.HistoryTop = cls->GetPropertyDataOffset("HistoryTop");
	PropOffsets_Console.LastFrameTime = cls->GetPropertyDataOffset("LastFrameTime");
	PropOffsets_Console.LastSecFPS = cls->GetPropertyDataOffset("LastSecFPS");
	PropOffsets_Console.LastSecText = cls->GetPropertyDataOffset("LastSecText");
	PropOffsets_Console.LastSecondFrameCount = cls->GetPropertyDataOffset("LastSecondFrameCount");
	PropOffsets_Console.LastSecondStartTime = cls->GetPropertyDataOffset("LastSecondStartTime");
	PropOffsets_Console.LoadingMessage = cls->GetPropertyDataOffset("LoadingMessage");
	PropOffsets_Console.MaxFPS = cls->GetPropertyDataOffset("MaxFPS");
	PropOffsets_Console.MaxText = cls->GetPropertyDataOffset("MaxText");
	PropOffsets_Console.MinFPS = cls->GetPropertyDataOffset("MinFPS");
	PropOffsets_Console.MinText = cls->GetPropertyDataOffset("MinText");
	PropOffsets_Console.MsgPlayer = cls->GetPropertyDataOffset("MsgPlayer");
	PropOffsets_Console.MsgText = cls->GetPropertyDataOffset("MsgText");
	PropOffsets_Console.MsgTick = cls->GetPropertyDataOffset("MsgTick");
	PropOffsets_Console.MsgTickTime = cls->GetPropertyDataOffset("MsgTickTime");
	PropOffsets_Console.MsgTime = cls->GetPropertyDataOffset("MsgTime");
	PropOffsets_Console.MsgType = cls->GetPropertyDataOffset("MsgType");
	PropOffsets_Console.PausedMessage = cls->GetPropertyDataOffset("PausedMessage");
	PropOffsets_Console.PrecachingMessage = cls->GetPropertyDataOffset("PrecachingMessage");
	PropOffsets_Console.SavingMessage = cls->GetPropertyDataOffset("SavingMessage");
	PropOffsets_Console.Scrollback = cls->GetPropertyDataOffset("Scrollback");
	PropOffsets_Console.SecondsText = cls->GetPropertyDataOffset("SecondsText");
	PropOffsets_Console.StartTime = cls->GetPropertyDataOffset("StartTime");
	PropOffsets_Console.TextLines = cls->GetPropertyDataOffset("TextLines");
	PropOffsets_Console.TimeDemoFont = cls->GetPropertyDataOffset("TimeDemoFont");
	PropOffsets_Console.TopLine = cls->GetPropertyDataOffset("TopLine");
	PropOffsets_Console.TypedStr = cls->GetPropertyDataOffset("TypedStr");
	PropOffsets_Console.Viewport = cls->GetPropertyDataOffset("Viewport");
	PropOffsets_Console.bNoDrawWorld = cls->GetPropertyDataOffset("bNoDrawWorld");
	PropOffsets_Console.bNoStuff = cls->GetPropertyDataOffset("bNoStuff");
	PropOffsets_Console.bRestartTimeDemo = cls->GetPropertyDataOffset("bRestartTimeDemo");
	PropOffsets_Console.bSaveTimeDemoToFile = cls->GetPropertyDataOffset("bSaveTimeDemoToFile");
	PropOffsets_Console.bStartTimeDemo = cls->GetPropertyDataOffset("bStartTimeDemo");
	PropOffsets_Console.bTimeDemo = cls->GetPropertyDataOffset("bTimeDemo");
	PropOffsets_Console.bTyping = cls->GetPropertyDataOffset("bTyping");
	PropOffsets_Console.fpsText = cls->GetPropertyDataOffset("fpsText");
	PropOffsets_Console.numLines = cls->GetPropertyDataOffset("numLines");
	PropOffsets_Console.vtblOut = cls->GetPropertyDataOffset("vtblOut");
}

PropertyOffsets_PlayerStart PropOffsets_PlayerStart;

static void InitPropertyOffsets_PlayerStart(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "PlayerStart"));
	if (!cls)
	{
		memset(&PropOffsets_PlayerStart, 0xff, sizeof(PropOffsets_PlayerStart));
		return;
	}
	PropOffsets_PlayerStart.TeamNumber = cls->GetPropertyDataOffset("TeamNumber");
	PropOffsets_PlayerStart.bCoopStart = cls->GetPropertyDataOffset("bCoopStart");
	PropOffsets_PlayerStart.bEnabled = cls->GetPropertyDataOffset("bEnabled");
	PropOffsets_PlayerStart.bSinglePlayerStart = cls->GetPropertyDataOffset("bSinglePlayerStart");
}

PropertyOffsets_Pickup PropOffsets_Pickup;

static void InitPropertyOffsets_Pickup(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Pickup"));
	if (!cls)
	{
		memset(&PropOffsets_Pickup, 0xff, sizeof(PropOffsets_Pickup));
		return;
	}
	PropOffsets_Pickup.ExpireMessage = cls->GetPropertyDataOffset("ExpireMessage");
	PropOffsets_Pickup.Inv = cls->GetPropertyDataOffset("Inv");
	PropOffsets_Pickup.NumCopies = cls->GetPropertyDataOffset("NumCopies");
	PropOffsets_Pickup.bAutoActivate = cls->GetPropertyDataOffset("bAutoActivate");
	PropOffsets_Pickup.bCanActivate = cls->GetPropertyDataOffset("bCanActivate");
	PropOffsets_Pickup.bCanHaveMultipleCopies = cls->GetPropertyDataOffset("bCanHaveMultipleCopies");
}

PropertyOffsets_Brush PropOffsets_Brush;

static void InitPropertyOffsets_Brush(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Brush"));
	if (!cls)
	{
		memset(&PropOffsets_Brush, 0xff, sizeof(PropOffsets_Brush));
		return;
	}
	PropOffsets_Brush.BrushColor = cls->GetPropertyDataOffset("BrushColor");
	PropOffsets_Brush.CsgOper = cls->GetPropertyDataOffset("CsgOper");
	PropOffsets_Brush.MainScale = cls->GetPropertyDataOffset("MainScale");
	PropOffsets_Brush.PolyFlags = cls->GetPropertyDataOffset("PolyFlags");
	PropOffsets_Brush.PostPivot = cls->GetPropertyDataOffset("PostPivot");
	PropOffsets_Brush.PostScale = cls->GetPropertyDataOffset("PostScale");
	PropOffsets_Brush.TempScale = cls->GetPropertyDataOffset("TempScale");
	PropOffsets_Brush.UnusedLightMesh = cls->GetPropertyDataOffset("UnusedLightMesh");
	PropOffsets_Brush.bColored = cls->GetPropertyDataOffset("bColored");
}

PropertyOffsets_ScoreBoard PropOffsets_ScoreBoard;

static void InitPropertyOffsets_ScoreBoard(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "ScoreBoard"));
	if (!cls)
	{
		memset(&PropOffsets_ScoreBoard, 0xff, sizeof(PropOffsets_ScoreBoard));
		return;
	}
	PropOffsets_ScoreBoard.OwnerHUD = cls->GetPropertyDataOffset("OwnerHUD");
	PropOffsets_ScoreBoard.RegFont = cls->GetPropertyDataOffset("RegFont");
}

PropertyOffsets_Spectator PropOffsets_Spectator;

static void InitPropertyOffsets_Spectator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Spectator"));
	if (!cls)
	{
		memset(&PropOffsets_Spectator, 0xff, sizeof(PropOffsets_Spectator));
		return;
	}
	PropOffsets_Spectator.bChaseCam = cls->GetPropertyDataOffset("bChaseCam");
}

PropertyOffsets_InventorySpot PropOffsets_InventorySpot;

static void InitPropertyOffsets_InventorySpot(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "InventorySpot"));
	if (!cls)
	{
		memset(&PropOffsets_InventorySpot, 0xff, sizeof(PropOffsets_InventorySpot));
		return;
	}
	PropOffsets_InventorySpot.markedItem = cls->GetPropertyDataOffset("markedItem");
}

PropertyOffsets_Decal PropOffsets_Decal;

static void InitPropertyOffsets_Decal(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Decal"));
	if (!cls)
	{
		memset(&PropOffsets_Decal, 0xff, sizeof(PropOffsets_Decal));
		return;
	}
	PropOffsets_Decal.LastRenderedTime = cls->GetPropertyDataOffset("LastRenderedTime");
	PropOffsets_Decal.MultiDecalLevel = cls->GetPropertyDataOffset("MultiDecalLevel");
	PropOffsets_Decal.SurfList = cls->GetPropertyDataOffset("SurfList");
}

PropertyOffsets_PatrolPoint PropOffsets_PatrolPoint;

static void InitPropertyOffsets_PatrolPoint(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "PatrolPoint"));
	if (!cls)
	{
		memset(&PropOffsets_PatrolPoint, 0xff, sizeof(PropOffsets_PatrolPoint));
		return;
	}
	PropOffsets_PatrolPoint.AnimCount = cls->GetPropertyDataOffset("AnimCount");
	PropOffsets_PatrolPoint.NextPatrolPoint = cls->GetPropertyDataOffset("NextPatrolPoint");
	PropOffsets_PatrolPoint.Nextpatrol = cls->GetPropertyDataOffset("Nextpatrol");
	PropOffsets_PatrolPoint.PatrolAnim = cls->GetPropertyDataOffset("PatrolAnim");
	PropOffsets_PatrolPoint.PatrolSound = cls->GetPropertyDataOffset("PatrolSound");
	PropOffsets_PatrolPoint.lookDir = cls->GetPropertyDataOffset("lookDir");
	PropOffsets_PatrolPoint.numAnims = cls->GetPropertyDataOffset("numAnims");
	PropOffsets_PatrolPoint.pausetime = cls->GetPropertyDataOffset("pausetime");
}

PropertyOffsets_Counter PropOffsets_Counter;

static void InitPropertyOffsets_Counter(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Counter"));
	if (!cls)
	{
		memset(&PropOffsets_Counter, 0xff, sizeof(PropOffsets_Counter));
		return;
	}
	PropOffsets_Counter.CompleteMessage = cls->GetPropertyDataOffset("CompleteMessage");
	PropOffsets_Counter.CountMessage = cls->GetPropertyDataOffset("CountMessage");
	PropOffsets_Counter.NumToCount = cls->GetPropertyDataOffset("NumToCount");
	PropOffsets_Counter.OriginalNum = cls->GetPropertyDataOffset("OriginalNum");
	PropOffsets_Counter.bShowMessage = cls->GetPropertyDataOffset("bShowMessage");
}

PropertyOffsets_Bitmap PropOffsets_Bitmap;

static void InitPropertyOffsets_Bitmap(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Bitmap"));
	if (!cls)
	{
		memset(&PropOffsets_Bitmap, 0xff, sizeof(PropOffsets_Bitmap));
		return;
	}
	PropOffsets_Bitmap.Format = cls->GetPropertyDataOffset("Format");
	PropOffsets_Bitmap.InternalTime = cls->GetPropertyDataOffset("InternalTime");
	PropOffsets_Bitmap.MaxColor = cls->GetPropertyDataOffset("MaxColor");
	PropOffsets_Bitmap.MipZero = cls->GetPropertyDataOffset("MipZero");
	PropOffsets_Bitmap.Palette = cls->GetPropertyDataOffset("Palette");
	PropOffsets_Bitmap.UBits = cls->GetPropertyDataOffset("UBits");
	PropOffsets_Bitmap.UClamp = cls->GetPropertyDataOffset("UClamp");
	PropOffsets_Bitmap.USize = cls->GetPropertyDataOffset("USize");
	PropOffsets_Bitmap.VBits = cls->GetPropertyDataOffset("VBits");
	PropOffsets_Bitmap.VClamp = cls->GetPropertyDataOffset("VClamp");
	PropOffsets_Bitmap.VSize = cls->GetPropertyDataOffset("VSize");
}

PropertyOffsets_MapList PropOffsets_MapList;

static void InitPropertyOffsets_MapList(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "MapList"));
	if (!cls)
	{
		memset(&PropOffsets_MapList, 0xff, sizeof(PropOffsets_MapList));
		return;
	}
	PropOffsets_MapList.MapNum = cls->GetPropertyDataOffset("MapNum");
	PropOffsets_MapList.Maps = cls->GetPropertyDataOffset("Maps");
}

PropertyOffsets_Effects PropOffsets_Effects;

static void InitPropertyOffsets_Effects(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Effects"));
	if (!cls)
	{
		memset(&PropOffsets_Effects, 0xff, sizeof(PropOffsets_Effects));
		return;
	}
	PropOffsets_Effects.EffectSound1 = cls->GetPropertyDataOffset("EffectSound1");
	PropOffsets_Effects.EffectSound2 = cls->GetPropertyDataOffset("EffectSound2");
	PropOffsets_Effects.bOnlyTriggerable = cls->GetPropertyDataOffset("bOnlyTriggerable");
}

PropertyOffsets_StatLogFile PropOffsets_StatLogFile;

static void InitPropertyOffsets_StatLogFile(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "StatLogFile"));
	if (!cls)
	{
		memset(&PropOffsets_StatLogFile, 0xff, sizeof(PropOffsets_StatLogFile));
		return;
	}
	PropOffsets_StatLogFile.LogAr = cls->GetPropertyDataOffset("LogAr");
	PropOffsets_StatLogFile.StatLogFile = cls->GetPropertyDataOffset("StatLogFile");
	PropOffsets_StatLogFile.StatLogFinal = cls->GetPropertyDataOffset("StatLogFinal");
	PropOffsets_StatLogFile.bWatermark = cls->GetPropertyDataOffset("bWatermark");
}

PropertyOffsets_LevelSummary PropOffsets_LevelSummary;

static void InitPropertyOffsets_LevelSummary(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "LevelSummary"));
	if (!cls)
	{
		memset(&PropOffsets_LevelSummary, 0xff, sizeof(PropOffsets_LevelSummary));
		return;
	}
	PropOffsets_LevelSummary.Author = cls->GetPropertyDataOffset("Author");
	PropOffsets_LevelSummary.IdealPlayerCount = cls->GetPropertyDataOffset("IdealPlayerCount");
	PropOffsets_LevelSummary.LevelEnterText = cls->GetPropertyDataOffset("LevelEnterText");
	PropOffsets_LevelSummary.RecommendedEnemies = cls->GetPropertyDataOffset("RecommendedEnemies");
	PropOffsets_LevelSummary.RecommendedTeammates = cls->GetPropertyDataOffset("RecommendedTeammates");
	PropOffsets_LevelSummary.Title = cls->GetPropertyDataOffset("Title");
}

PropertyOffsets_ScriptedTexture PropOffsets_ScriptedTexture;

static void InitPropertyOffsets_ScriptedTexture(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "ScriptedTexture"));
	if (!cls)
	{
		memset(&PropOffsets_ScriptedTexture, 0xff, sizeof(PropOffsets_ScriptedTexture));
		return;
	}
	PropOffsets_ScriptedTexture.Junk1 = cls->GetPropertyDataOffset("Junk1");
	PropOffsets_ScriptedTexture.Junk2 = cls->GetPropertyDataOffset("Junk2");
	PropOffsets_ScriptedTexture.Junk3 = cls->GetPropertyDataOffset("Junk3");
	PropOffsets_ScriptedTexture.LocalTime = cls->GetPropertyDataOffset("LocalTime");
	PropOffsets_ScriptedTexture.NotifyActor = cls->GetPropertyDataOffset("NotifyActor");
	PropOffsets_ScriptedTexture.SourceTexture = cls->GetPropertyDataOffset("SourceTexture");
}

PropertyOffsets_Engine PropOffsets_Engine;

static void InitPropertyOffsets_Engine(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Engine"));
	if (!cls)
	{
		memset(&PropOffsets_Engine, 0xff, sizeof(PropOffsets_Engine));
		return;
	}
	PropOffsets_Engine.Audio = cls->GetPropertyDataOffset("Audio");
	PropOffsets_Engine.AudioDevice = cls->GetPropertyDataOffset("AudioDevice");
	PropOffsets_Engine.CacheSizeMegs = cls->GetPropertyDataOffset("CacheSizeMegs");
	PropOffsets_Engine.Client = cls->GetPropertyDataOffset("Client");
	PropOffsets_Engine.ClientCycles = cls->GetPropertyDataOffset("ClientCycles");
	PropOffsets_Engine.Console = cls->GetPropertyDataOffset("Console");
	PropOffsets_Engine.CurrentTickRate = cls->GetPropertyDataOffset("CurrentTickRate");
	PropOffsets_Engine.Cylinder = cls->GetPropertyDataOffset("Cylinder");
	PropOffsets_Engine.GameCycles = cls->GetPropertyDataOffset("GameCycles");
	PropOffsets_Engine.GameRenderDevice = cls->GetPropertyDataOffset("GameRenderDevice");
	PropOffsets_Engine.Language = cls->GetPropertyDataOffset("Language");
	PropOffsets_Engine.NetworkDevice = cls->GetPropertyDataOffset("NetworkDevice");
	PropOffsets_Engine.Render = cls->GetPropertyDataOffset("Render");
	PropOffsets_Engine.TickCycles = cls->GetPropertyDataOffset("TickCycles");
	PropOffsets_Engine.UseSound = cls->GetPropertyDataOffset("UseSound");
}

PropertyOffsets_TriggerLight PropOffsets_TriggerLight;

static void InitPropertyOffsets_TriggerLight(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "TriggerLight"));
	if (!cls)
	{
		memset(&PropOffsets_TriggerLight, 0xff, sizeof(PropOffsets_TriggerLight));
		return;
	}
	PropOffsets_TriggerLight.Alpha = cls->GetPropertyDataOffset("Alpha");
	PropOffsets_TriggerLight.ChangeTime = cls->GetPropertyDataOffset("ChangeTime");
	PropOffsets_TriggerLight.Direction = cls->GetPropertyDataOffset("Direction");
	PropOffsets_TriggerLight.InitialBrightness = cls->GetPropertyDataOffset("InitialBrightness");
	PropOffsets_TriggerLight.RemainOnTime = cls->GetPropertyDataOffset("RemainOnTime");
	PropOffsets_TriggerLight.SavedTrigger = cls->GetPropertyDataOffset("SavedTrigger");
	PropOffsets_TriggerLight.bDelayFullOn = cls->GetPropertyDataOffset("bDelayFullOn");
	PropOffsets_TriggerLight.bInitiallyOn = cls->GetPropertyDataOffset("bInitiallyOn");
	PropOffsets_TriggerLight.poundTime = cls->GetPropertyDataOffset("poundTime");
}

PropertyOffsets_SpecialEvent PropOffsets_SpecialEvent;

static void InitPropertyOffsets_SpecialEvent(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "SpecialEvent"));
	if (!cls)
	{
		memset(&PropOffsets_SpecialEvent, 0xff, sizeof(PropOffsets_SpecialEvent));
		return;
	}
	PropOffsets_SpecialEvent.Damage = cls->GetPropertyDataOffset("Damage");
	PropOffsets_SpecialEvent.DamageString = cls->GetPropertyDataOffset("DamageString");
	PropOffsets_SpecialEvent.DamageType = cls->GetPropertyDataOffset("DamageType");
	PropOffsets_SpecialEvent.Message = cls->GetPropertyDataOffset("Message");
	PropOffsets_SpecialEvent.Sound = cls->GetPropertyDataOffset("Sound");
	PropOffsets_SpecialEvent.bBroadcast = cls->GetPropertyDataOffset("bBroadcast");
	PropOffsets_SpecialEvent.bPlayerViewRot = cls->GetPropertyDataOffset("bPlayerViewRot");
}

PropertyOffsets_RoundRobin PropOffsets_RoundRobin;

static void InitPropertyOffsets_RoundRobin(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "RoundRobin"));
	if (!cls)
	{
		memset(&PropOffsets_RoundRobin, 0xff, sizeof(PropOffsets_RoundRobin));
		return;
	}
	PropOffsets_RoundRobin.OutEvents = cls->GetPropertyDataOffset("OutEvents");
	PropOffsets_RoundRobin.bLoop = cls->GetPropertyDataOffset("bLoop");
	PropOffsets_RoundRobin.i = cls->GetPropertyDataOffset("i");
}

PropertyOffsets_MusicEvent PropOffsets_MusicEvent;

static void InitPropertyOffsets_MusicEvent(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "MusicEvent"));
	if (!cls)
	{
		memset(&PropOffsets_MusicEvent, 0xff, sizeof(PropOffsets_MusicEvent));
		return;
	}
	PropOffsets_MusicEvent.CdTrack = cls->GetPropertyDataOffset("CdTrack");
	PropOffsets_MusicEvent.Song = cls->GetPropertyDataOffset("Song");
	PropOffsets_MusicEvent.SongSection = cls->GetPropertyDataOffset("SongSection");
	PropOffsets_MusicEvent.Transition = cls->GetPropertyDataOffset("Transition");
	PropOffsets_MusicEvent.bAffectAllPlayers = cls->GetPropertyDataOffset("bAffectAllPlayers");
	PropOffsets_MusicEvent.bOnceOnly = cls->GetPropertyDataOffset("bOnceOnly");
	PropOffsets_MusicEvent.bSilence = cls->GetPropertyDataOffset("bSilence");
}

PropertyOffsets_HomeBase PropOffsets_HomeBase;

static void InitPropertyOffsets_HomeBase(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "HomeBase"));
	if (!cls)
	{
		memset(&PropOffsets_HomeBase, 0xff, sizeof(PropOffsets_HomeBase));
		return;
	}
	PropOffsets_HomeBase.Extent = cls->GetPropertyDataOffset("Extent");
	PropOffsets_HomeBase.lookDir = cls->GetPropertyDataOffset("lookDir");
}

PropertyOffsets_Dispatcher PropOffsets_Dispatcher;

static void InitPropertyOffsets_Dispatcher(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Dispatcher"));
	if (!cls)
	{
		memset(&PropOffsets_Dispatcher, 0xff, sizeof(PropOffsets_Dispatcher));
		return;
	}
	PropOffsets_Dispatcher.OutDelays = cls->GetPropertyDataOffset("OutDelays");
	PropOffsets_Dispatcher.OutEvents = cls->GetPropertyDataOffset("OutEvents");
	PropOffsets_Dispatcher.i = cls->GetPropertyDataOffset("i");
}

PropertyOffsets_DemoRecSpectator PropOffsets_DemoRecSpectator;

static void InitPropertyOffsets_DemoRecSpectator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "DemoRecSpectator"));
	if (!cls)
	{
		memset(&PropOffsets_DemoRecSpectator, 0xff, sizeof(PropOffsets_DemoRecSpectator));
		return;
	}
	PropOffsets_DemoRecSpectator.PlaybackActor = cls->GetPropertyDataOffset("PlaybackActor");
	PropOffsets_DemoRecSpectator.PlaybackGRI = cls->GetPropertyDataOffset("PlaybackGRI");
}

PropertyOffsets_DamageType PropOffsets_DamageType;

static void InitPropertyOffsets_DamageType(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "DamageType"));
	if (!cls)
	{
		memset(&PropOffsets_DamageType, 0xff, sizeof(PropOffsets_DamageType));
		return;
	}
	PropOffsets_DamageType.AltName = cls->GetPropertyDataOffset("AltName");
	PropOffsets_DamageType.DamageEffect = cls->GetPropertyDataOffset("DamageEffect");
	PropOffsets_DamageType.Name = cls->GetPropertyDataOffset("Name");
	PropOffsets_DamageType.ViewFlash = cls->GetPropertyDataOffset("ViewFlash");
	PropOffsets_DamageType.ViewFog = cls->GetPropertyDataOffset("ViewFog");
}

PropertyOffsets_Ambushpoint PropOffsets_Ambushpoint;

static void InitPropertyOffsets_Ambushpoint(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Ambushpoint"));
	if (!cls)
	{
		memset(&PropOffsets_Ambushpoint, 0xff, sizeof(PropOffsets_Ambushpoint));
		return;
	}
	PropOffsets_Ambushpoint.SightRadius = cls->GetPropertyDataOffset("SightRadius");
	PropOffsets_Ambushpoint.bSniping = cls->GetPropertyDataOffset("bSniping");
	PropOffsets_Ambushpoint.lookDir = cls->GetPropertyDataOffset("lookDir");
	PropOffsets_Ambushpoint.survivecount = cls->GetPropertyDataOffset("survivecount");
}

PropertyOffsets_WarpZoneMarker PropOffsets_WarpZoneMarker;

static void InitPropertyOffsets_WarpZoneMarker(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "WarpZoneMarker"));
	if (!cls)
	{
		memset(&PropOffsets_WarpZoneMarker, 0xff, sizeof(PropOffsets_WarpZoneMarker));
		return;
	}
	PropOffsets_WarpZoneMarker.TriggerActor = cls->GetPropertyDataOffset("TriggerActor");
	PropOffsets_WarpZoneMarker.TriggerActor2 = cls->GetPropertyDataOffset("TriggerActor2");
	PropOffsets_WarpZoneMarker.markedWarpZone = cls->GetPropertyDataOffset("markedWarpZone");
}

PropertyOffsets_LiftCenter PropOffsets_LiftCenter;

static void InitPropertyOffsets_LiftCenter(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "LiftCenter"));
	if (!cls)
	{
		memset(&PropOffsets_LiftCenter, 0xff, sizeof(PropOffsets_LiftCenter));
		return;
	}
	PropOffsets_LiftCenter.LastTriggerTime = cls->GetPropertyDataOffset("LastTriggerTime");
	PropOffsets_LiftCenter.LiftOffset = cls->GetPropertyDataOffset("LiftOffset");
	PropOffsets_LiftCenter.LiftTag = cls->GetPropertyDataOffset("LiftTag");
	PropOffsets_LiftCenter.LiftTrigger = cls->GetPropertyDataOffset("LiftTrigger");
	PropOffsets_LiftCenter.MaxDist2D = cls->GetPropertyDataOffset("MaxDist2D");
	PropOffsets_LiftCenter.MaxZDiffAdd = cls->GetPropertyDataOffset("MaxZDiffAdd");
	PropOffsets_LiftCenter.MyLift = cls->GetPropertyDataOffset("MyLift");
	PropOffsets_LiftCenter.RecommendedTrigger = cls->GetPropertyDataOffset("RecommendedTrigger");
}

PropertyOffsets_RenderIterator PropOffsets_RenderIterator;

static void InitPropertyOffsets_RenderIterator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "RenderIterator"));
	if (!cls)
	{
		memset(&PropOffsets_RenderIterator, 0xff, sizeof(PropOffsets_RenderIterator));
		return;
	}
	PropOffsets_RenderIterator.Frame = cls->GetPropertyDataOffset("Frame");
	PropOffsets_RenderIterator.Index = cls->GetPropertyDataOffset("Index");
	PropOffsets_RenderIterator.MaxItems = cls->GetPropertyDataOffset("MaxItems");
	PropOffsets_RenderIterator.Observer = cls->GetPropertyDataOffset("Observer");
}

PropertyOffsets_FractalTexture PropOffsets_FractalTexture;

static void InitPropertyOffsets_FractalTexture(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Fire")->GetUObject("Class", "FractalTexture"));
	if (!cls)
	{
		memset(&PropOffsets_FractalTexture, 0xff, sizeof(PropOffsets_FractalTexture));
		return;
	}
	PropOffsets_FractalTexture.AuxPhase = cls->GetPropertyDataOffset("AuxPhase");
	PropOffsets_FractalTexture.DrawPhase = cls->GetPropertyDataOffset("DrawPhase");
	PropOffsets_FractalTexture.GlobalPhase = cls->GetPropertyDataOffset("GlobalPhase");
	PropOffsets_FractalTexture.LightOutput = cls->GetPropertyDataOffset("LightOutput");
	PropOffsets_FractalTexture.SoundOutput = cls->GetPropertyDataOffset("SoundOutput");
	PropOffsets_FractalTexture.UMask = cls->GetPropertyDataOffset("UMask");
	PropOffsets_FractalTexture.VMask = cls->GetPropertyDataOffset("VMask");
}

PropertyOffsets_WaterTexture PropOffsets_WaterTexture;

static void InitPropertyOffsets_WaterTexture(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Fire")->GetUObject("Class", "WaterTexture"));
	if (!cls)
	{
		memset(&PropOffsets_WaterTexture, 0xff, sizeof(PropOffsets_WaterTexture));
		return;
	}
	PropOffsets_WaterTexture.DropType = cls->GetPropertyDataOffset("DropType");
	PropOffsets_WaterTexture.Drops = cls->GetPropertyDataOffset("Drops");
	PropOffsets_WaterTexture.FX_Amplitude = cls->GetPropertyDataOffset("FX_Amplitude");
	PropOffsets_WaterTexture.FX_Depth = cls->GetPropertyDataOffset("FX_Depth");
	PropOffsets_WaterTexture.FX_Frequency = cls->GetPropertyDataOffset("FX_Frequency");
	PropOffsets_WaterTexture.FX_Phase = cls->GetPropertyDataOffset("FX_Phase");
	PropOffsets_WaterTexture.FX_Radius = cls->GetPropertyDataOffset("FX_Radius");
	PropOffsets_WaterTexture.FX_Size = cls->GetPropertyDataOffset("FX_Size");
	PropOffsets_WaterTexture.FX_Speed = cls->GetPropertyDataOffset("FX_Speed");
	PropOffsets_WaterTexture.FX_Time = cls->GetPropertyDataOffset("FX_Time");
	PropOffsets_WaterTexture.NumDrops = cls->GetPropertyDataOffset("NumDrops");
	PropOffsets_WaterTexture.OldWaveAmp = cls->GetPropertyDataOffset("OldWaveAmp");
	PropOffsets_WaterTexture.RenderTable = cls->GetPropertyDataOffset("RenderTable");
	PropOffsets_WaterTexture.SourceFields = cls->GetPropertyDataOffset("SourceFields");
	PropOffsets_WaterTexture.WaterParity = cls->GetPropertyDataOffset("WaterParity");
	PropOffsets_WaterTexture.WaterTable = cls->GetPropertyDataOffset("WaterTable");
	PropOffsets_WaterTexture.WaveAmp = cls->GetPropertyDataOffset("WaveAmp");
}

PropertyOffsets_WaveTexture PropOffsets_WaveTexture;

static void InitPropertyOffsets_WaveTexture(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Fire")->GetUObject("Class", "WaveTexture"));
	if (!cls)
	{
		memset(&PropOffsets_WaveTexture, 0xff, sizeof(PropOffsets_WaveTexture));
		return;
	}
	PropOffsets_WaveTexture.BumpMapAngle = cls->GetPropertyDataOffset("BumpMapAngle");
	PropOffsets_WaveTexture.BumpMapLight = cls->GetPropertyDataOffset("BumpMapLight");
	PropOffsets_WaveTexture.PhongRange = cls->GetPropertyDataOffset("PhongRange");
	PropOffsets_WaveTexture.PhongSize = cls->GetPropertyDataOffset("PhongSize");
}

PropertyOffsets_FireTexture PropOffsets_FireTexture;

static void InitPropertyOffsets_FireTexture(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Fire")->GetUObject("Class", "FireTexture"));
	if (!cls)
	{
		memset(&PropOffsets_FireTexture, 0xff, sizeof(PropOffsets_FireTexture));
		return;
	}
	PropOffsets_FireTexture.DrawMode = cls->GetPropertyDataOffset("DrawMode");
	PropOffsets_FireTexture.FX_Area = cls->GetPropertyDataOffset("FX_Area");
	PropOffsets_FireTexture.FX_AuxSize = cls->GetPropertyDataOffset("FX_AuxSize");
	PropOffsets_FireTexture.FX_Frequency = cls->GetPropertyDataOffset("FX_Frequency");
	PropOffsets_FireTexture.FX_Heat = cls->GetPropertyDataOffset("FX_Heat");
	PropOffsets_FireTexture.FX_HorizSpeed = cls->GetPropertyDataOffset("FX_HorizSpeed");
	PropOffsets_FireTexture.FX_Phase = cls->GetPropertyDataOffset("FX_Phase");
	PropOffsets_FireTexture.FX_Size = cls->GetPropertyDataOffset("FX_Size");
	PropOffsets_FireTexture.FX_VertSpeed = cls->GetPropertyDataOffset("FX_VertSpeed");
	PropOffsets_FireTexture.NumSparks = cls->GetPropertyDataOffset("NumSparks");
	PropOffsets_FireTexture.OldRenderHeat = cls->GetPropertyDataOffset("OldRenderHeat");
	PropOffsets_FireTexture.PenDownX = cls->GetPropertyDataOffset("PenDownX");
	PropOffsets_FireTexture.PenDownY = cls->GetPropertyDataOffset("PenDownY");
	PropOffsets_FireTexture.RenderHeat = cls->GetPropertyDataOffset("RenderHeat");
	PropOffsets_FireTexture.RenderTable = cls->GetPropertyDataOffset("RenderTable");
	PropOffsets_FireTexture.SparkType = cls->GetPropertyDataOffset("SparkType");
	PropOffsets_FireTexture.Sparks = cls->GetPropertyDataOffset("Sparks");
	PropOffsets_FireTexture.SparksLimit = cls->GetPropertyDataOffset("SparksLimit");
	PropOffsets_FireTexture.StarStatus = cls->GetPropertyDataOffset("StarStatus");
	PropOffsets_FireTexture.bRising = cls->GetPropertyDataOffset("bRising");
}

PropertyOffsets_WetTexture PropOffsets_WetTexture;

static void InitPropertyOffsets_WetTexture(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Fire")->GetUObject("Class", "WetTexture"));
	if (!cls)
	{
		memset(&PropOffsets_WetTexture, 0xff, sizeof(PropOffsets_WetTexture));
		return;
	}
	PropOffsets_WetTexture.LocalSourceBitmap = cls->GetPropertyDataOffset("LocalSourceBitmap");
	PropOffsets_WetTexture.OldSourceTex = cls->GetPropertyDataOffset("OldSourceTex");
	PropOffsets_WetTexture.SourceTexture = cls->GetPropertyDataOffset("SourceTexture");
}

PropertyOffsets_IceTexture PropOffsets_IceTexture;

static void InitPropertyOffsets_IceTexture(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Fire")->GetUObject("Class", "IceTexture"));
	if (!cls)
	{
		memset(&PropOffsets_IceTexture, 0xff, sizeof(PropOffsets_IceTexture));
		return;
	}
	PropOffsets_IceTexture.Amplitude = cls->GetPropertyDataOffset("Amplitude");
	PropOffsets_IceTexture.ForceRefresh = cls->GetPropertyDataOffset("ForceRefresh");
	PropOffsets_IceTexture.Frequency = cls->GetPropertyDataOffset("Frequency");
	PropOffsets_IceTexture.GlassTexture = cls->GetPropertyDataOffset("GlassTexture");
	PropOffsets_IceTexture.HorizPanSpeed = cls->GetPropertyDataOffset("HorizPanSpeed");
	PropOffsets_IceTexture.LocalSource = cls->GetPropertyDataOffset("LocalSource");
	PropOffsets_IceTexture.MasterCount = cls->GetPropertyDataOffset("MasterCount");
	PropOffsets_IceTexture.MoveIce = cls->GetPropertyDataOffset("MoveIce");
	PropOffsets_IceTexture.OldGlassTex = cls->GetPropertyDataOffset("OldGlassTex");
	PropOffsets_IceTexture.OldSourceTex = cls->GetPropertyDataOffset("OldSourceTex");
	PropOffsets_IceTexture.OldUDisplace = cls->GetPropertyDataOffset("OldUDisplace");
	PropOffsets_IceTexture.OldVDisplace = cls->GetPropertyDataOffset("OldVDisplace");
	PropOffsets_IceTexture.PanningStyle = cls->GetPropertyDataOffset("PanningStyle");
	PropOffsets_IceTexture.SourceTexture = cls->GetPropertyDataOffset("SourceTexture");
	PropOffsets_IceTexture.TickAccu = cls->GetPropertyDataOffset("TickAccu");
	PropOffsets_IceTexture.TimeMethod = cls->GetPropertyDataOffset("TimeMethod");
	PropOffsets_IceTexture.UDisplace = cls->GetPropertyDataOffset("UDisplace");
	PropOffsets_IceTexture.UPosition = cls->GetPropertyDataOffset("UPosition");
	PropOffsets_IceTexture.VDisplace = cls->GetPropertyDataOffset("VDisplace");
	PropOffsets_IceTexture.VPosition = cls->GetPropertyDataOffset("VPosition");
	PropOffsets_IceTexture.VertPanSpeed = cls->GetPropertyDataOffset("VertPanSpeed");
}

PropertyOffsets_InternetLink PropOffsets_InternetLink;

static void InitPropertyOffsets_InternetLink(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("IpDrv")->GetUObject("Class", "InternetLink"));
	if (!cls)
	{
		memset(&PropOffsets_InternetLink, 0xff, sizeof(PropOffsets_InternetLink));
		return;
	}
	PropOffsets_InternetLink.DataPending = cls->GetPropertyDataOffset("DataPending");
	PropOffsets_InternetLink.LinkMode = cls->GetPropertyDataOffset("LinkMode");
	PropOffsets_InternetLink.Port = cls->GetPropertyDataOffset("Port");
	PropOffsets_InternetLink.PrivateResolveInfo = cls->GetPropertyDataOffset("PrivateResolveInfo");
	PropOffsets_InternetLink.ReceiveMode = cls->GetPropertyDataOffset("ReceiveMode");
	PropOffsets_InternetLink.RemoteSocket = cls->GetPropertyDataOffset("RemoteSocket");
	PropOffsets_InternetLink.Socket = cls->GetPropertyDataOffset("Socket");
}

PropertyOffsets_UdpLink PropOffsets_UdpLink;

static void InitPropertyOffsets_UdpLink(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("IpDrv")->GetUObject("Class", "UdpLink"));
	if (!cls)
	{
		memset(&PropOffsets_UdpLink, 0xff, sizeof(PropOffsets_UdpLink));
		return;
	}
	PropOffsets_UdpLink.BroadcastAddr = cls->GetPropertyDataOffset("BroadcastAddr");
}

PropertyOffsets_TcpLink PropOffsets_TcpLink;

static void InitPropertyOffsets_TcpLink(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("IpDrv")->GetUObject("Class", "TcpLink"));
	if (!cls)
	{
		memset(&PropOffsets_TcpLink, 0xff, sizeof(PropOffsets_TcpLink));
		return;
	}
	PropOffsets_TcpLink.AcceptClass = cls->GetPropertyDataOffset("AcceptClass");
	PropOffsets_TcpLink.LinkState = cls->GetPropertyDataOffset("LinkState");
	PropOffsets_TcpLink.RemoteAddr = cls->GetPropertyDataOffset("RemoteAddr");
	PropOffsets_TcpLink.SendFIFO = cls->GetPropertyDataOffset("SendFIFO");
}

PropertyOffsets_UPakPathNodeIterator PropOffsets_UPakPathNodeIterator;

static void InitPropertyOffsets_UPakPathNodeIterator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("UPak")->GetUObject("Class", "PathNodeIterator"));
	if (!cls)
	{
		memset(&PropOffsets_UPakPathNodeIterator, 0xff, sizeof(PropOffsets_UPakPathNodeIterator));
		return;
	}
	PropOffsets_UPakPathNodeIterator.NodeCost = cls->GetPropertyDataOffset("NodeCost");
	PropOffsets_UPakPathNodeIterator.NodeCount = cls->GetPropertyDataOffset("NodeCount");
	PropOffsets_UPakPathNodeIterator.NodeIndex = cls->GetPropertyDataOffset("NodeIndex");
	PropOffsets_UPakPathNodeIterator.NodePath = cls->GetPropertyDataOffset("NodePath");
	PropOffsets_UPakPathNodeIterator.NodeStart = cls->GetPropertyDataOffset("NodeStart");
}

PropertyOffsets_UPakPawnPathNodeIterator PropOffsets_UPakPawnPathNodeIterator;

static void InitPropertyOffsets_UPakPawnPathNodeIterator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("UPak")->GetUObject("Class", "PawnPathNodeIterator"));
	if (!cls)
	{
		memset(&PropOffsets_UPakPathNodeIterator, 0xff, sizeof(PropOffsets_UPakPathNodeIterator));
		return;
	}
	PropOffsets_UPakPawnPathNodeIterator.Pawn = cls->GetPropertyDataOffset("Pawn");
}

/////////////////////////////////////////////////////////////////////////////
// Deus Ex

PropertyOffsets_ConEvent PropOffsets_ConEvent;

static void InitPropertyOffsets_ConEvent(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEvent"));
	if (!cls)
	{
		memset(&PropOffsets_ConEvent, 0xff, sizeof(PropOffsets_ConEvent));
		return;
	}
	PropOffsets_ConEvent.Conversation = cls->GetPropertyDataOffset("Conversation");
	PropOffsets_ConEvent.Label = cls->GetPropertyDataOffset("Label");
	PropOffsets_ConEvent.eventType = cls->GetPropertyDataOffset("eventType");
	PropOffsets_ConEvent.nextEvent = cls->GetPropertyDataOffset("nextEvent");
}

PropertyOffsets_ConEventRandomLabel PropOffsets_ConEventRandomLabel;

static void InitPropertyOffsets_ConEventRandomLabel(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventRandomLabel"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventRandomLabel, 0xff, sizeof(PropOffsets_ConEventRandomLabel));
		return;
	}
	PropOffsets_ConEventRandomLabel.bCycleEvents = cls->GetPropertyDataOffset("bCycleEvents");
	PropOffsets_ConEventRandomLabel.bCycleOnce = cls->GetPropertyDataOffset("bCycleOnce");
	PropOffsets_ConEventRandomLabel.bCycleRandom = cls->GetPropertyDataOffset("bCycleRandom");
	PropOffsets_ConEventRandomLabel.bLabelsCycled = cls->GetPropertyDataOffset("bLabelsCycled");
	PropOffsets_ConEventRandomLabel.cycleIndex = cls->GetPropertyDataOffset("cycleIndex");
	PropOffsets_ConEventRandomLabel.labels = cls->GetPropertyDataOffset("labels");
}

PropertyOffsets_Conversation PropOffsets_Conversation;

static void InitPropertyOffsets_Conversation(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "Conversation"));
	if (!cls)
	{
		memset(&PropOffsets_Conversation, 0xff, sizeof(PropOffsets_Conversation));
		return;
	}
	PropOffsets_Conversation.CreatedBy = cls->GetPropertyDataOffset("CreatedBy");
	PropOffsets_Conversation.Description = cls->GetPropertyDataOffset("Description");
	PropOffsets_Conversation.audioPackageName = cls->GetPropertyDataOffset("audioPackageName");
	PropOffsets_Conversation.bCanBeInterrupted = cls->GetPropertyDataOffset("bCanBeInterrupted");
	PropOffsets_Conversation.bCannotBeInterrupted = cls->GetPropertyDataOffset("bCannotBeInterrupted");
	PropOffsets_Conversation.bDataLinkCon = cls->GetPropertyDataOffset("bDataLinkCon");
	PropOffsets_Conversation.bDisplayOnce = cls->GetPropertyDataOffset("bDisplayOnce");
	PropOffsets_Conversation.bFirstPerson = cls->GetPropertyDataOffset("bFirstPerson");
	PropOffsets_Conversation.bGenerateAudioNames = cls->GetPropertyDataOffset("bGenerateAudioNames");
	PropOffsets_Conversation.bInvokeBump = cls->GetPropertyDataOffset("bInvokeBump");
	PropOffsets_Conversation.bInvokeFrob = cls->GetPropertyDataOffset("bInvokeFrob");
	PropOffsets_Conversation.bInvokeRadius = cls->GetPropertyDataOffset("bInvokeRadius");
	PropOffsets_Conversation.bInvokeSight = cls->GetPropertyDataOffset("bInvokeSight");
	PropOffsets_Conversation.bNonInteractive = cls->GetPropertyDataOffset("bNonInteractive");
	PropOffsets_Conversation.bRandomCamera = cls->GetPropertyDataOffset("bRandomCamera");
	PropOffsets_Conversation.conName = cls->GetPropertyDataOffset("conName");
	PropOffsets_Conversation.conOwnerName = cls->GetPropertyDataOffset("conOwnerName");
	PropOffsets_Conversation.conversationID = cls->GetPropertyDataOffset("conversationID");
	PropOffsets_Conversation.eventList = cls->GetPropertyDataOffset("eventList");
	PropOffsets_Conversation.flagRefList = cls->GetPropertyDataOffset("flagRefList");
	PropOffsets_Conversation.lastPlayedTime = cls->GetPropertyDataOffset("lastPlayedTime");
	PropOffsets_Conversation.ownerRefCount = cls->GetPropertyDataOffset("ownerRefCount");
	PropOffsets_Conversation.radiusDistance = cls->GetPropertyDataOffset("radiusDistance");
}

PropertyOffsets_DeusExDecoration PropOffsets_DeusExDecoration;

static void InitPropertyOffsets_DeusExDecoration(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "DeusExDecoration"));
	if (!cls)
	{
		memset(&PropOffsets_DeusExDecoration, 0xff, sizeof(PropOffsets_DeusExDecoration));
		return;
	}
	PropOffsets_DeusExDecoration.Flammability = cls->GetPropertyDataOffset("Flammability");
	PropOffsets_DeusExDecoration.FragType = cls->GetPropertyDataOffset("FragType");
	PropOffsets_DeusExDecoration.HitPoints = cls->GetPropertyDataOffset("HitPoints");
	PropOffsets_DeusExDecoration.ItemArticle = cls->GetPropertyDataOffset("ItemArticle");
	PropOffsets_DeusExDecoration.ItemName = cls->GetPropertyDataOffset("ItemName");
	PropOffsets_DeusExDecoration.NextLabel = cls->GetPropertyDataOffset("NextLabel");
	PropOffsets_DeusExDecoration.NextState = cls->GetPropertyDataOffset("NextState");
	PropOffsets_DeusExDecoration.bCanBeBase = cls->GetPropertyDataOffset("bCanBeBase");
	PropOffsets_DeusExDecoration.bExplosive = cls->GetPropertyDataOffset("bExplosive");
	PropOffsets_DeusExDecoration.bFlammable = cls->GetPropertyDataOffset("bFlammable");
	PropOffsets_DeusExDecoration.bFloating = cls->GetPropertyDataOffset("bFloating");
	PropOffsets_DeusExDecoration.bGenerateFlies = cls->GetPropertyDataOffset("bGenerateFlies");
	PropOffsets_DeusExDecoration.bHighlight = cls->GetPropertyDataOffset("bHighlight");
	PropOffsets_DeusExDecoration.bInvincible = cls->GetPropertyDataOffset("bInvincible");
	PropOffsets_DeusExDecoration.explosionDamage = cls->GetPropertyDataOffset("explosionDamage");
	PropOffsets_DeusExDecoration.explosionRadius = cls->GetPropertyDataOffset("explosionRadius");
	PropOffsets_DeusExDecoration.flyGen = cls->GetPropertyDataOffset("flyGen");
	PropOffsets_DeusExDecoration.gradualHurtCounter = cls->GetPropertyDataOffset("gradualHurtCounter");
	PropOffsets_DeusExDecoration.gradualHurtSteps = cls->GetPropertyDataOffset("gradualHurtSteps");
	PropOffsets_DeusExDecoration.minDamageThreshold = cls->GetPropertyDataOffset("minDamageThreshold");
	PropOffsets_DeusExDecoration.moverTag = cls->GetPropertyDataOffset("moverTag");
	PropOffsets_DeusExDecoration.origRot = cls->GetPropertyDataOffset("origRot");
	PropOffsets_DeusExDecoration.pushSoundId = cls->GetPropertyDataOffset("pushSoundId");
}

PropertyOffsets_DeusExPlayer PropOffsets_DeusExPlayer;

static void InitPropertyOffsets_DeusExPlayer(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "DeusExPlayer"));
	if (!cls)
	{
		memset(&PropOffsets_DeusExPlayer, 0xff, sizeof(PropOffsets_DeusExPlayer));
		return;
	}
	PropOffsets_DeusExPlayer.ActiveComputer = cls->GetPropertyDataOffset("ActiveComputer");
	PropOffsets_DeusExPlayer.AddedNanoKey = cls->GetPropertyDataOffset("AddedNanoKey");
	PropOffsets_DeusExPlayer.AugPrefs = cls->GetPropertyDataOffset("AugPrefs");
	PropOffsets_DeusExPlayer.AugmentationSystem = cls->GetPropertyDataOffset("AugmentationSystem");
	PropOffsets_DeusExPlayer.BarkManager = cls->GetPropertyDataOffset("BarkManager");
	PropOffsets_DeusExPlayer.BleedRate = cls->GetPropertyDataOffset("BleedRate");
	PropOffsets_DeusExPlayer.BurnString = cls->GetPropertyDataOffset("BurnString");
	PropOffsets_DeusExPlayer.CanCarryOnlyOne = cls->GetPropertyDataOffset("CanCarryOnlyOne");
	PropOffsets_DeusExPlayer.CannotDropHere = cls->GetPropertyDataOffset("CannotDropHere");
	PropOffsets_DeusExPlayer.CannotLift = cls->GetPropertyDataOffset("CannotLift");
	PropOffsets_DeusExPlayer.ClientinHandPending = cls->GetPropertyDataOffset("ClientinHandPending");
	PropOffsets_DeusExPlayer.ClotPeriod = cls->GetPropertyDataOffset("ClotPeriod");
	PropOffsets_DeusExPlayer.CombatDifficulty = cls->GetPropertyDataOffset("CombatDifficulty");
	PropOffsets_DeusExPlayer.ConHistory = cls->GetPropertyDataOffset("ConHistory");
	PropOffsets_DeusExPlayer.ConPlay = cls->GetPropertyDataOffset("ConPlay");
	PropOffsets_DeusExPlayer.ConversationActor = cls->GetPropertyDataOffset("ConversationActor");
	PropOffsets_DeusExPlayer.Credits = cls->GetPropertyDataOffset("Credits");
	PropOffsets_DeusExPlayer.DXGame = cls->GetPropertyDataOffset("DXGame");
	PropOffsets_DeusExPlayer.DamageShield = cls->GetPropertyDataOffset("DamageShield");
	PropOffsets_DeusExPlayer.DataLinkPlay = cls->GetPropertyDataOffset("DataLinkPlay");
	PropOffsets_DeusExPlayer.DropCounter = cls->GetPropertyDataOffset("DropCounter");
	PropOffsets_DeusExPlayer.Energy = cls->GetPropertyDataOffset("Energy");
	PropOffsets_DeusExPlayer.EnergyDepleted = cls->GetPropertyDataOffset("EnergyDepleted");
	PropOffsets_DeusExPlayer.EnergyDrain = cls->GetPropertyDataOffset("EnergyDrain");
	PropOffsets_DeusExPlayer.EnergyDrainTotal = cls->GetPropertyDataOffset("EnergyDrainTotal");
	PropOffsets_DeusExPlayer.EnergyMax = cls->GetPropertyDataOffset("EnergyMax");
	PropOffsets_DeusExPlayer.FirstGoal = cls->GetPropertyDataOffset("FirstGoal");
	PropOffsets_DeusExPlayer.FirstImage = cls->GetPropertyDataOffset("FirstImage");
	PropOffsets_DeusExPlayer.FirstLog = cls->GetPropertyDataOffset("FirstLog");
	PropOffsets_DeusExPlayer.FirstNote = cls->GetPropertyDataOffset("FirstNote");
	PropOffsets_DeusExPlayer.FlashTimer = cls->GetPropertyDataOffset("FlashTimer");
	PropOffsets_DeusExPlayer.FloorMaterial = cls->GetPropertyDataOffset("FloorMaterial");
	PropOffsets_DeusExPlayer.FrobTarget = cls->GetPropertyDataOffset("FrobTarget");
	PropOffsets_DeusExPlayer.FrobTime = cls->GetPropertyDataOffset("FrobTime");
	PropOffsets_DeusExPlayer.GlobalDebugObj = cls->GetPropertyDataOffset("GlobalDebugObj");
	PropOffsets_DeusExPlayer.GoalAdded = cls->GetPropertyDataOffset("GoalAdded");
	PropOffsets_DeusExPlayer.HUDThemeName = cls->GetPropertyDataOffset("HUDThemeName");
	PropOffsets_DeusExPlayer.HandsFull = cls->GetPropertyDataOffset("HandsFull");
	PropOffsets_DeusExPlayer.HeadString = cls->GetPropertyDataOffset("HeadString");
	PropOffsets_DeusExPlayer.HealedPointLabel = cls->GetPropertyDataOffset("HealedPointLabel");
	PropOffsets_DeusExPlayer.HealedPointsLabel = cls->GetPropertyDataOffset("HealedPointsLabel");
	PropOffsets_DeusExPlayer.InventoryFull = cls->GetPropertyDataOffset("InventoryFull");
	PropOffsets_DeusExPlayer.JoltMagnitude = cls->GetPropertyDataOffset("JoltMagnitude");
	PropOffsets_DeusExPlayer.KeyList = cls->GetPropertyDataOffset("KeyList");
	PropOffsets_DeusExPlayer.KeyRing = cls->GetPropertyDataOffset("KeyRing");
	PropOffsets_DeusExPlayer.LastGoal = cls->GetPropertyDataOffset("LastGoal");
	PropOffsets_DeusExPlayer.LastLog = cls->GetPropertyDataOffset("LastLog");
	PropOffsets_DeusExPlayer.LastNote = cls->GetPropertyDataOffset("LastNote");
	PropOffsets_DeusExPlayer.LastRefreshTime = cls->GetPropertyDataOffset("LastRefreshTime");
	PropOffsets_DeusExPlayer.LastinHand = cls->GetPropertyDataOffset("LastinHand");
	PropOffsets_DeusExPlayer.LegsString = cls->GetPropertyDataOffset("LegsString");
	PropOffsets_DeusExPlayer.MPDamageMult = cls->GetPropertyDataOffset("MPDamageMult");
	PropOffsets_DeusExPlayer.MaxFrobDistance = cls->GetPropertyDataOffset("MaxFrobDistance");
	PropOffsets_DeusExPlayer.MaxRegenPoint = cls->GetPropertyDataOffset("MaxRegenPoint");
	PropOffsets_DeusExPlayer.MenuThemeName = cls->GetPropertyDataOffset("MenuThemeName");
	PropOffsets_DeusExPlayer.NextMap = cls->GetPropertyDataOffset("NextMap");
	PropOffsets_DeusExPlayer.NintendoImmunityTime = cls->GetPropertyDataOffset("NintendoImmunityTime");
	PropOffsets_DeusExPlayer.NintendoImmunityTimeLeft = cls->GetPropertyDataOffset("NintendoImmunityTimeLeft");
	PropOffsets_DeusExPlayer.NoRoomToLift = cls->GetPropertyDataOffset("NoRoomToLift");
	PropOffsets_DeusExPlayer.NoneString = cls->GetPropertyDataOffset("NoneString");
	PropOffsets_DeusExPlayer.NoteAdded = cls->GetPropertyDataOffset("NoteAdded");
	PropOffsets_DeusExPlayer.PlayerSkin = cls->GetPropertyDataOffset("PlayerSkin");
	PropOffsets_DeusExPlayer.PoisonString = cls->GetPropertyDataOffset("PoisonString");
	PropOffsets_DeusExPlayer.PrimaryGoalCompleted = cls->GetPropertyDataOffset("PrimaryGoalCompleted");
	PropOffsets_DeusExPlayer.QuickSaveGameTitle = cls->GetPropertyDataOffset("QuickSaveGameTitle");
	PropOffsets_DeusExPlayer.RegenRate = cls->GetPropertyDataOffset("RegenRate");
	PropOffsets_DeusExPlayer.RunSilentValue = cls->GetPropertyDataOffset("RunSilentValue");
	PropOffsets_DeusExPlayer.SecondaryGoalCompleted = cls->GetPropertyDataOffset("SecondaryGoalCompleted");
	PropOffsets_DeusExPlayer.ServerTimeDiff = cls->GetPropertyDataOffset("ServerTimeDiff");
	PropOffsets_DeusExPlayer.ServerTimeLastRefresh = cls->GetPropertyDataOffset("ServerTimeLastRefresh");
	PropOffsets_DeusExPlayer.ShieldStatus = cls->GetPropertyDataOffset("ShieldStatus");
	PropOffsets_DeusExPlayer.ShieldTimer = cls->GetPropertyDataOffset("ShieldTimer");
	PropOffsets_DeusExPlayer.SkillPointsAvail = cls->GetPropertyDataOffset("SkillPointsAvail");
	PropOffsets_DeusExPlayer.SkillPointsAward = cls->GetPropertyDataOffset("SkillPointsAward");
	PropOffsets_DeusExPlayer.SkillPointsTotal = cls->GetPropertyDataOffset("SkillPointsTotal");
	PropOffsets_DeusExPlayer.SkillSystem = cls->GetPropertyDataOffset("SkillSystem");
	PropOffsets_DeusExPlayer.TakenOverString = cls->GetPropertyDataOffset("TakenOverString");
	PropOffsets_DeusExPlayer.ThemeManager = cls->GetPropertyDataOffset("ThemeManager");
	PropOffsets_DeusExPlayer.TooHeavyToLift = cls->GetPropertyDataOffset("TooHeavyToLift");
	PropOffsets_DeusExPlayer.TooMuchAmmo = cls->GetPropertyDataOffset("TooMuchAmmo");
	PropOffsets_DeusExPlayer.TorsoString = cls->GetPropertyDataOffset("TorsoString");
	PropOffsets_DeusExPlayer.TruePlayerName = cls->GetPropertyDataOffset("TruePlayerName");
	PropOffsets_DeusExPlayer.UIBackground = cls->GetPropertyDataOffset("UIBackground");
	PropOffsets_DeusExPlayer.ViewModelActor = cls->GetPropertyDataOffset("ViewModelActor");
	PropOffsets_DeusExPlayer.WallMaterial = cls->GetPropertyDataOffset("WallMaterial");
	PropOffsets_DeusExPlayer.WallNormal = cls->GetPropertyDataOffset("WallNormal");
	PropOffsets_DeusExPlayer.WarrenSlot = cls->GetPropertyDataOffset("WarrenSlot");
	PropOffsets_DeusExPlayer.WarrenTimer = cls->GetPropertyDataOffset("WarrenTimer");
	PropOffsets_DeusExPlayer.WeaponUnCloak = cls->GetPropertyDataOffset("WeaponUnCloak");
	PropOffsets_DeusExPlayer.WithString = cls->GetPropertyDataOffset("WithString");
	PropOffsets_DeusExPlayer.WithTheString = cls->GetPropertyDataOffset("WithTheString");
	PropOffsets_DeusExPlayer.aDrone = cls->GetPropertyDataOffset("aDrone");
	PropOffsets_DeusExPlayer.bAlwaysRun = cls->GetPropertyDataOffset("bAlwaysRun");
	PropOffsets_DeusExPlayer.bAmmoDisplayVisible = cls->GetPropertyDataOffset("bAmmoDisplayVisible");
	PropOffsets_DeusExPlayer.bAskedToTrain = cls->GetPropertyDataOffset("bAskedToTrain");
	PropOffsets_DeusExPlayer.bAugDisplayVisible = cls->GetPropertyDataOffset("bAugDisplayVisible");
	PropOffsets_DeusExPlayer.bAutoReload = cls->GetPropertyDataOffset("bAutoReload");
	PropOffsets_DeusExPlayer.bBeltIsMPInventory = cls->GetPropertyDataOffset("bBeltIsMPInventory");
	PropOffsets_DeusExPlayer.bBuySkills = cls->GetPropertyDataOffset("bBuySkills");
	PropOffsets_DeusExPlayer.bCanLean = cls->GetPropertyDataOffset("bCanLean");
	PropOffsets_DeusExPlayer.bCompassVisible = cls->GetPropertyDataOffset("bCompassVisible");
	PropOffsets_DeusExPlayer.bConfirmNoteDeletes = cls->GetPropertyDataOffset("bConfirmNoteDeletes");
	PropOffsets_DeusExPlayer.bConfirmSaveDeletes = cls->GetPropertyDataOffset("bConfirmSaveDeletes");
	PropOffsets_DeusExPlayer.bCrosshairVisible = cls->GetPropertyDataOffset("bCrosshairVisible");
	PropOffsets_DeusExPlayer.bCrouchOn = cls->GetPropertyDataOffset("bCrouchOn");
	PropOffsets_DeusExPlayer.bDisplayAllGoals = cls->GetPropertyDataOffset("bDisplayAllGoals");
	PropOffsets_DeusExPlayer.bDisplayAmmoByClip = cls->GetPropertyDataOffset("bDisplayAmmoByClip");
	PropOffsets_DeusExPlayer.bDisplayCompletedGoals = cls->GetPropertyDataOffset("bDisplayCompletedGoals");
	PropOffsets_DeusExPlayer.bFirstOptionsSynced = cls->GetPropertyDataOffset("bFirstOptionsSynced");
	PropOffsets_DeusExPlayer.bForceDuck = cls->GetPropertyDataOffset("bForceDuck");
	PropOffsets_DeusExPlayer.bHUDBackgroundTranslucent = cls->GetPropertyDataOffset("bHUDBackgroundTranslucent");
	PropOffsets_DeusExPlayer.bHUDBordersTranslucent = cls->GetPropertyDataOffset("bHUDBordersTranslucent");
	PropOffsets_DeusExPlayer.bHUDBordersVisible = cls->GetPropertyDataOffset("bHUDBordersVisible");
	PropOffsets_DeusExPlayer.bHUDShowAllAugs = cls->GetPropertyDataOffset("bHUDShowAllAugs");
	PropOffsets_DeusExPlayer.bHelpMessages = cls->GetPropertyDataOffset("bHelpMessages");
	PropOffsets_DeusExPlayer.bHitDisplayVisible = cls->GetPropertyDataOffset("bHitDisplayVisible");
	PropOffsets_DeusExPlayer.bIgnoreNextShowMenu = cls->GetPropertyDataOffset("bIgnoreNextShowMenu");
	PropOffsets_DeusExPlayer.bInHandTransition = cls->GetPropertyDataOffset("bInHandTransition");
	PropOffsets_DeusExPlayer.bKillerProfile = cls->GetPropertyDataOffset("bKillerProfile");
	PropOffsets_DeusExPlayer.bMenusTranslucent = cls->GetPropertyDataOffset("bMenusTranslucent");
	PropOffsets_DeusExPlayer.bNPCHighlighting = cls->GetPropertyDataOffset("bNPCHighlighting");
	PropOffsets_DeusExPlayer.bNintendoImmunity = cls->GetPropertyDataOffset("bNintendoImmunity");
	PropOffsets_DeusExPlayer.bObjectBeltVisible = cls->GetPropertyDataOffset("bObjectBeltVisible");
	PropOffsets_DeusExPlayer.bObjectNames = cls->GetPropertyDataOffset("bObjectNames");
	PropOffsets_DeusExPlayer.bQuotesEnabled = cls->GetPropertyDataOffset("bQuotesEnabled");
	PropOffsets_DeusExPlayer.bSavingSkillsAugs = cls->GetPropertyDataOffset("bSavingSkillsAugs");
	PropOffsets_DeusExPlayer.bSecondOptionsSynced = cls->GetPropertyDataOffset("bSecondOptionsSynced");
	PropOffsets_DeusExPlayer.bShowAmmoDescriptions = cls->GetPropertyDataOffset("bShowAmmoDescriptions");
	PropOffsets_DeusExPlayer.bSpyDroneActive = cls->GetPropertyDataOffset("bSpyDroneActive");
	PropOffsets_DeusExPlayer.bStartNewGameAfterIntro = cls->GetPropertyDataOffset("bStartNewGameAfterIntro");
	PropOffsets_DeusExPlayer.bStartingNewGame = cls->GetPropertyDataOffset("bStartingNewGame");
	PropOffsets_DeusExPlayer.bSubtitles = cls->GetPropertyDataOffset("bSubtitles");
	PropOffsets_DeusExPlayer.bToggleCrouch = cls->GetPropertyDataOffset("bToggleCrouch");
	PropOffsets_DeusExPlayer.bToggleWalk = cls->GetPropertyDataOffset("bToggleWalk");
	PropOffsets_DeusExPlayer.bWarrenEMPField = cls->GetPropertyDataOffset("bWarrenEMPField");
	PropOffsets_DeusExPlayer.bWasCrouchOn = cls->GetPropertyDataOffset("bWasCrouchOn");
	PropOffsets_DeusExPlayer.curLeanDist = cls->GetPropertyDataOffset("curLeanDist");
	PropOffsets_DeusExPlayer.drugEffectTimer = cls->GetPropertyDataOffset("drugEffectTimer");
	PropOffsets_DeusExPlayer.inHand = cls->GetPropertyDataOffset("inHand");
	PropOffsets_DeusExPlayer.inHandPending = cls->GetPropertyDataOffset("inHandPending");
	PropOffsets_DeusExPlayer.invSlots = cls->GetPropertyDataOffset("invSlots");
	PropOffsets_DeusExPlayer.invulnSph = cls->GetPropertyDataOffset("invulnSph");
	PropOffsets_DeusExPlayer.killProfile = cls->GetPropertyDataOffset("killProfile");
	PropOffsets_DeusExPlayer.lastFirstPersonConvoActor = cls->GetPropertyDataOffset("lastFirstPersonConvoActor");
	PropOffsets_DeusExPlayer.lastFirstPersonConvoTime = cls->GetPropertyDataOffset("lastFirstPersonConvoTime");
	PropOffsets_DeusExPlayer.lastThirdPersonConvoActor = cls->GetPropertyDataOffset("lastThirdPersonConvoActor");
	PropOffsets_DeusExPlayer.lastThirdPersonConvoTime = cls->GetPropertyDataOffset("lastThirdPersonConvoTime");
	PropOffsets_DeusExPlayer.lastbDuck = cls->GetPropertyDataOffset("lastbDuck");
	PropOffsets_DeusExPlayer.logTimeout = cls->GetPropertyDataOffset("logTimeout");
	PropOffsets_DeusExPlayer.maxInvCols = cls->GetPropertyDataOffset("maxInvCols");
	PropOffsets_DeusExPlayer.maxInvRows = cls->GetPropertyDataOffset("maxInvRows");
	PropOffsets_DeusExPlayer.maxLogLines = cls->GetPropertyDataOffset("maxLogLines");
	PropOffsets_DeusExPlayer.mpMsgCode = cls->GetPropertyDataOffset("mpMsgCode");
	PropOffsets_DeusExPlayer.mpMsgFlags = cls->GetPropertyDataOffset("mpMsgFlags");
	PropOffsets_DeusExPlayer.mpMsgOptionalParam = cls->GetPropertyDataOffset("mpMsgOptionalParam");
	PropOffsets_DeusExPlayer.mpMsgOptionalString = cls->GetPropertyDataOffset("mpMsgOptionalString");
	PropOffsets_DeusExPlayer.mpMsgServerFlags = cls->GetPropertyDataOffset("mpMsgServerFlags");
	PropOffsets_DeusExPlayer.mpMsgTime = cls->GetPropertyDataOffset("mpMsgTime");
	PropOffsets_DeusExPlayer.musicChangeTimer = cls->GetPropertyDataOffset("musicChangeTimer");
	PropOffsets_DeusExPlayer.musicCheckTimer = cls->GetPropertyDataOffset("musicCheckTimer");
	PropOffsets_DeusExPlayer.musicMode = cls->GetPropertyDataOffset("musicMode");
	PropOffsets_DeusExPlayer.myBurner = cls->GetPropertyDataOffset("myBurner");
	PropOffsets_DeusExPlayer.myKiller = cls->GetPropertyDataOffset("myKiller");
	PropOffsets_DeusExPlayer.myPoisoner = cls->GetPropertyDataOffset("myPoisoner");
	PropOffsets_DeusExPlayer.myProjKiller = cls->GetPropertyDataOffset("myProjKiller");
	PropOffsets_DeusExPlayer.myTurretKiller = cls->GetPropertyDataOffset("myTurretKiller");
	PropOffsets_DeusExPlayer.poisonCounter = cls->GetPropertyDataOffset("poisonCounter");
	PropOffsets_DeusExPlayer.poisonDamage = cls->GetPropertyDataOffset("poisonDamage");
	PropOffsets_DeusExPlayer.poisonTimer = cls->GetPropertyDataOffset("poisonTimer");
	PropOffsets_DeusExPlayer.prevLeanDist = cls->GetPropertyDataOffset("prevLeanDist");
	PropOffsets_DeusExPlayer.saveCount = cls->GetPropertyDataOffset("saveCount");
	PropOffsets_DeusExPlayer.saveTime = cls->GetPropertyDataOffset("saveTime");
	PropOffsets_DeusExPlayer.savedSection = cls->GetPropertyDataOffset("savedSection");
	PropOffsets_DeusExPlayer.spyDroneLevel = cls->GetPropertyDataOffset("spyDroneLevel");
	PropOffsets_DeusExPlayer.spyDroneLevelValue = cls->GetPropertyDataOffset("spyDroneLevelValue");
	PropOffsets_DeusExPlayer.strStartMap = cls->GetPropertyDataOffset("strStartMap");
	PropOffsets_DeusExPlayer.swimBubbleTimer = cls->GetPropertyDataOffset("swimBubbleTimer");
	PropOffsets_DeusExPlayer.swimDuration = cls->GetPropertyDataOffset("swimDuration");
	PropOffsets_DeusExPlayer.swimTimer = cls->GetPropertyDataOffset("swimTimer");
	PropOffsets_DeusExPlayer.translucencyLevel = cls->GetPropertyDataOffset("translucencyLevel");
}

PropertyOffsets_DeusExSaveInfo PropOffsets_DeusExSaveInfo;

static void InitPropertyOffsets_DeusExSaveInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "DeusExSaveInfo"));
	if (!cls)
	{
		memset(&PropOffsets_DeusExSaveInfo, 0xff, sizeof(PropOffsets_DeusExSaveInfo));
		return;
	}
	PropOffsets_DeusExSaveInfo.Day = cls->GetPropertyDataOffset("Day");
	PropOffsets_DeusExSaveInfo.Description = cls->GetPropertyDataOffset("Description");
	PropOffsets_DeusExSaveInfo.DirectoryIndex = cls->GetPropertyDataOffset("DirectoryIndex");
	PropOffsets_DeusExSaveInfo.Hour = cls->GetPropertyDataOffset("Hour");
	PropOffsets_DeusExSaveInfo.MapName = cls->GetPropertyDataOffset("MapName");
	PropOffsets_DeusExSaveInfo.Minute = cls->GetPropertyDataOffset("Minute");
	PropOffsets_DeusExSaveInfo.MissionLocation = cls->GetPropertyDataOffset("MissionLocation");
	PropOffsets_DeusExSaveInfo.Month = cls->GetPropertyDataOffset("Month");
	PropOffsets_DeusExSaveInfo.Second = cls->GetPropertyDataOffset("Second");
	PropOffsets_DeusExSaveInfo.Snapshot = cls->GetPropertyDataOffset("Snapshot");
	PropOffsets_DeusExSaveInfo.Year = cls->GetPropertyDataOffset("Year");
	PropOffsets_DeusExSaveInfo.bCheatsEnabled = cls->GetPropertyDataOffset("bCheatsEnabled");
	PropOffsets_DeusExSaveInfo.saveCount = cls->GetPropertyDataOffset("saveCount");
	PropOffsets_DeusExSaveInfo.saveTime = cls->GetPropertyDataOffset("saveTime");
}

PropertyOffsets_DumpLocation PropOffsets_DumpLocation;

static void InitPropertyOffsets_DumpLocation(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "DumpLocation"));
	if (!cls)
	{
		memset(&PropOffsets_DumpLocation, 0xff, sizeof(PropOffsets_DumpLocation));
		return;
	}
	PropOffsets_DumpLocation.Player = cls->GetPropertyDataOffset("Player");
	PropOffsets_DumpLocation.currentDumpFileIndex = cls->GetPropertyDataOffset("currentDumpFileIndex");
	PropOffsets_DumpLocation.currentDumpFileLocation = cls->GetPropertyDataOffset("currentDumpFileLocation");
	PropOffsets_DumpLocation.currentDumpLocation = cls->GetPropertyDataOffset("currentDumpLocation");
	PropOffsets_DumpLocation.currentDumpLocationIndex = cls->GetPropertyDataOffset("currentDumpLocationIndex");
	PropOffsets_DumpLocation.currentUser = cls->GetPropertyDataOffset("currentUser");
	PropOffsets_DumpLocation.dumpFile = cls->GetPropertyDataOffset("dumpFile");
	PropOffsets_DumpLocation.dumpFileDirectory = cls->GetPropertyDataOffset("dumpFileDirectory");
	PropOffsets_DumpLocation.dumpLocationCount = cls->GetPropertyDataOffset("dumpLocationCount");
}

PropertyOffsets_GameDirectory PropOffsets_GameDirectory;

static void InitPropertyOffsets_GameDirectory(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "GameDirectory"));
	if (!cls)
	{
		memset(&PropOffsets_GameDirectory, 0xff, sizeof(PropOffsets_GameDirectory));
		return;
	}
	PropOffsets_GameDirectory.currentFilter = cls->GetPropertyDataOffset("currentFilter");
	PropOffsets_GameDirectory.directoryList = cls->GetPropertyDataOffset("directoryList");
	PropOffsets_GameDirectory.gameDirectoryType = cls->GetPropertyDataOffset("gameDirectoryType");
	PropOffsets_GameDirectory.loadedSaveInfoPointers = cls->GetPropertyDataOffset("loadedSaveInfoPointers");
	PropOffsets_GameDirectory.tempSaveInfo = cls->GetPropertyDataOffset("tempSaveInfo");
}

PropertyOffsets_ParticleIterator PropOffsets_ParticleIterator;

static void InitPropertyOffsets_ParticleIterator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "ParticleIterator"));
	if (!cls)
	{
		memset(&PropOffsets_ParticleIterator, 0xff, sizeof(PropOffsets_ParticleIterator));
		return;
	}
	PropOffsets_ParticleIterator.OwnerDrawScale = cls->GetPropertyDataOffset("OwnerDrawScale");
	PropOffsets_ParticleIterator.OwnerLifeSpan = cls->GetPropertyDataOffset("OwnerLifeSpan");
	PropOffsets_ParticleIterator.OwnerRiseRate = cls->GetPropertyDataOffset("OwnerRiseRate");
	PropOffsets_ParticleIterator.OwnerZoneGravity = cls->GetPropertyDataOffset("OwnerZoneGravity");
	PropOffsets_ParticleIterator.Particles = cls->GetPropertyDataOffset("Particles");
	PropOffsets_ParticleIterator.bOwnerFades = cls->GetPropertyDataOffset("bOwnerFades");
	PropOffsets_ParticleIterator.bOwnerScales = cls->GetPropertyDataOffset("bOwnerScales");
	PropOffsets_ParticleIterator.bOwnerUsesGravity = cls->GetPropertyDataOffset("bOwnerUsesGravity");
	PropOffsets_ParticleIterator.nextFreeParticle = cls->GetPropertyDataOffset("nextFreeParticle");
	PropOffsets_ParticleIterator.proxy = cls->GetPropertyDataOffset("proxy");
}

PropertyOffsets_ScriptedPawn PropOffsets_ScriptedPawn;

static void InitPropertyOffsets_ScriptedPawn(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "ScriptedPawn"));
	if (!cls)
	{
		memset(&PropOffsets_ScriptedPawn, 0xff, sizeof(PropOffsets_ScriptedPawn));
		return;
	}
	PropOffsets_ScriptedPawn.ActorAvoiding = cls->GetPropertyDataOffset("ActorAvoiding");
	PropOffsets_ScriptedPawn.AgitationCheckTimer = cls->GetPropertyDataOffset("AgitationCheckTimer");
	PropOffsets_ScriptedPawn.AgitationDecayRate = cls->GetPropertyDataOffset("AgitationDecayRate");
	PropOffsets_ScriptedPawn.AgitationSustainTime = cls->GetPropertyDataOffset("AgitationSustainTime");
	PropOffsets_ScriptedPawn.AgitationTimer = cls->GetPropertyDataOffset("AgitationTimer");
	PropOffsets_ScriptedPawn.AlarmActor = cls->GetPropertyDataOffset("AlarmActor");
	PropOffsets_ScriptedPawn.AlarmTimer = cls->GetPropertyDataOffset("AlarmTimer");
	PropOffsets_ScriptedPawn.AlliancesEx = cls->GetPropertyDataOffset("AlliancesEx");
	PropOffsets_ScriptedPawn.AvoidAccuracy = cls->GetPropertyDataOffset("AvoidAccuracy");
	PropOffsets_ScriptedPawn.AvoidBumpTimer = cls->GetPropertyDataOffset("AvoidBumpTimer");
	PropOffsets_ScriptedPawn.AvoidWallTimer = cls->GetPropertyDataOffset("AvoidWallTimer");
	PropOffsets_ScriptedPawn.BackpedalTimer = cls->GetPropertyDataOffset("BackpedalTimer");
	PropOffsets_ScriptedPawn.BaseAccuracy = cls->GetPropertyDataOffset("BaseAccuracy");
	PropOffsets_ScriptedPawn.BaseAssHeight = cls->GetPropertyDataOffset("BaseAssHeight");
	PropOffsets_ScriptedPawn.BeamCheckTimer = cls->GetPropertyDataOffset("BeamCheckTimer");
	PropOffsets_ScriptedPawn.BleedRate = cls->GetPropertyDataOffset("BleedRate");
	PropOffsets_ScriptedPawn.BodyIndex = cls->GetPropertyDataOffset("BodyIndex");
	PropOffsets_ScriptedPawn.BurnPeriod = cls->GetPropertyDataOffset("BurnPeriod");
	PropOffsets_ScriptedPawn.CarcassCheckTimer = cls->GetPropertyDataOffset("CarcassCheckTimer");
	PropOffsets_ScriptedPawn.CarcassHateTimer = cls->GetPropertyDataOffset("CarcassHateTimer");
	PropOffsets_ScriptedPawn.CarcassTimer = cls->GetPropertyDataOffset("CarcassTimer");
	PropOffsets_ScriptedPawn.CarcassType = cls->GetPropertyDataOffset("CarcassType");
	PropOffsets_ScriptedPawn.Carcasses = cls->GetPropertyDataOffset("Carcasses");
	PropOffsets_ScriptedPawn.CheckPeriod = cls->GetPropertyDataOffset("CheckPeriod");
	PropOffsets_ScriptedPawn.CloakEMPTimer = cls->GetPropertyDataOffset("CloakEMPTimer");
	PropOffsets_ScriptedPawn.CloakThreshold = cls->GetPropertyDataOffset("CloakThreshold");
	PropOffsets_ScriptedPawn.CloseCombatMult = cls->GetPropertyDataOffset("CloseCombatMult");
	PropOffsets_ScriptedPawn.ClotPeriod = cls->GetPropertyDataOffset("ClotPeriod");
	PropOffsets_ScriptedPawn.ConvOrderTag = cls->GetPropertyDataOffset("ConvOrderTag");
	PropOffsets_ScriptedPawn.ConvOrders = cls->GetPropertyDataOffset("ConvOrders");
	PropOffsets_ScriptedPawn.ConversationActor = cls->GetPropertyDataOffset("ConversationActor");
	PropOffsets_ScriptedPawn.Cowardice = cls->GetPropertyDataOffset("Cowardice");
	PropOffsets_ScriptedPawn.CrouchRate = cls->GetPropertyDataOffset("CrouchRate");
	PropOffsets_ScriptedPawn.CrouchTimer = cls->GetPropertyDataOffset("CrouchTimer");
	PropOffsets_ScriptedPawn.CycleCandidate = cls->GetPropertyDataOffset("CycleCandidate");
	PropOffsets_ScriptedPawn.CycleCumulative = cls->GetPropertyDataOffset("CycleCumulative");
	PropOffsets_ScriptedPawn.CycleDistance = cls->GetPropertyDataOffset("CycleDistance");
	PropOffsets_ScriptedPawn.CyclePeriod = cls->GetPropertyDataOffset("CyclePeriod");
	PropOffsets_ScriptedPawn.CycleTimer = cls->GetPropertyDataOffset("CycleTimer");
	PropOffsets_ScriptedPawn.DeathTimer = cls->GetPropertyDataOffset("DeathTimer");
	PropOffsets_ScriptedPawn.DesiredPrePivot = cls->GetPropertyDataOffset("DesiredPrePivot");
	PropOffsets_ScriptedPawn.DestAttempts = cls->GetPropertyDataOffset("DestAttempts");
	PropOffsets_ScriptedPawn.DistressTimer = cls->GetPropertyDataOffset("DistressTimer");
	PropOffsets_ScriptedPawn.DropCounter = cls->GetPropertyDataOffset("DropCounter");
	PropOffsets_ScriptedPawn.EnemyLastSeen = cls->GetPropertyDataOffset("EnemyLastSeen");
	PropOffsets_ScriptedPawn.EnemyReadiness = cls->GetPropertyDataOffset("EnemyReadiness");
	PropOffsets_ScriptedPawn.EnemyTimeout = cls->GetPropertyDataOffset("EnemyTimeout");
	PropOffsets_ScriptedPawn.EnemyTimer = cls->GetPropertyDataOffset("EnemyTimer");
	PropOffsets_ScriptedPawn.FearDecayRate = cls->GetPropertyDataOffset("FearDecayRate");
	PropOffsets_ScriptedPawn.FearLevel = cls->GetPropertyDataOffset("FearLevel");
	PropOffsets_ScriptedPawn.FearSustainTime = cls->GetPropertyDataOffset("FearSustainTime");
	PropOffsets_ScriptedPawn.FearTimer = cls->GetPropertyDataOffset("FearTimer");
	PropOffsets_ScriptedPawn.FireAngle = cls->GetPropertyDataOffset("FireAngle");
	PropOffsets_ScriptedPawn.FireElevation = cls->GetPropertyDataOffset("FireElevation");
	PropOffsets_ScriptedPawn.FireTimer = cls->GetPropertyDataOffset("FireTimer");
	PropOffsets_ScriptedPawn.FutzTimer = cls->GetPropertyDataOffset("FutzTimer");
	PropOffsets_ScriptedPawn.HarmAccuracy = cls->GetPropertyDataOffset("HarmAccuracy");
	PropOffsets_ScriptedPawn.HomeActor = cls->GetPropertyDataOffset("HomeActor");
	PropOffsets_ScriptedPawn.HomeExtent = cls->GetPropertyDataOffset("HomeExtent");
	PropOffsets_ScriptedPawn.HomeLoc = cls->GetPropertyDataOffset("HomeLoc");
	PropOffsets_ScriptedPawn.HomeRot = cls->GetPropertyDataOffset("HomeRot");
	PropOffsets_ScriptedPawn.HomeTag = cls->GetPropertyDataOffset("HomeTag");
	PropOffsets_ScriptedPawn.InitialAlliances = cls->GetPropertyDataOffset("InitialAlliances");
	PropOffsets_ScriptedPawn.InitialInventory = cls->GetPropertyDataOffset("InitialInventory");
	PropOffsets_ScriptedPawn.LastDestLoc = cls->GetPropertyDataOffset("LastDestLoc");
	PropOffsets_ScriptedPawn.LastDestPoint = cls->GetPropertyDataOffset("LastDestPoint");
	PropOffsets_ScriptedPawn.LastPainAnim = cls->GetPropertyDataOffset("LastPainAnim");
	PropOffsets_ScriptedPawn.LastPainTime = cls->GetPropertyDataOffset("LastPainTime");
	PropOffsets_ScriptedPawn.MaxProvocations = cls->GetPropertyDataOffset("MaxProvocations");
	PropOffsets_ScriptedPawn.MinHealth = cls->GetPropertyDataOffset("MinHealth");
	PropOffsets_ScriptedPawn.MinRange = cls->GetPropertyDataOffset("MinRange");
	PropOffsets_ScriptedPawn.NextAnim = cls->GetPropertyDataOffset("NextAnim");
	PropOffsets_ScriptedPawn.NextDirection = cls->GetPropertyDataOffset("NextDirection");
	PropOffsets_ScriptedPawn.NumCarcasses = cls->GetPropertyDataOffset("NumCarcasses");
	PropOffsets_ScriptedPawn.ObstacleTimer = cls->GetPropertyDataOffset("ObstacleTimer");
	PropOffsets_ScriptedPawn.OrderActor = cls->GetPropertyDataOffset("OrderActor");
	PropOffsets_ScriptedPawn.OrderTag = cls->GetPropertyDataOffset("OrderTag");
	PropOffsets_ScriptedPawn.Orders = cls->GetPropertyDataOffset("Orders");
	PropOffsets_ScriptedPawn.PlayerAgitationTimer = cls->GetPropertyDataOffset("PlayerAgitationTimer");
	PropOffsets_ScriptedPawn.PotentialEnemyAlliance = cls->GetPropertyDataOffset("PotentialEnemyAlliance");
	PropOffsets_ScriptedPawn.PotentialEnemyTimer = cls->GetPropertyDataOffset("PotentialEnemyTimer");
	PropOffsets_ScriptedPawn.PrePivotOffset = cls->GetPropertyDataOffset("PrePivotOffset");
	PropOffsets_ScriptedPawn.PrePivotTime = cls->GetPropertyDataOffset("PrePivotTime");
	PropOffsets_ScriptedPawn.ProjectileSpeed = cls->GetPropertyDataOffset("ProjectileSpeed");
	PropOffsets_ScriptedPawn.RaiseAlarm = cls->GetPropertyDataOffset("RaiseAlarm");
	PropOffsets_ScriptedPawn.RandomWandering = cls->GetPropertyDataOffset("RandomWandering");
	PropOffsets_ScriptedPawn.ReactionLevel = cls->GetPropertyDataOffset("ReactionLevel");
	PropOffsets_ScriptedPawn.ReloadTimer = cls->GetPropertyDataOffset("ReloadTimer");
	PropOffsets_ScriptedPawn.Restlessness = cls->GetPropertyDataOffset("Restlessness");
	PropOffsets_ScriptedPawn.SeatActor = cls->GetPropertyDataOffset("SeatActor");
	PropOffsets_ScriptedPawn.SeatHack = cls->GetPropertyDataOffset("SeatHack");
	PropOffsets_ScriptedPawn.SeatLocation = cls->GetPropertyDataOffset("SeatLocation");
	PropOffsets_ScriptedPawn.SeatSlot = cls->GetPropertyDataOffset("SeatSlot");
	PropOffsets_ScriptedPawn.SeekLevel = cls->GetPropertyDataOffset("SeekLevel");
	PropOffsets_ScriptedPawn.SeekPawn = cls->GetPropertyDataOffset("SeekPawn");
	PropOffsets_ScriptedPawn.SeekType = cls->GetPropertyDataOffset("SeekType");
	PropOffsets_ScriptedPawn.ShadowScale = cls->GetPropertyDataOffset("ShadowScale");
	PropOffsets_ScriptedPawn.SightPercentage = cls->GetPropertyDataOffset("SightPercentage");
	PropOffsets_ScriptedPawn.SpecialTimer = cls->GetPropertyDataOffset("SpecialTimer");
	PropOffsets_ScriptedPawn.SprintRate = cls->GetPropertyDataOffset("SprintRate");
	PropOffsets_ScriptedPawn.StandRate = cls->GetPropertyDataOffset("StandRate");
	PropOffsets_ScriptedPawn.SurprisePeriod = cls->GetPropertyDataOffset("SurprisePeriod");
	PropOffsets_ScriptedPawn.TakeHitTimer = cls->GetPropertyDataOffset("TakeHitTimer");
	PropOffsets_ScriptedPawn.TurnDirection = cls->GetPropertyDataOffset("TurnDirection");
	PropOffsets_ScriptedPawn.WalkSound = cls->GetPropertyDataOffset("WalkSound");
	PropOffsets_ScriptedPawn.WalkingSpeed = cls->GetPropertyDataOffset("WalkingSpeed");
	PropOffsets_ScriptedPawn.Wanderlust = cls->GetPropertyDataOffset("Wanderlust");
	PropOffsets_ScriptedPawn.WeaponTimer = cls->GetPropertyDataOffset("WeaponTimer");
	PropOffsets_ScriptedPawn.WorldPosition = cls->GetPropertyDataOffset("WorldPosition");
	PropOffsets_ScriptedPawn.bAcceptBump = cls->GetPropertyDataOffset("bAcceptBump");
	PropOffsets_ScriptedPawn.bAimForHead = cls->GetPropertyDataOffset("bAimForHead");
	PropOffsets_ScriptedPawn.bAlliancesChanged = cls->GetPropertyDataOffset("bAlliancesChanged");
	PropOffsets_ScriptedPawn.bAlwaysPatrol = cls->GetPropertyDataOffset("bAlwaysPatrol");
	PropOffsets_ScriptedPawn.bAttacking = cls->GetPropertyDataOffset("bAttacking");
	PropOffsets_ScriptedPawn.bAvoidAim = cls->GetPropertyDataOffset("bAvoidAim");
	PropOffsets_ScriptedPawn.bAvoidHarm = cls->GetPropertyDataOffset("bAvoidHarm");
	PropOffsets_ScriptedPawn.bBurnedToDeath = cls->GetPropertyDataOffset("bBurnedToDeath");
	PropOffsets_ScriptedPawn.bCanBleed = cls->GetPropertyDataOffset("bCanBleed");
	PropOffsets_ScriptedPawn.bCanConverse = cls->GetPropertyDataOffset("bCanConverse");
	PropOffsets_ScriptedPawn.bCanCrouch = cls->GetPropertyDataOffset("bCanCrouch");
	PropOffsets_ScriptedPawn.bCanFire = cls->GetPropertyDataOffset("bCanFire");
	PropOffsets_ScriptedPawn.bCanSit = cls->GetPropertyDataOffset("bCanSit");
	PropOffsets_ScriptedPawn.bCanTurnHead = cls->GetPropertyDataOffset("bCanTurnHead");
	PropOffsets_ScriptedPawn.bClearedObstacle = cls->GetPropertyDataOffset("bClearedObstacle");
	PropOffsets_ScriptedPawn.bCloakOn = cls->GetPropertyDataOffset("bCloakOn");
	PropOffsets_ScriptedPawn.bConvEndState = cls->GetPropertyDataOffset("bConvEndState");
	PropOffsets_ScriptedPawn.bConversationEndedNormally = cls->GetPropertyDataOffset("bConversationEndedNormally");
	PropOffsets_ScriptedPawn.bCower = cls->GetPropertyDataOffset("bCower");
	PropOffsets_ScriptedPawn.bCrouching = cls->GetPropertyDataOffset("bCrouching");
	PropOffsets_ScriptedPawn.bDancing = cls->GetPropertyDataOffset("bDancing");
	PropOffsets_ScriptedPawn.bDefendHome = cls->GetPropertyDataOffset("bDefendHome");
	PropOffsets_ScriptedPawn.bDisappear = cls->GetPropertyDataOffset("bDisappear");
	PropOffsets_ScriptedPawn.bDistressed = cls->GetPropertyDataOffset("bDistressed");
	PropOffsets_ScriptedPawn.bEmitDistress = cls->GetPropertyDataOffset("bEmitDistress");
	PropOffsets_ScriptedPawn.bEnableCheckDest = cls->GetPropertyDataOffset("bEnableCheckDest");
	PropOffsets_ScriptedPawn.bFacingTarget = cls->GetPropertyDataOffset("bFacingTarget");
	PropOffsets_ScriptedPawn.bFearAlarm = cls->GetPropertyDataOffset("bFearAlarm");
	PropOffsets_ScriptedPawn.bFearCarcass = cls->GetPropertyDataOffset("bFearCarcass");
	PropOffsets_ScriptedPawn.bFearDistress = cls->GetPropertyDataOffset("bFearDistress");
	PropOffsets_ScriptedPawn.bFearHacking = cls->GetPropertyDataOffset("bFearHacking");
	PropOffsets_ScriptedPawn.bFearIndirectInjury = cls->GetPropertyDataOffset("bFearIndirectInjury");
	PropOffsets_ScriptedPawn.bFearInjury = cls->GetPropertyDataOffset("bFearInjury");
	PropOffsets_ScriptedPawn.bFearProjectiles = cls->GetPropertyDataOffset("bFearProjectiles");
	PropOffsets_ScriptedPawn.bFearShot = cls->GetPropertyDataOffset("bFearShot");
	PropOffsets_ScriptedPawn.bFearWeapon = cls->GetPropertyDataOffset("bFearWeapon");
	PropOffsets_ScriptedPawn.bHasCloak = cls->GetPropertyDataOffset("bHasCloak");
	PropOffsets_ScriptedPawn.bHasShadow = cls->GetPropertyDataOffset("bHasShadow");
	PropOffsets_ScriptedPawn.bHateCarcass = cls->GetPropertyDataOffset("bHateCarcass");
	PropOffsets_ScriptedPawn.bHateDistress = cls->GetPropertyDataOffset("bHateDistress");
	PropOffsets_ScriptedPawn.bHateHacking = cls->GetPropertyDataOffset("bHateHacking");
	PropOffsets_ScriptedPawn.bHateIndirectInjury = cls->GetPropertyDataOffset("bHateIndirectInjury");
	PropOffsets_ScriptedPawn.bHateInjury = cls->GetPropertyDataOffset("bHateInjury");
	PropOffsets_ScriptedPawn.bHateShot = cls->GetPropertyDataOffset("bHateShot");
	PropOffsets_ScriptedPawn.bHateWeapon = cls->GetPropertyDataOffset("bHateWeapon");
	PropOffsets_ScriptedPawn.bHighlight = cls->GetPropertyDataOffset("bHighlight");
	PropOffsets_ScriptedPawn.bHokeyPokey = cls->GetPropertyDataOffset("bHokeyPokey");
	PropOffsets_ScriptedPawn.bImportant = cls->GetPropertyDataOffset("bImportant");
	PropOffsets_ScriptedPawn.bInConversation = cls->GetPropertyDataOffset("bInConversation");
	PropOffsets_ScriptedPawn.bInTransientState = cls->GetPropertyDataOffset("bInTransientState");
	PropOffsets_ScriptedPawn.bInWorld = cls->GetPropertyDataOffset("bInWorld");
	PropOffsets_ScriptedPawn.bInitialized = cls->GetPropertyDataOffset("bInitialized");
	PropOffsets_ScriptedPawn.bInterruptSeek = cls->GetPropertyDataOffset("bInterruptSeek");
	PropOffsets_ScriptedPawn.bInterruptState = cls->GetPropertyDataOffset("bInterruptState");
	PropOffsets_ScriptedPawn.bInvincible = cls->GetPropertyDataOffset("bInvincible");
	PropOffsets_ScriptedPawn.bKeepWeaponDrawn = cls->GetPropertyDataOffset("bKeepWeaponDrawn");
	PropOffsets_ScriptedPawn.bLeaveAfterFleeing = cls->GetPropertyDataOffset("bLeaveAfterFleeing");
	PropOffsets_ScriptedPawn.bLikesNeutral = cls->GetPropertyDataOffset("bLikesNeutral");
	PropOffsets_ScriptedPawn.bLookingForAlarm = cls->GetPropertyDataOffset("bLookingForAlarm");
	PropOffsets_ScriptedPawn.bLookingForCarcass = cls->GetPropertyDataOffset("bLookingForCarcass");
	PropOffsets_ScriptedPawn.bLookingForDistress = cls->GetPropertyDataOffset("bLookingForDistress");
	PropOffsets_ScriptedPawn.bLookingForEnemy = cls->GetPropertyDataOffset("bLookingForEnemy");
	PropOffsets_ScriptedPawn.bLookingForFutz = cls->GetPropertyDataOffset("bLookingForFutz");
	PropOffsets_ScriptedPawn.bLookingForHacking = cls->GetPropertyDataOffset("bLookingForHacking");
	PropOffsets_ScriptedPawn.bLookingForIndirectInjury = cls->GetPropertyDataOffset("bLookingForIndirectInjury");
	PropOffsets_ScriptedPawn.bLookingForInjury = cls->GetPropertyDataOffset("bLookingForInjury");
	PropOffsets_ScriptedPawn.bLookingForLoudNoise = cls->GetPropertyDataOffset("bLookingForLoudNoise");
	PropOffsets_ScriptedPawn.bLookingForProjectiles = cls->GetPropertyDataOffset("bLookingForProjectiles");
	PropOffsets_ScriptedPawn.bLookingForShot = cls->GetPropertyDataOffset("bLookingForShot");
	PropOffsets_ScriptedPawn.bLookingForWeapon = cls->GetPropertyDataOffset("bLookingForWeapon");
	PropOffsets_ScriptedPawn.bMustFaceTarget = cls->GetPropertyDataOffset("bMustFaceTarget");
	PropOffsets_ScriptedPawn.bNoNegativeAlliances = cls->GetPropertyDataOffset("bNoNegativeAlliances");
	PropOffsets_ScriptedPawn.bPausing = cls->GetPropertyDataOffset("bPausing");
	PropOffsets_ScriptedPawn.bPlayIdle = cls->GetPropertyDataOffset("bPlayIdle");
	PropOffsets_ScriptedPawn.bReactAlarm = cls->GetPropertyDataOffset("bReactAlarm");
	PropOffsets_ScriptedPawn.bReactCarcass = cls->GetPropertyDataOffset("bReactCarcass");
	PropOffsets_ScriptedPawn.bReactDistress = cls->GetPropertyDataOffset("bReactDistress");
	PropOffsets_ScriptedPawn.bReactFutz = cls->GetPropertyDataOffset("bReactFutz");
	PropOffsets_ScriptedPawn.bReactLoudNoise = cls->GetPropertyDataOffset("bReactLoudNoise");
	PropOffsets_ScriptedPawn.bReactPresence = cls->GetPropertyDataOffset("bReactPresence");
	PropOffsets_ScriptedPawn.bReactProjectiles = cls->GetPropertyDataOffset("bReactProjectiles");
	PropOffsets_ScriptedPawn.bReactShot = cls->GetPropertyDataOffset("bReactShot");
	PropOffsets_ScriptedPawn.bReadyToReload = cls->GetPropertyDataOffset("bReadyToReload");
	PropOffsets_ScriptedPawn.bReverseAlliances = cls->GetPropertyDataOffset("bReverseAlliances");
	PropOffsets_ScriptedPawn.bRunningStealthy = cls->GetPropertyDataOffset("bRunningStealthy");
	PropOffsets_ScriptedPawn.bSeatHackUsed = cls->GetPropertyDataOffset("bSeatHackUsed");
	PropOffsets_ScriptedPawn.bSeatLocationValid = cls->GetPropertyDataOffset("bSeatLocationValid");
	PropOffsets_ScriptedPawn.bSeekCover = cls->GetPropertyDataOffset("bSeekCover");
	PropOffsets_ScriptedPawn.bSeekLocation = cls->GetPropertyDataOffset("bSeekLocation");
	PropOffsets_ScriptedPawn.bSeekPostCombat = cls->GetPropertyDataOffset("bSeekPostCombat");
	PropOffsets_ScriptedPawn.bShowPain = cls->GetPropertyDataOffset("bShowPain");
	PropOffsets_ScriptedPawn.bSitAnywhere = cls->GetPropertyDataOffset("bSitAnywhere");
	PropOffsets_ScriptedPawn.bSitInterpolation = cls->GetPropertyDataOffset("bSitInterpolation");
	PropOffsets_ScriptedPawn.bSitting = cls->GetPropertyDataOffset("bSitting");
	PropOffsets_ScriptedPawn.bSpawnBubbles = cls->GetPropertyDataOffset("bSpawnBubbles");
	PropOffsets_ScriptedPawn.bSprint = cls->GetPropertyDataOffset("bSprint");
	PropOffsets_ScriptedPawn.bStandInterpolation = cls->GetPropertyDataOffset("bStandInterpolation");
	PropOffsets_ScriptedPawn.bStaring = cls->GetPropertyDataOffset("bStaring");
	PropOffsets_ScriptedPawn.bStunned = cls->GetPropertyDataOffset("bStunned");
	PropOffsets_ScriptedPawn.bTickVisibleOnly = cls->GetPropertyDataOffset("bTickVisibleOnly");
	PropOffsets_ScriptedPawn.bUseFallbackWeapons = cls->GetPropertyDataOffset("bUseFallbackWeapons");
	PropOffsets_ScriptedPawn.bUseFirstSeatOnly = cls->GetPropertyDataOffset("bUseFirstSeatOnly");
	PropOffsets_ScriptedPawn.bUseHome = cls->GetPropertyDataOffset("bUseHome");
	PropOffsets_ScriptedPawn.bUseSecondaryAttack = cls->GetPropertyDataOffset("bUseSecondaryAttack");
	PropOffsets_ScriptedPawn.bWalkAround = cls->GetPropertyDataOffset("bWalkAround");
	PropOffsets_ScriptedPawn.bWorldBlockActors = cls->GetPropertyDataOffset("bWorldBlockActors");
	PropOffsets_ScriptedPawn.bWorldBlockPlayers = cls->GetPropertyDataOffset("bWorldBlockPlayers");
	PropOffsets_ScriptedPawn.bWorldCollideActors = cls->GetPropertyDataOffset("bWorldCollideActors");
	PropOffsets_ScriptedPawn.cycleIndex = cls->GetPropertyDataOffset("cycleIndex");
	PropOffsets_ScriptedPawn.destLoc = cls->GetPropertyDataOffset("destLoc");
	PropOffsets_ScriptedPawn.destPoint = cls->GetPropertyDataOffset("destPoint");
	PropOffsets_ScriptedPawn.lastPoints = cls->GetPropertyDataOffset("lastPoints");
	PropOffsets_ScriptedPawn.maxRange = cls->GetPropertyDataOffset("maxRange");
	PropOffsets_ScriptedPawn.poisonCounter = cls->GetPropertyDataOffset("poisonCounter");
	PropOffsets_ScriptedPawn.poisonDamage = cls->GetPropertyDataOffset("poisonDamage");
	PropOffsets_ScriptedPawn.poisonTimer = cls->GetPropertyDataOffset("poisonTimer");
	PropOffsets_ScriptedPawn.poisoner = cls->GetPropertyDataOffset("poisoner");
	PropOffsets_ScriptedPawn.remainingSitTime = cls->GetPropertyDataOffset("remainingSitTime");
	PropOffsets_ScriptedPawn.remainingStandTime = cls->GetPropertyDataOffset("remainingStandTime");
	PropOffsets_ScriptedPawn.runAnimMult = cls->GetPropertyDataOffset("runAnimMult");
	PropOffsets_ScriptedPawn.seekDistance = cls->GetPropertyDataOffset("seekDistance");
	PropOffsets_ScriptedPawn.sleepTime = cls->GetPropertyDataOffset("sleepTime");
	PropOffsets_ScriptedPawn.swimBubbleTimer = cls->GetPropertyDataOffset("swimBubbleTimer");
	PropOffsets_ScriptedPawn.useLoc = cls->GetPropertyDataOffset("useLoc");
	PropOffsets_ScriptedPawn.useRot = cls->GetPropertyDataOffset("useRot");
	PropOffsets_ScriptedPawn.walkAnimMult = cls->GetPropertyDataOffset("walkAnimMult");
}

PropertyOffsets_DeusExTextParser PropOffsets_DeusExTextParser;

static void InitPropertyOffsets_DeusExTextParser(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusExText")->GetUObject("Class", "DeusExTextParser"));
	if (!cls)
	{
		memset(&PropOffsets_DeusExTextParser, 0xff, sizeof(PropOffsets_DeusExTextParser));
		return;
	}
	PropOffsets_DeusExTextParser.DefaultColor = cls->GetPropertyDataOffset("DefaultColor");
	PropOffsets_DeusExTextParser.PlayerName = cls->GetPropertyDataOffset("PlayerName");
	PropOffsets_DeusExTextParser.Text = cls->GetPropertyDataOffset("Text");
	PropOffsets_DeusExTextParser.bParagraphStarted = cls->GetPropertyDataOffset("bParagraphStarted");
	PropOffsets_DeusExTextParser.lastColor = cls->GetPropertyDataOffset("lastColor");
	PropOffsets_DeusExTextParser.lastEmailCC = cls->GetPropertyDataOffset("lastEmailCC");
	PropOffsets_DeusExTextParser.lastEmailFrom = cls->GetPropertyDataOffset("lastEmailFrom");
	PropOffsets_DeusExTextParser.lastEmailName = cls->GetPropertyDataOffset("lastEmailName");
	PropOffsets_DeusExTextParser.lastEmailSubject = cls->GetPropertyDataOffset("lastEmailSubject");
	PropOffsets_DeusExTextParser.lastEmailTo = cls->GetPropertyDataOffset("lastEmailTo");
	PropOffsets_DeusExTextParser.lastFileDescription = cls->GetPropertyDataOffset("lastFileDescription");
	PropOffsets_DeusExTextParser.lastFileName = cls->GetPropertyDataOffset("lastFileName");
	PropOffsets_DeusExTextParser.lastName = cls->GetPropertyDataOffset("lastName");
	PropOffsets_DeusExTextParser.lastTag = cls->GetPropertyDataOffset("lastTag");
	PropOffsets_DeusExTextParser.lastText = cls->GetPropertyDataOffset("lastText");
	PropOffsets_DeusExTextParser.playerFirstName = cls->GetPropertyDataOffset("playerFirstName");
	PropOffsets_DeusExTextParser.tagEndPos = cls->GetPropertyDataOffset("tagEndPos");
	PropOffsets_DeusExTextParser.textPos = cls->GetPropertyDataOffset("textPos");
}

PropertyOffsets_BorderWindow PropOffsets_BorderWindow;

static void InitPropertyOffsets_BorderWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "BorderWindow"));
	if (!cls)
	{
		memset(&PropOffsets_BorderWindow, 0xff, sizeof(PropOffsets_BorderWindow));
		return;
	}
	PropOffsets_BorderWindow.BottomMargin = cls->GetPropertyDataOffset("BottomMargin");
	PropOffsets_BorderWindow.DragX = cls->GetPropertyDataOffset("DragX");
	PropOffsets_BorderWindow.DragY = cls->GetPropertyDataOffset("DragY");
	PropOffsets_BorderWindow.MoveCursor = cls->GetPropertyDataOffset("MoveCursor");
	PropOffsets_BorderWindow.TopMargin = cls->GetPropertyDataOffset("TopMargin");
	PropOffsets_BorderWindow.bDownDrag = cls->GetPropertyDataOffset("bDownDrag");
	PropOffsets_BorderWindow.bLeftDrag = cls->GetPropertyDataOffset("bLeftDrag");
	PropOffsets_BorderWindow.bMarginsFromBorder = cls->GetPropertyDataOffset("bMarginsFromBorder");
	PropOffsets_BorderWindow.bResizeable = cls->GetPropertyDataOffset("bResizeable");
	PropOffsets_BorderWindow.bRightDrag = cls->GetPropertyDataOffset("bRightDrag");
	PropOffsets_BorderWindow.bSmoothBorder = cls->GetPropertyDataOffset("bSmoothBorder");
	PropOffsets_BorderWindow.bStretchBorder = cls->GetPropertyDataOffset("bStretchBorder");
	PropOffsets_BorderWindow.bUpDrag = cls->GetPropertyDataOffset("bUpDrag");
	PropOffsets_BorderWindow.borderBottom = cls->GetPropertyDataOffset("borderBottom");
	PropOffsets_BorderWindow.borderBottomLeft = cls->GetPropertyDataOffset("borderBottomLeft");
	PropOffsets_BorderWindow.borderBottomRight = cls->GetPropertyDataOffset("borderBottomRight");
	PropOffsets_BorderWindow.borderLeft = cls->GetPropertyDataOffset("borderLeft");
	PropOffsets_BorderWindow.borderRight = cls->GetPropertyDataOffset("borderRight");
	PropOffsets_BorderWindow.borderStyle = cls->GetPropertyDataOffset("borderStyle");
	PropOffsets_BorderWindow.borderTop = cls->GetPropertyDataOffset("borderTop");
	PropOffsets_BorderWindow.borderTopLeft = cls->GetPropertyDataOffset("borderTopLeft");
	PropOffsets_BorderWindow.borderTopRight = cls->GetPropertyDataOffset("borderTopRight");
	PropOffsets_BorderWindow.center = cls->GetPropertyDataOffset("center");
	PropOffsets_BorderWindow.childBottomMargin = cls->GetPropertyDataOffset("childBottomMargin");
	PropOffsets_BorderWindow.childLeftMargin = cls->GetPropertyDataOffset("childLeftMargin");
	PropOffsets_BorderWindow.childRightMargin = cls->GetPropertyDataOffset("childRightMargin");
	PropOffsets_BorderWindow.childTopMargin = cls->GetPropertyDataOffset("childTopMargin");
	PropOffsets_BorderWindow.dragHeight = cls->GetPropertyDataOffset("dragHeight");
	PropOffsets_BorderWindow.dragWidth = cls->GetPropertyDataOffset("dragWidth");
	PropOffsets_BorderWindow.hMoveCursor = cls->GetPropertyDataOffset("hMoveCursor");
	PropOffsets_BorderWindow.lastMouseX = cls->GetPropertyDataOffset("lastMouseX");
	PropOffsets_BorderWindow.lastMouseY = cls->GetPropertyDataOffset("lastMouseY");
	PropOffsets_BorderWindow.leftMargin = cls->GetPropertyDataOffset("leftMargin");
	PropOffsets_BorderWindow.rightMargin = cls->GetPropertyDataOffset("rightMargin");
	PropOffsets_BorderWindow.tlMoveCursor = cls->GetPropertyDataOffset("tlMoveCursor");
	PropOffsets_BorderWindow.trMoveCursor = cls->GetPropertyDataOffset("trMoveCursor");
	PropOffsets_BorderWindow.vMoveCursor = cls->GetPropertyDataOffset("vMoveCursor");
}

PropertyOffsets_ButtonWindow PropOffsets_ButtonWindow;

static void InitPropertyOffsets_ButtonWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ButtonWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ButtonWindow, 0xff, sizeof(PropOffsets_ButtonWindow));
		return;
	}
	PropOffsets_ButtonWindow.Info = cls->GetPropertyDataOffset("Info");
	PropOffsets_ButtonWindow.activateDelay = cls->GetPropertyDataOffset("activateDelay");
	PropOffsets_ButtonWindow.activateTimer = cls->GetPropertyDataOffset("activateTimer");
	PropOffsets_ButtonWindow.bAutoRepeat = cls->GetPropertyDataOffset("bAutoRepeat");
	PropOffsets_ButtonWindow.bButtonPressed = cls->GetPropertyDataOffset("bButtonPressed");
	PropOffsets_ButtonWindow.bEnableRightMouseClick = cls->GetPropertyDataOffset("bEnableRightMouseClick");
	PropOffsets_ButtonWindow.bMousePressed = cls->GetPropertyDataOffset("bMousePressed");
	PropOffsets_ButtonWindow.clickSound = cls->GetPropertyDataOffset("clickSound");
	PropOffsets_ButtonWindow.curTextColor = cls->GetPropertyDataOffset("curTextColor");
	PropOffsets_ButtonWindow.curTexture = cls->GetPropertyDataOffset("curTexture");
	PropOffsets_ButtonWindow.curTileColor = cls->GetPropertyDataOffset("curTileColor");
	PropOffsets_ButtonWindow.initialDelay = cls->GetPropertyDataOffset("initialDelay");
	PropOffsets_ButtonWindow.lastInputKey = cls->GetPropertyDataOffset("lastInputKey");
	PropOffsets_ButtonWindow.pressSound = cls->GetPropertyDataOffset("pressSound");
	PropOffsets_ButtonWindow.repeatRate = cls->GetPropertyDataOffset("repeatRate");
	PropOffsets_ButtonWindow.repeatTime = cls->GetPropertyDataOffset("repeatTime");
}

PropertyOffsets_CheckboxWindow PropOffsets_CheckboxWindow;

static void InitPropertyOffsets_CheckboxWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "CheckboxWindow"));
	if (!cls)
	{
		memset(&PropOffsets_CheckboxWindow, 0xff, sizeof(PropOffsets_CheckboxWindow));
		return;
	}
	PropOffsets_CheckboxWindow.bRightSide = cls->GetPropertyDataOffset("bRightSide");
	PropOffsets_CheckboxWindow.checkboxColor = cls->GetPropertyDataOffset("checkboxColor");
	PropOffsets_CheckboxWindow.checkboxSpacing = cls->GetPropertyDataOffset("checkboxSpacing");
	PropOffsets_CheckboxWindow.checkboxStyle = cls->GetPropertyDataOffset("checkboxStyle");
	PropOffsets_CheckboxWindow.textureHeight = cls->GetPropertyDataOffset("textureHeight");
	PropOffsets_CheckboxWindow.textureWidth = cls->GetPropertyDataOffset("textureWidth");
	PropOffsets_CheckboxWindow.toggleOff = cls->GetPropertyDataOffset("toggleOff");
	PropOffsets_CheckboxWindow.toggleOn = cls->GetPropertyDataOffset("toggleOn");
}

PropertyOffsets_ClipWindow PropOffsets_ClipWindow;

static void InitPropertyOffsets_ClipWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ClipWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ClipWindow, 0xff, sizeof(PropOffsets_ClipWindow));
		return;
	}
	PropOffsets_ClipWindow.areaHSize = cls->GetPropertyDataOffset("areaHSize");
	PropOffsets_ClipWindow.areaVSize = cls->GetPropertyDataOffset("areaVSize");
	PropOffsets_ClipWindow.bFillWindow = cls->GetPropertyDataOffset("bFillWindow");
	PropOffsets_ClipWindow.bForceChildHeight = cls->GetPropertyDataOffset("bForceChildHeight");
	PropOffsets_ClipWindow.bForceChildWidth = cls->GetPropertyDataOffset("bForceChildWidth");
	PropOffsets_ClipWindow.bSnapToUnits = cls->GetPropertyDataOffset("bSnapToUnits");
	PropOffsets_ClipWindow.childH = cls->GetPropertyDataOffset("childH");
	PropOffsets_ClipWindow.childHSize = cls->GetPropertyDataOffset("childHSize");
	PropOffsets_ClipWindow.childV = cls->GetPropertyDataOffset("childV");
	PropOffsets_ClipWindow.childVSize = cls->GetPropertyDataOffset("childVSize");
	PropOffsets_ClipWindow.hMult = cls->GetPropertyDataOffset("hMult");
	PropOffsets_ClipWindow.prefHUnits = cls->GetPropertyDataOffset("prefHUnits");
	PropOffsets_ClipWindow.prefVUnits = cls->GetPropertyDataOffset("prefVUnits");
	PropOffsets_ClipWindow.vMult = cls->GetPropertyDataOffset("vMult");
}

PropertyOffsets_ComputerWindow PropOffsets_ComputerWindow;

static void InitPropertyOffsets_ComputerWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ComputerWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ComputerWindow, 0xff, sizeof(PropOffsets_ComputerWindow));
		return;
	}
	PropOffsets_ComputerWindow.FontColor = cls->GetPropertyDataOffset("FontColor");
	PropOffsets_ComputerWindow.Player = cls->GetPropertyDataOffset("Player");
	PropOffsets_ComputerWindow.TextWindow = cls->GetPropertyDataOffset("TextWindow");
	PropOffsets_ComputerWindow.TextX = cls->GetPropertyDataOffset("TextX");
	PropOffsets_ComputerWindow.TextY = cls->GetPropertyDataOffset("TextY");
	PropOffsets_ComputerWindow.bComputerStartInvoked = cls->GetPropertyDataOffset("bComputerStartInvoked");
	PropOffsets_ComputerWindow.bCursorVisible = cls->GetPropertyDataOffset("bCursorVisible");
	PropOffsets_ComputerWindow.bEchoKey = cls->GetPropertyDataOffset("bEchoKey");
	PropOffsets_ComputerWindow.bFirstTick = cls->GetPropertyDataOffset("bFirstTick");
	PropOffsets_ComputerWindow.bGamePaused = cls->GetPropertyDataOffset("bGamePaused");
	PropOffsets_ComputerWindow.bIgnoreGamePaused = cls->GetPropertyDataOffset("bIgnoreGamePaused");
	PropOffsets_ComputerWindow.bIgnoreTick = cls->GetPropertyDataOffset("bIgnoreTick");
	PropOffsets_ComputerWindow.bInvokeComputerStart = cls->GetPropertyDataOffset("bInvokeComputerStart");
	PropOffsets_ComputerWindow.bLastLineWrapped = cls->GetPropertyDataOffset("bLastLineWrapped");
	PropOffsets_ComputerWindow.bPauseProcessing = cls->GetPropertyDataOffset("bPauseProcessing");
	PropOffsets_ComputerWindow.bShowCursor = cls->GetPropertyDataOffset("bShowCursor");
	PropOffsets_ComputerWindow.bWaitingForKey = cls->GetPropertyDataOffset("bWaitingForKey");
	PropOffsets_ComputerWindow.bWordWrap = cls->GetPropertyDataOffset("bWordWrap");
	PropOffsets_ComputerWindow.backgroundTextures = cls->GetPropertyDataOffset("backgroundTextures");
	PropOffsets_ComputerWindow.colGraphicTile = cls->GetPropertyDataOffset("colGraphicTile");
	PropOffsets_ComputerWindow.computerSoundVolume = cls->GetPropertyDataOffset("computerSoundVolume");
	PropOffsets_ComputerWindow.cursorBlinkSpeed = cls->GetPropertyDataOffset("cursorBlinkSpeed");
	PropOffsets_ComputerWindow.cursorColor = cls->GetPropertyDataOffset("cursorColor");
	PropOffsets_ComputerWindow.cursorHeight = cls->GetPropertyDataOffset("cursorHeight");
	PropOffsets_ComputerWindow.cursorNextEvent = cls->GetPropertyDataOffset("cursorNextEvent");
	PropOffsets_ComputerWindow.cursorTexture = cls->GetPropertyDataOffset("cursorTexture");
	PropOffsets_ComputerWindow.cursorWidth = cls->GetPropertyDataOffset("cursorWidth");
	PropOffsets_ComputerWindow.displayBuffer = cls->GetPropertyDataOffset("displayBuffer");
	PropOffsets_ComputerWindow.eventTimeInterval = cls->GetPropertyDataOffset("eventTimeInterval");
	PropOffsets_ComputerWindow.fadeOutStart = cls->GetPropertyDataOffset("fadeOutStart");
	PropOffsets_ComputerWindow.fadeOutTimer = cls->GetPropertyDataOffset("fadeOutTimer");
	PropOffsets_ComputerWindow.fadeSpeed = cls->GetPropertyDataOffset("fadeSpeed");
	PropOffsets_ComputerWindow.fontHeight = cls->GetPropertyDataOffset("fontHeight");
	PropOffsets_ComputerWindow.fontWidth = cls->GetPropertyDataOffset("fontWidth");
	PropOffsets_ComputerWindow.inputKey = cls->GetPropertyDataOffset("inputKey");
	PropOffsets_ComputerWindow.inputMask = cls->GetPropertyDataOffset("inputMask");
	PropOffsets_ComputerWindow.inputWindow = cls->GetPropertyDataOffset("inputWindow");
	PropOffsets_ComputerWindow.queuedBuffer = cls->GetPropertyDataOffset("queuedBuffer");
	PropOffsets_ComputerWindow.queuedBufferStart = cls->GetPropertyDataOffset("queuedBufferStart");
	PropOffsets_ComputerWindow.textCols = cls->GetPropertyDataOffset("textCols");
	PropOffsets_ComputerWindow.textFont = cls->GetPropertyDataOffset("textFont");
	PropOffsets_ComputerWindow.textRows = cls->GetPropertyDataOffset("textRows");
	PropOffsets_ComputerWindow.textSound = cls->GetPropertyDataOffset("textSound");
	PropOffsets_ComputerWindow.throttle = cls->GetPropertyDataOffset("throttle");
	PropOffsets_ComputerWindow.timeCurrent = cls->GetPropertyDataOffset("timeCurrent");
	PropOffsets_ComputerWindow.timeLastEvent = cls->GetPropertyDataOffset("timeLastEvent");
	PropOffsets_ComputerWindow.timeNextEvent = cls->GetPropertyDataOffset("timeNextEvent");
	PropOffsets_ComputerWindow.typingSound = cls->GetPropertyDataOffset("typingSound");
}

PropertyOffsets_EditWindow PropOffsets_EditWindow;

static void InitPropertyOffsets_EditWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "EditWindow"));
	if (!cls)
	{
		memset(&PropOffsets_EditWindow, 0xff, sizeof(PropOffsets_EditWindow));
		return;
	}
	PropOffsets_EditWindow.bCursorShowing = cls->GetPropertyDataOffset("bCursorShowing");
	PropOffsets_EditWindow.bDragging = cls->GetPropertyDataOffset("bDragging");
	PropOffsets_EditWindow.bEditable = cls->GetPropertyDataOffset("bEditable");
	PropOffsets_EditWindow.bSelectWords = cls->GetPropertyDataOffset("bSelectWords");
	PropOffsets_EditWindow.bSingleLine = cls->GetPropertyDataOffset("bSingleLine");
	PropOffsets_EditWindow.bUppercaseOnly = cls->GetPropertyDataOffset("bUppercaseOnly");
	PropOffsets_EditWindow.blinkDelay = cls->GetPropertyDataOffset("blinkDelay");
	PropOffsets_EditWindow.blinkPeriod = cls->GetPropertyDataOffset("blinkPeriod");
	PropOffsets_EditWindow.blinkStart = cls->GetPropertyDataOffset("blinkStart");
	PropOffsets_EditWindow.bufferList = cls->GetPropertyDataOffset("bufferList");
	PropOffsets_EditWindow.currentUndo = cls->GetPropertyDataOffset("currentUndo");
	PropOffsets_EditWindow.deleteSound = cls->GetPropertyDataOffset("deleteSound");
	PropOffsets_EditWindow.dragDelay = cls->GetPropertyDataOffset("dragDelay");
	PropOffsets_EditWindow.editCursor = cls->GetPropertyDataOffset("editCursor");
	PropOffsets_EditWindow.editCursorColor = cls->GetPropertyDataOffset("editCursorColor");
	PropOffsets_EditWindow.editCursorShadow = cls->GetPropertyDataOffset("editCursorShadow");
	PropOffsets_EditWindow.enterSound = cls->GetPropertyDataOffset("enterSound");
	PropOffsets_EditWindow.insertColor = cls->GetPropertyDataOffset("insertColor");
	PropOffsets_EditWindow.insertHeight = cls->GetPropertyDataOffset("insertHeight");
	PropOffsets_EditWindow.insertHookPos = cls->GetPropertyDataOffset("insertHookPos");
	PropOffsets_EditWindow.insertPos = cls->GetPropertyDataOffset("insertPos");
	PropOffsets_EditWindow.insertPrefHeight = cls->GetPropertyDataOffset("insertPrefHeight");
	PropOffsets_EditWindow.insertPrefWidth = cls->GetPropertyDataOffset("insertPrefWidth");
	PropOffsets_EditWindow.insertPreferredCol = cls->GetPropertyDataOffset("insertPreferredCol");
	PropOffsets_EditWindow.insertTexture = cls->GetPropertyDataOffset("insertTexture");
	PropOffsets_EditWindow.insertType = cls->GetPropertyDataOffset("insertType");
	PropOffsets_EditWindow.insertWidth = cls->GetPropertyDataOffset("insertWidth");
	PropOffsets_EditWindow.insertX = cls->GetPropertyDataOffset("insertX");
	PropOffsets_EditWindow.insertY = cls->GetPropertyDataOffset("insertY");
	PropOffsets_EditWindow.inverseColor = cls->GetPropertyDataOffset("inverseColor");
	PropOffsets_EditWindow.lastConfigHeight = cls->GetPropertyDataOffset("lastConfigHeight");
	PropOffsets_EditWindow.lastConfigWidth = cls->GetPropertyDataOffset("lastConfigWidth");
	PropOffsets_EditWindow.maxSize = cls->GetPropertyDataOffset("maxSize");
	PropOffsets_EditWindow.maxUndos = cls->GetPropertyDataOffset("maxUndos");
	PropOffsets_EditWindow.moveSound = cls->GetPropertyDataOffset("moveSound");
	PropOffsets_EditWindow.selectColor = cls->GetPropertyDataOffset("selectColor");
	PropOffsets_EditWindow.selectEnd = cls->GetPropertyDataOffset("selectEnd");
	PropOffsets_EditWindow.selectEndRow = cls->GetPropertyDataOffset("selectEndRow");
	PropOffsets_EditWindow.selectEndX = cls->GetPropertyDataOffset("selectEndX");
	PropOffsets_EditWindow.selectStart = cls->GetPropertyDataOffset("selectStart");
	PropOffsets_EditWindow.selectStartRow = cls->GetPropertyDataOffset("selectStartRow");
	PropOffsets_EditWindow.selectStartX = cls->GetPropertyDataOffset("selectStartX");
	PropOffsets_EditWindow.selectTexture = cls->GetPropertyDataOffset("selectTexture");
	PropOffsets_EditWindow.showAreaHeight = cls->GetPropertyDataOffset("showAreaHeight");
	PropOffsets_EditWindow.showAreaWidth = cls->GetPropertyDataOffset("showAreaWidth");
	PropOffsets_EditWindow.showAreaX = cls->GetPropertyDataOffset("showAreaX");
	PropOffsets_EditWindow.showAreaY = cls->GetPropertyDataOffset("showAreaY");
	PropOffsets_EditWindow.typeSound = cls->GetPropertyDataOffset("typeSound");
	PropOffsets_EditWindow.unchangedUndo = cls->GetPropertyDataOffset("unchangedUndo");
}

PropertyOffsets_ExtString PropOffsets_ExtString;

static void InitPropertyOffsets_ExtString(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ExtString"));
	if (!cls)
	{
		memset(&PropOffsets_ExtString, 0xff, sizeof(PropOffsets_ExtString));
		return;
	}
	PropOffsets_ExtString.Text = cls->GetPropertyDataOffset("Text");
	PropOffsets_ExtString.speechPage = cls->GetPropertyDataOffset("speechPage");
}

PropertyOffsets_ExtensionObject PropOffsets_ExtensionObject;

static void InitPropertyOffsets_ExtensionObject(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ExtensionObject"));
	if (!cls)
	{
		memset(&PropOffsets_ExtensionObject, 0xff, sizeof(PropOffsets_ExtensionObject));
		return;
	}
}

PropertyOffsets_FlagBase PropOffsets_FlagBase;

static void InitPropertyOffsets_FlagBase(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "FlagBase"));
	if (!cls)
	{
		memset(&PropOffsets_FlagBase, 0xff, sizeof(PropOffsets_FlagBase));
		return;
	}
	PropOffsets_FlagBase.defaultFlagExpiration = cls->GetPropertyDataOffset("defaultFlagExpiration");
	PropOffsets_FlagBase.hashTable = cls->GetPropertyDataOffset("hashTable");
}

PropertyOffsets_GC PropOffsets_GC;

static void InitPropertyOffsets_GC(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "GC"));
	if (!cls)
	{
		memset(&PropOffsets_GC, 0xff, sizeof(PropOffsets_GC));
		return;
	}
	PropOffsets_GC.Canvas = cls->GetPropertyDataOffset("Canvas");
	PropOffsets_GC.HAlign = cls->GetPropertyDataOffset("HAlign");
	PropOffsets_GC.PolyFlags = cls->GetPropertyDataOffset("PolyFlags");
	PropOffsets_GC.Style = cls->GetPropertyDataOffset("Style");
	PropOffsets_GC.TextColor = cls->GetPropertyDataOffset("TextColor");
	PropOffsets_GC.VAlign = cls->GetPropertyDataOffset("VAlign");
	PropOffsets_GC.bDrawEnabled = cls->GetPropertyDataOffset("bDrawEnabled");
	PropOffsets_GC.bFree = cls->GetPropertyDataOffset("bFree");
	PropOffsets_GC.bMasked = cls->GetPropertyDataOffset("bMasked");
	PropOffsets_GC.bModulated = cls->GetPropertyDataOffset("bModulated");
	PropOffsets_GC.bParseMetachars = cls->GetPropertyDataOffset("bParseMetachars");
	PropOffsets_GC.bSmoothed = cls->GetPropertyDataOffset("bSmoothed");
	PropOffsets_GC.bTextTranslucent = cls->GetPropertyDataOffset("bTextTranslucent");
	PropOffsets_GC.bTranslucent = cls->GetPropertyDataOffset("bTranslucent");
	PropOffsets_GC.bWordWrap = cls->GetPropertyDataOffset("bWordWrap");
	PropOffsets_GC.baselineOffset = cls->GetPropertyDataOffset("baselineOffset");
	PropOffsets_GC.boldFont = cls->GetPropertyDataOffset("boldFont");
	PropOffsets_GC.gcClipRect = cls->GetPropertyDataOffset("gcClipRect");
	PropOffsets_GC.gcCount = cls->GetPropertyDataOffset("gcCount");
	PropOffsets_GC.gcFree = cls->GetPropertyDataOffset("gcFree");
	PropOffsets_GC.gcOwner = cls->GetPropertyDataOffset("gcOwner");
	PropOffsets_GC.gcStack = cls->GetPropertyDataOffset("gcStack");
	PropOffsets_GC.hMultiplier = cls->GetPropertyDataOffset("hMultiplier");
	PropOffsets_GC.normalFont = cls->GetPropertyDataOffset("normalFont");
	PropOffsets_GC.textPlane = cls->GetPropertyDataOffset("textPlane");
	PropOffsets_GC.textPolyFlags = cls->GetPropertyDataOffset("textPolyFlags");
	PropOffsets_GC.textVSpacing = cls->GetPropertyDataOffset("textVSpacing");
	PropOffsets_GC.tileColor = cls->GetPropertyDataOffset("tileColor");
	PropOffsets_GC.tilePlane = cls->GetPropertyDataOffset("tilePlane");
	PropOffsets_GC.underlineHeight = cls->GetPropertyDataOffset("underlineHeight");
	PropOffsets_GC.underlineTexture = cls->GetPropertyDataOffset("underlineTexture");
	PropOffsets_GC.vMultiplier = cls->GetPropertyDataOffset("vMultiplier");
}

PropertyOffsets_LargeTextWindow PropOffsets_LargeTextWindow;

static void InitPropertyOffsets_LargeTextWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "LargeTextWindow"));
	if (!cls)
	{
		memset(&PropOffsets_LargeTextWindow, 0xff, sizeof(PropOffsets_LargeTextWindow));
		return;
	}
	PropOffsets_LargeTextWindow.lineHeight = cls->GetPropertyDataOffset("lineHeight");
	PropOffsets_LargeTextWindow.queryRowData = cls->GetPropertyDataOffset("queryRowData");
	PropOffsets_LargeTextWindow.queryTextParams = cls->GetPropertyDataOffset("queryTextParams");
	PropOffsets_LargeTextWindow.rowData = cls->GetPropertyDataOffset("rowData");
	PropOffsets_LargeTextWindow.tempRowData = cls->GetPropertyDataOffset("tempRowData");
	PropOffsets_LargeTextWindow.textParams = cls->GetPropertyDataOffset("textParams");
	PropOffsets_LargeTextWindow.vSpace = cls->GetPropertyDataOffset("vSpace");
}

PropertyOffsets_ListWindow PropOffsets_ListWindow;

static void InitPropertyOffsets_ListWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ListWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ListWindow, 0xff, sizeof(PropOffsets_ListWindow));
		return;
	}
	PropOffsets_ListWindow.ActivateSound = cls->GetPropertyDataOffset("ActivateSound");
	PropOffsets_ListWindow.Delimiter = cls->GetPropertyDataOffset("Delimiter");
	PropOffsets_ListWindow.anchorLine = cls->GetPropertyDataOffset("anchorLine");
	PropOffsets_ListWindow.bAutoExpandColumns = cls->GetPropertyDataOffset("bAutoExpandColumns");
	PropOffsets_ListWindow.bAutoSort = cls->GetPropertyDataOffset("bAutoSort");
	PropOffsets_ListWindow.bDragging = cls->GetPropertyDataOffset("bDragging");
	PropOffsets_ListWindow.bHotKeys = cls->GetPropertyDataOffset("bHotKeys");
	PropOffsets_ListWindow.bMultiSelect = cls->GetPropertyDataOffset("bMultiSelect");
	PropOffsets_ListWindow.colMargin = cls->GetPropertyDataOffset("colMargin");
	PropOffsets_ListWindow.cols = cls->GetPropertyDataOffset("cols");
	PropOffsets_ListWindow.focusColor = cls->GetPropertyDataOffset("focusColor");
	PropOffsets_ListWindow.focusLine = cls->GetPropertyDataOffset("focusLine");
	PropOffsets_ListWindow.focusTexture = cls->GetPropertyDataOffset("focusTexture");
	PropOffsets_ListWindow.focusThickness = cls->GetPropertyDataOffset("focusThickness");
	PropOffsets_ListWindow.highlightColor = cls->GetPropertyDataOffset("highlightColor");
	PropOffsets_ListWindow.highlightTexture = cls->GetPropertyDataOffset("highlightTexture");
	PropOffsets_ListWindow.hotKeyCol = cls->GetPropertyDataOffset("hotKeyCol");
	PropOffsets_ListWindow.hotKeyString = cls->GetPropertyDataOffset("hotKeyString");
	PropOffsets_ListWindow.hotKeyTimer = cls->GetPropertyDataOffset("hotKeyTimer");
	PropOffsets_ListWindow.inverseColor = cls->GetPropertyDataOffset("inverseColor");
	PropOffsets_ListWindow.lastIndex = cls->GetPropertyDataOffset("lastIndex");
	PropOffsets_ListWindow.lineSize = cls->GetPropertyDataOffset("lineSize");
	PropOffsets_ListWindow.moveSound = cls->GetPropertyDataOffset("moveSound");
	PropOffsets_ListWindow.numSelected = cls->GetPropertyDataOffset("numSelected");
	PropOffsets_ListWindow.remainingDelay = cls->GetPropertyDataOffset("remainingDelay");
	PropOffsets_ListWindow.rowMargin = cls->GetPropertyDataOffset("rowMargin");
	PropOffsets_ListWindow.rows = cls->GetPropertyDataOffset("rows");
}

PropertyOffsets_ModalWindow PropOffsets_ModalWindow;

static void InitPropertyOffsets_ModalWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ModalWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ModalWindow, 0xff, sizeof(PropOffsets_ModalWindow));
		return;
	}
	PropOffsets_ModalWindow.acceleratorTable = cls->GetPropertyDataOffset("acceleratorTable");
	PropOffsets_ModalWindow.bDirtyAccelerators = cls->GetPropertyDataOffset("bDirtyAccelerators");
	PropOffsets_ModalWindow.focusMode = cls->GetPropertyDataOffset("focusMode");
	PropOffsets_ModalWindow.preferredFocus = cls->GetPropertyDataOffset("preferredFocus");
	PropOffsets_ModalWindow.tabGroupWindowList = cls->GetPropertyDataOffset("tabGroupWindowList");
}

PropertyOffsets_PlayerPawnExt PropOffsets_PlayerPawnExt;

static void InitPropertyOffsets_PlayerPawnExt(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "PlayerPawnExt"));
	if (!cls)
	{
		memset(&PropOffsets_PlayerPawnExt, 0xff, sizeof(PropOffsets_PlayerPawnExt));
		return;
	}
	PropOffsets_PlayerPawnExt.FlagBase = cls->GetPropertyDataOffset("FlagBase");
	PropOffsets_PlayerPawnExt.RootWindow = cls->GetPropertyDataOffset("RootWindow");
	PropOffsets_PlayerPawnExt.actorCount = cls->GetPropertyDataOffset("actorCount");
	PropOffsets_PlayerPawnExt.actorList = cls->GetPropertyDataOffset("actorList");
}

PropertyOffsets_RadioBoxWindow PropOffsets_RadioBoxWindow;

static void InitPropertyOffsets_RadioBoxWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "RadioBoxWindow"));
	if (!cls)
	{
		memset(&PropOffsets_RadioBoxWindow, 0xff, sizeof(PropOffsets_RadioBoxWindow));
		return;
	}
	PropOffsets_RadioBoxWindow.bOneCheck = cls->GetPropertyDataOffset("bOneCheck");
	PropOffsets_RadioBoxWindow.currentSelection = cls->GetPropertyDataOffset("currentSelection");
	PropOffsets_RadioBoxWindow.toggleButtons = cls->GetPropertyDataOffset("toggleButtons");
}

PropertyOffsets_RootWindow PropOffsets_RootWindow;

static void InitPropertyOffsets_RootWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "RootWindow"));
	if (!cls)
	{
		memset(&PropOffsets_RootWindow, 0xff, sizeof(PropOffsets_RootWindow));
		return;
	}
	PropOffsets_RootWindow.DefaultMoveCursor = cls->GetPropertyDataOffset("DefaultMoveCursor");
	PropOffsets_RootWindow.FocusWindow = cls->GetPropertyDataOffset("FocusWindow");
	PropOffsets_RootWindow.MouseX = cls->GetPropertyDataOffset("MouseX");
	PropOffsets_RootWindow.MouseY = cls->GetPropertyDataOffset("MouseY");
	PropOffsets_RootWindow.TickCycles = cls->GetPropertyDataOffset("TickCycles");
	PropOffsets_RootWindow.bClipRender = cls->GetPropertyDataOffset("bClipRender");
	PropOffsets_RootWindow.bCursorVisible = cls->GetPropertyDataOffset("bCursorVisible");
	PropOffsets_RootWindow.bMouseButtonLocked = cls->GetPropertyDataOffset("bMouseButtonLocked");
	PropOffsets_RootWindow.bMouseMoveLocked = cls->GetPropertyDataOffset("bMouseMoveLocked");
	PropOffsets_RootWindow.bMouseMoved = cls->GetPropertyDataOffset("bMouseMoved");
	PropOffsets_RootWindow.bPositionalSound = cls->GetPropertyDataOffset("bPositionalSound");
	PropOffsets_RootWindow.bRender = cls->GetPropertyDataOffset("bRender");
	PropOffsets_RootWindow.bShowFrames = cls->GetPropertyDataOffset("bShowFrames");
	PropOffsets_RootWindow.bShowStats = cls->GetPropertyDataOffset("bShowStats");
	PropOffsets_RootWindow.bStretchRawBackground = cls->GetPropertyDataOffset("bStretchRawBackground");
	PropOffsets_RootWindow.clickCount = cls->GetPropertyDataOffset("clickCount");
	PropOffsets_RootWindow.debugTexture = cls->GetPropertyDataOffset("debugTexture");
	PropOffsets_RootWindow.defaultEditCursor = cls->GetPropertyDataOffset("defaultEditCursor");
	PropOffsets_RootWindow.defaultHorizontalMoveCursor = cls->GetPropertyDataOffset("defaultHorizontalMoveCursor");
	PropOffsets_RootWindow.defaultTopLeftMoveCursor = cls->GetPropertyDataOffset("defaultTopLeftMoveCursor");
	PropOffsets_RootWindow.defaultTopRightMoveCursor = cls->GetPropertyDataOffset("defaultTopRightMoveCursor");
	PropOffsets_RootWindow.defaultVerticalMoveCursor = cls->GetPropertyDataOffset("defaultVerticalMoveCursor");
	PropOffsets_RootWindow.firstButtonMouseX = cls->GetPropertyDataOffset("firstButtonMouseX");
	PropOffsets_RootWindow.firstButtonMouseY = cls->GetPropertyDataOffset("firstButtonMouseY");
	PropOffsets_RootWindow.frameTimer = cls->GetPropertyDataOffset("frameTimer");
	PropOffsets_RootWindow.grabbedWindow = cls->GetPropertyDataOffset("grabbedWindow");
	PropOffsets_RootWindow.hMultiplier = cls->GetPropertyDataOffset("hMultiplier");
	PropOffsets_RootWindow.handleKeyboardRef = cls->GetPropertyDataOffset("handleKeyboardRef");
	PropOffsets_RootWindow.handleMouseRef = cls->GetPropertyDataOffset("handleMouseRef");
	PropOffsets_RootWindow.initCount = cls->GetPropertyDataOffset("initCount");
	PropOffsets_RootWindow.keyDownMap = cls->GetPropertyDataOffset("keyDownMap");
	PropOffsets_RootWindow.lastButtonPress = cls->GetPropertyDataOffset("lastButtonPress");
	PropOffsets_RootWindow.lastButtonType = cls->GetPropertyDataOffset("lastButtonType");
	PropOffsets_RootWindow.lastButtonWindow = cls->GetPropertyDataOffset("lastButtonWindow");
	PropOffsets_RootWindow.lastMouseWindow = cls->GetPropertyDataOffset("lastMouseWindow");
	PropOffsets_RootWindow.maxMouseDist = cls->GetPropertyDataOffset("maxMouseDist");
	PropOffsets_RootWindow.multiClickTimeout = cls->GetPropertyDataOffset("multiClickTimeout");
	PropOffsets_RootWindow.nextRootWindow = cls->GetPropertyDataOffset("nextRootWindow");
	PropOffsets_RootWindow.paintCycles = cls->GetPropertyDataOffset("paintCycles");
	PropOffsets_RootWindow.parentPawn = cls->GetPropertyDataOffset("parentPawn");
	PropOffsets_RootWindow.prevMouseX = cls->GetPropertyDataOffset("prevMouseX");
	PropOffsets_RootWindow.prevMouseY = cls->GetPropertyDataOffset("prevMouseY");
	PropOffsets_RootWindow.rawBackground = cls->GetPropertyDataOffset("rawBackground");
	PropOffsets_RootWindow.rawBackgroundHeight = cls->GetPropertyDataOffset("rawBackgroundHeight");
	PropOffsets_RootWindow.rawBackgroundWidth = cls->GetPropertyDataOffset("rawBackgroundWidth");
	PropOffsets_RootWindow.rawColor = cls->GetPropertyDataOffset("rawColor");
	PropOffsets_RootWindow.renderHeight = cls->GetPropertyDataOffset("renderHeight");
	PropOffsets_RootWindow.renderWidth = cls->GetPropertyDataOffset("renderWidth");
	PropOffsets_RootWindow.renderX = cls->GetPropertyDataOffset("renderX");
	PropOffsets_RootWindow.renderY = cls->GetPropertyDataOffset("renderY");
	PropOffsets_RootWindow.rootFrame = cls->GetPropertyDataOffset("rootFrame");
	PropOffsets_RootWindow.snapshotHeight = cls->GetPropertyDataOffset("snapshotHeight");
	PropOffsets_RootWindow.snapshotWidth = cls->GetPropertyDataOffset("snapshotWidth");
	PropOffsets_RootWindow.vMultiplier = cls->GetPropertyDataOffset("vMultiplier");
}

PropertyOffsets_ScaleManagerWindow PropOffsets_ScaleManagerWindow;

static void InitPropertyOffsets_ScaleManagerWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ScaleManagerWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ScaleManagerWindow, 0xff, sizeof(PropOffsets_ScaleManagerWindow));
		return;
	}
	PropOffsets_ScaleManagerWindow.Scale = cls->GetPropertyDataOffset("Scale");
	PropOffsets_ScaleManagerWindow.Spacing = cls->GetPropertyDataOffset("Spacing");
	PropOffsets_ScaleManagerWindow.bStretchScaleField = cls->GetPropertyDataOffset("bStretchScaleField");
	PropOffsets_ScaleManagerWindow.bStretchValueField = cls->GetPropertyDataOffset("bStretchValueField");
	PropOffsets_ScaleManagerWindow.childHAlign = cls->GetPropertyDataOffset("childHAlign");
	PropOffsets_ScaleManagerWindow.childVAlign = cls->GetPropertyDataOffset("childVAlign");
	PropOffsets_ScaleManagerWindow.decButton = cls->GetPropertyDataOffset("decButton");
	PropOffsets_ScaleManagerWindow.incButton = cls->GetPropertyDataOffset("incButton");
	PropOffsets_ScaleManagerWindow.marginHeight = cls->GetPropertyDataOffset("marginHeight");
	PropOffsets_ScaleManagerWindow.marginWidth = cls->GetPropertyDataOffset("marginWidth");
	PropOffsets_ScaleManagerWindow.orientation = cls->GetPropertyDataOffset("orientation");
	PropOffsets_ScaleManagerWindow.valueField = cls->GetPropertyDataOffset("valueField");
}

PropertyOffsets_ScaleWindow PropOffsets_ScaleWindow;

static void InitPropertyOffsets_ScaleWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ScaleWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ScaleWindow, 0xff, sizeof(PropOffsets_ScaleWindow));
		return;
	}
	PropOffsets_ScaleWindow.RemainingTime = cls->GetPropertyDataOffset("RemainingTime");
	PropOffsets_ScaleWindow.ThumbHeight = cls->GetPropertyDataOffset("ThumbHeight");
	PropOffsets_ScaleWindow.ThumbWidth = cls->GetPropertyDataOffset("ThumbWidth");
	PropOffsets_ScaleWindow.absEndScale = cls->GetPropertyDataOffset("absEndScale");
	PropOffsets_ScaleWindow.absStartScale = cls->GetPropertyDataOffset("absStartScale");
	PropOffsets_ScaleWindow.bDraggingThumb = cls->GetPropertyDataOffset("bDraggingThumb");
	PropOffsets_ScaleWindow.bDrawEndTicks = cls->GetPropertyDataOffset("bDrawEndTicks");
	PropOffsets_ScaleWindow.bRepeatScaleTexture = cls->GetPropertyDataOffset("bRepeatScaleTexture");
	PropOffsets_ScaleWindow.bRepeatThumbTexture = cls->GetPropertyDataOffset("bRepeatThumbTexture");
	PropOffsets_ScaleWindow.bSpanThumb = cls->GetPropertyDataOffset("bSpanThumb");
	PropOffsets_ScaleWindow.bStretchScale = cls->GetPropertyDataOffset("bStretchScale");
	PropOffsets_ScaleWindow.borderPattern = cls->GetPropertyDataOffset("borderPattern");
	PropOffsets_ScaleWindow.clickSound = cls->GetPropertyDataOffset("clickSound");
	PropOffsets_ScaleWindow.currentPos = cls->GetPropertyDataOffset("currentPos");
	PropOffsets_ScaleWindow.dragSound = cls->GetPropertyDataOffset("dragSound");
	PropOffsets_ScaleWindow.endOffset = cls->GetPropertyDataOffset("endOffset");
	PropOffsets_ScaleWindow.enumStrings = cls->GetPropertyDataOffset("enumStrings");
	PropOffsets_ScaleWindow.fromValue = cls->GetPropertyDataOffset("fromValue");
	PropOffsets_ScaleWindow.initialDelay = cls->GetPropertyDataOffset("initialDelay");
	PropOffsets_ScaleWindow.initialPos = cls->GetPropertyDataOffset("initialPos");
	PropOffsets_ScaleWindow.marginHeight = cls->GetPropertyDataOffset("marginHeight");
	PropOffsets_ScaleWindow.marginWidth = cls->GetPropertyDataOffset("marginWidth");
	PropOffsets_ScaleWindow.mousePos = cls->GetPropertyDataOffset("mousePos");
	PropOffsets_ScaleWindow.numPositions = cls->GetPropertyDataOffset("numPositions");
	PropOffsets_ScaleWindow.orientation = cls->GetPropertyDataOffset("orientation");
	PropOffsets_ScaleWindow.postCapH = cls->GetPropertyDataOffset("postCapH");
	PropOffsets_ScaleWindow.postCapHeight = cls->GetPropertyDataOffset("postCapHeight");
	PropOffsets_ScaleWindow.postCapTexture = cls->GetPropertyDataOffset("postCapTexture");
	PropOffsets_ScaleWindow.postCapW = cls->GetPropertyDataOffset("postCapW");
	PropOffsets_ScaleWindow.postCapWidth = cls->GetPropertyDataOffset("postCapWidth");
	PropOffsets_ScaleWindow.postCapXOff = cls->GetPropertyDataOffset("postCapXOff");
	PropOffsets_ScaleWindow.postCapYOff = cls->GetPropertyDataOffset("postCapYOff");
	PropOffsets_ScaleWindow.preCapH = cls->GetPropertyDataOffset("preCapH");
	PropOffsets_ScaleWindow.preCapHeight = cls->GetPropertyDataOffset("preCapHeight");
	PropOffsets_ScaleWindow.preCapTexture = cls->GetPropertyDataOffset("preCapTexture");
	PropOffsets_ScaleWindow.preCapW = cls->GetPropertyDataOffset("preCapW");
	PropOffsets_ScaleWindow.preCapWidth = cls->GetPropertyDataOffset("preCapWidth");
	PropOffsets_ScaleWindow.preCapXOff = cls->GetPropertyDataOffset("preCapXOff");
	PropOffsets_ScaleWindow.preCapYOff = cls->GetPropertyDataOffset("preCapYOff");
	PropOffsets_ScaleWindow.repeatDir = cls->GetPropertyDataOffset("repeatDir");
	PropOffsets_ScaleWindow.repeatRate = cls->GetPropertyDataOffset("repeatRate");
	PropOffsets_ScaleWindow.scaleBorderColor = cls->GetPropertyDataOffset("scaleBorderColor");
	PropOffsets_ScaleWindow.scaleBorderSize = cls->GetPropertyDataOffset("scaleBorderSize");
	PropOffsets_ScaleWindow.scaleColor = cls->GetPropertyDataOffset("scaleColor");
	PropOffsets_ScaleWindow.scaleH = cls->GetPropertyDataOffset("scaleH");
	PropOffsets_ScaleWindow.scaleHeight = cls->GetPropertyDataOffset("scaleHeight");
	PropOffsets_ScaleWindow.scaleStyle = cls->GetPropertyDataOffset("scaleStyle");
	PropOffsets_ScaleWindow.scaleTexture = cls->GetPropertyDataOffset("scaleTexture");
	PropOffsets_ScaleWindow.scaleW = cls->GetPropertyDataOffset("scaleW");
	PropOffsets_ScaleWindow.scaleWidth = cls->GetPropertyDataOffset("scaleWidth");
	PropOffsets_ScaleWindow.scaleX = cls->GetPropertyDataOffset("scaleX");
	PropOffsets_ScaleWindow.scaleY = cls->GetPropertyDataOffset("scaleY");
	PropOffsets_ScaleWindow.setSound = cls->GetPropertyDataOffset("setSound");
	PropOffsets_ScaleWindow.spanRange = cls->GetPropertyDataOffset("spanRange");
	PropOffsets_ScaleWindow.startOffset = cls->GetPropertyDataOffset("startOffset");
	PropOffsets_ScaleWindow.thumbBorderColor = cls->GetPropertyDataOffset("thumbBorderColor");
	PropOffsets_ScaleWindow.thumbBorderSize = cls->GetPropertyDataOffset("thumbBorderSize");
	PropOffsets_ScaleWindow.thumbColor = cls->GetPropertyDataOffset("thumbColor");
	PropOffsets_ScaleWindow.thumbH = cls->GetPropertyDataOffset("thumbH");
	PropOffsets_ScaleWindow.thumbStep = cls->GetPropertyDataOffset("thumbStep");
	PropOffsets_ScaleWindow.thumbStyle = cls->GetPropertyDataOffset("thumbStyle");
	PropOffsets_ScaleWindow.thumbTexture = cls->GetPropertyDataOffset("thumbTexture");
	PropOffsets_ScaleWindow.thumbW = cls->GetPropertyDataOffset("thumbW");
	PropOffsets_ScaleWindow.thumbX = cls->GetPropertyDataOffset("thumbX");
	PropOffsets_ScaleWindow.thumbY = cls->GetPropertyDataOffset("thumbY");
	PropOffsets_ScaleWindow.tickColor = cls->GetPropertyDataOffset("tickColor");
	PropOffsets_ScaleWindow.tickH = cls->GetPropertyDataOffset("tickH");
	PropOffsets_ScaleWindow.tickHeight = cls->GetPropertyDataOffset("tickHeight");
	PropOffsets_ScaleWindow.tickStyle = cls->GetPropertyDataOffset("tickStyle");
	PropOffsets_ScaleWindow.tickTexture = cls->GetPropertyDataOffset("tickTexture");
	PropOffsets_ScaleWindow.tickW = cls->GetPropertyDataOffset("tickW");
	PropOffsets_ScaleWindow.tickWidth = cls->GetPropertyDataOffset("tickWidth");
	PropOffsets_ScaleWindow.tickX = cls->GetPropertyDataOffset("tickX");
	PropOffsets_ScaleWindow.tickY = cls->GetPropertyDataOffset("tickY");
	PropOffsets_ScaleWindow.toValue = cls->GetPropertyDataOffset("toValue");
	PropOffsets_ScaleWindow.valueFmt = cls->GetPropertyDataOffset("valueFmt");
}

PropertyOffsets_ScrollAreaWindow PropOffsets_ScrollAreaWindow;

static void InitPropertyOffsets_ScrollAreaWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ScrollAreaWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ScrollAreaWindow, 0xff, sizeof(PropOffsets_ScrollAreaWindow));
		return;
	}
	PropOffsets_ScrollAreaWindow.ClipWindow = cls->GetPropertyDataOffset("ClipWindow");
	PropOffsets_ScrollAreaWindow.DownButton = cls->GetPropertyDataOffset("DownButton");
	PropOffsets_ScrollAreaWindow.LeftButton = cls->GetPropertyDataOffset("LeftButton");
	PropOffsets_ScrollAreaWindow.RightButton = cls->GetPropertyDataOffset("RightButton");
	PropOffsets_ScrollAreaWindow.UpButton = cls->GetPropertyDataOffset("UpButton");
	PropOffsets_ScrollAreaWindow.bHLastShow = cls->GetPropertyDataOffset("bHLastShow");
	PropOffsets_ScrollAreaWindow.bHideScrollbars = cls->GetPropertyDataOffset("bHideScrollbars");
	PropOffsets_ScrollAreaWindow.bVLastShow = cls->GetPropertyDataOffset("bVLastShow");
	PropOffsets_ScrollAreaWindow.hScale = cls->GetPropertyDataOffset("hScale");
	PropOffsets_ScrollAreaWindow.hScaleMgr = cls->GetPropertyDataOffset("hScaleMgr");
	PropOffsets_ScrollAreaWindow.marginHeight = cls->GetPropertyDataOffset("marginHeight");
	PropOffsets_ScrollAreaWindow.marginWidth = cls->GetPropertyDataOffset("marginWidth");
	PropOffsets_ScrollAreaWindow.scrollbarDistance = cls->GetPropertyDataOffset("scrollbarDistance");
	PropOffsets_ScrollAreaWindow.vScale = cls->GetPropertyDataOffset("vScale");
	PropOffsets_ScrollAreaWindow.vScaleMgr = cls->GetPropertyDataOffset("vScaleMgr");
}

PropertyOffsets_TextLogWindow PropOffsets_TextLogWindow;

static void InitPropertyOffsets_TextLogWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "TextLogWindow"));
	if (!cls)
	{
		memset(&PropOffsets_TextLogWindow, 0xff, sizeof(PropOffsets_TextLogWindow));
		return;
	}
	PropOffsets_TextLogWindow.Lines = cls->GetPropertyDataOffset("Lines");
	PropOffsets_TextLogWindow.bPaused = cls->GetPropertyDataOffset("bPaused");
	PropOffsets_TextLogWindow.bTooTall = cls->GetPropertyDataOffset("bTooTall");
	PropOffsets_TextLogWindow.textTimeout = cls->GetPropertyDataOffset("textTimeout");
}

PropertyOffsets_TextWindow PropOffsets_TextWindow;

static void InitPropertyOffsets_TextWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "TextWindow"));
	if (!cls)
	{
		memset(&PropOffsets_TextWindow, 0xff, sizeof(PropOffsets_TextWindow));
		return;
	}
	PropOffsets_TextWindow.HAlign = cls->GetPropertyDataOffset("HAlign");
	PropOffsets_TextWindow.MaxLines = cls->GetPropertyDataOffset("MaxLines");
	PropOffsets_TextWindow.MinWidth = cls->GetPropertyDataOffset("MinWidth");
	PropOffsets_TextWindow.Text = cls->GetPropertyDataOffset("Text");
	PropOffsets_TextWindow.VAlign = cls->GetPropertyDataOffset("VAlign");
	PropOffsets_TextWindow.bTextIsAccelerator = cls->GetPropertyDataOffset("bTextIsAccelerator");
	PropOffsets_TextWindow.bWordWrap = cls->GetPropertyDataOffset("bWordWrap");
	PropOffsets_TextWindow.hMargin = cls->GetPropertyDataOffset("hMargin");
	PropOffsets_TextWindow.minLines = cls->GetPropertyDataOffset("minLines");
	PropOffsets_TextWindow.vMargin = cls->GetPropertyDataOffset("vMargin");
}

PropertyOffsets_TileWindow PropOffsets_TileWindow;

static void InitPropertyOffsets_TileWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "TileWindow"));
	if (!cls)
	{
		memset(&PropOffsets_TileWindow, 0xff, sizeof(PropOffsets_TileWindow));
		return;
	}
	PropOffsets_TileWindow.bEqualHeight = cls->GetPropertyDataOffset("bEqualHeight");
	PropOffsets_TileWindow.bEqualWidth = cls->GetPropertyDataOffset("bEqualWidth");
	PropOffsets_TileWindow.bFillParent = cls->GetPropertyDataOffset("bFillParent");
	PropOffsets_TileWindow.bWrap = cls->GetPropertyDataOffset("bWrap");
	PropOffsets_TileWindow.hChildAlign = cls->GetPropertyDataOffset("hChildAlign");
	PropOffsets_TileWindow.hDirection = cls->GetPropertyDataOffset("hDirection");
	PropOffsets_TileWindow.hMargin = cls->GetPropertyDataOffset("hMargin");
	PropOffsets_TileWindow.majorSpacing = cls->GetPropertyDataOffset("majorSpacing");
	PropOffsets_TileWindow.minorSpacing = cls->GetPropertyDataOffset("minorSpacing");
	PropOffsets_TileWindow.orientation = cls->GetPropertyDataOffset("orientation");
	PropOffsets_TileWindow.rowArray = cls->GetPropertyDataOffset("rowArray");
	PropOffsets_TileWindow.vChildAlign = cls->GetPropertyDataOffset("vChildAlign");
	PropOffsets_TileWindow.vDirection = cls->GetPropertyDataOffset("vDirection");
	PropOffsets_TileWindow.vMargin = cls->GetPropertyDataOffset("vMargin");
}

PropertyOffsets_ToggleWindow PropOffsets_ToggleWindow;

static void InitPropertyOffsets_ToggleWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ToggleWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ToggleWindow, 0xff, sizeof(PropOffsets_ToggleWindow));
		return;
	}
	PropOffsets_ToggleWindow.disableSound = cls->GetPropertyDataOffset("disableSound");
	PropOffsets_ToggleWindow.enableSound = cls->GetPropertyDataOffset("enableSound");
}

PropertyOffsets_ViewportWindow PropOffsets_ViewportWindow;

static void InitPropertyOffsets_ViewportWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "ViewportWindow"));
	if (!cls)
	{
		memset(&PropOffsets_ViewportWindow, 0xff, sizeof(PropOffsets_ViewportWindow));
		return;
	}
	PropOffsets_ViewportWindow.DefaultColor = cls->GetPropertyDataOffset("DefaultColor");
	PropOffsets_ViewportWindow.DefaultTexture = cls->GetPropertyDataOffset("DefaultTexture");
	PropOffsets_ViewportWindow.FOV = cls->GetPropertyDataOffset("FOV");
	PropOffsets_ViewportWindow.Location = cls->GetPropertyDataOffset("Location");
	PropOffsets_ViewportWindow.Rotation = cls->GetPropertyDataOffset("Rotation");
	PropOffsets_ViewportWindow.bClearZ = cls->GetPropertyDataOffset("bClearZ");
	PropOffsets_ViewportWindow.bEnableViewport = cls->GetPropertyDataOffset("bEnableViewport");
	PropOffsets_ViewportWindow.bOriginActorDestroyed = cls->GetPropertyDataOffset("bOriginActorDestroyed");
	PropOffsets_ViewportWindow.bShowActor = cls->GetPropertyDataOffset("bShowActor");
	PropOffsets_ViewportWindow.bShowWeapons = cls->GetPropertyDataOffset("bShowWeapons");
	PropOffsets_ViewportWindow.bUseEyeHeight = cls->GetPropertyDataOffset("bUseEyeHeight");
	PropOffsets_ViewportWindow.bUseViewRotation = cls->GetPropertyDataOffset("bUseViewRotation");
	PropOffsets_ViewportWindow.bWatchEyeHeight = cls->GetPropertyDataOffset("bWatchEyeHeight");
	PropOffsets_ViewportWindow.lastLocation = cls->GetPropertyDataOffset("lastLocation");
	PropOffsets_ViewportWindow.lastRotation = cls->GetPropertyDataOffset("lastRotation");
	PropOffsets_ViewportWindow.originActor = cls->GetPropertyDataOffset("originActor");
	PropOffsets_ViewportWindow.relLocation = cls->GetPropertyDataOffset("relLocation");
	PropOffsets_ViewportWindow.relRotation = cls->GetPropertyDataOffset("relRotation");
	PropOffsets_ViewportWindow.viewportFrame = cls->GetPropertyDataOffset("viewportFrame");
	PropOffsets_ViewportWindow.watchActor = cls->GetPropertyDataOffset("watchActor");
}

PropertyOffsets_Window PropOffsets_Window;

static void InitPropertyOffsets_Window(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "Window"));
	if (!cls)
	{
		memset(&PropOffsets_Window, 0xff, sizeof(PropOffsets_Window));
		return;
	}
	PropOffsets_Window.Background = cls->GetPropertyDataOffset("Background");
	PropOffsets_Window.Height = cls->GetPropertyDataOffset("Height");
	PropOffsets_Window.SoundVolume = cls->GetPropertyDataOffset("SoundVolume");
	PropOffsets_Window.TextColor = cls->GetPropertyDataOffset("TextColor");
	PropOffsets_Window.Width = cls->GetPropertyDataOffset("Width");
	PropOffsets_Window.X = cls->GetPropertyDataOffset("X");
	PropOffsets_Window.Y = cls->GetPropertyDataOffset("Y");
	PropOffsets_Window.acceleratorKey = cls->GetPropertyDataOffset("acceleratorKey");
	PropOffsets_Window.att = cls->GetPropertyDataOffset("att");
	PropOffsets_Window.bBeingDestroyed = cls->GetPropertyDataOffset("bBeingDestroyed");
	PropOffsets_Window.bConfigured = cls->GetPropertyDataOffset("bConfigured");
	PropOffsets_Window.bDrawRawBackground = cls->GetPropertyDataOffset("bDrawRawBackground");
	PropOffsets_Window.bIsInitialized = cls->GetPropertyDataOffset("bIsInitialized");
	PropOffsets_Window.bIsSelectable = cls->GetPropertyDataOffset("bIsSelectable");
	PropOffsets_Window.bIsSensitive = cls->GetPropertyDataOffset("bIsSensitive");
	PropOffsets_Window.bIsVisible = cls->GetPropertyDataOffset("bIsVisible");
	PropOffsets_Window.bLastHeightSpecified = cls->GetPropertyDataOffset("bLastHeightSpecified");
	PropOffsets_Window.bLastWidthSpecified = cls->GetPropertyDataOffset("bLastWidthSpecified");
	PropOffsets_Window.bNeedsQuery = cls->GetPropertyDataOffset("bNeedsQuery");
	PropOffsets_Window.bNeedsReconfigure = cls->GetPropertyDataOffset("bNeedsReconfigure");
	PropOffsets_Window.bSmoothBackground = cls->GetPropertyDataOffset("bSmoothBackground");
	PropOffsets_Window.bSpecialText = cls->GetPropertyDataOffset("bSpecialText");
	PropOffsets_Window.bStretchBackground = cls->GetPropertyDataOffset("bStretchBackground");
	PropOffsets_Window.bTextTranslucent = cls->GetPropertyDataOffset("bTextTranslucent");
	PropOffsets_Window.bTickEnabled = cls->GetPropertyDataOffset("bTickEnabled");
	PropOffsets_Window.backgroundStyle = cls->GetPropertyDataOffset("backgroundStyle");
	PropOffsets_Window.boldFont = cls->GetPropertyDataOffset("boldFont");
	PropOffsets_Window.clientObject = cls->GetPropertyDataOffset("clientObject");
	PropOffsets_Window.colMajorIndex = cls->GetPropertyDataOffset("colMajorIndex");
	PropOffsets_Window.defaultCursor = cls->GetPropertyDataOffset("defaultCursor");
	PropOffsets_Window.defaultCursorColor = cls->GetPropertyDataOffset("defaultCursorColor");
	PropOffsets_Window.defaultCursorShadow = cls->GetPropertyDataOffset("defaultCursorShadow");
	PropOffsets_Window.defaultHotX = cls->GetPropertyDataOffset("defaultHotX");
	PropOffsets_Window.defaultHotY = cls->GetPropertyDataOffset("defaultHotY");
	PropOffsets_Window.firstChild = cls->GetPropertyDataOffset("firstChild");
	PropOffsets_Window.firstTimer = cls->GetPropertyDataOffset("firstTimer");
	PropOffsets_Window.focusSound = cls->GetPropertyDataOffset("focusSound");
	PropOffsets_Window.freeTimer = cls->GetPropertyDataOffset("freeTimer");
	PropOffsets_Window.gGc = cls->GetPropertyDataOffset("gGc");
	PropOffsets_Window.hMargin0 = cls->GetPropertyDataOffset("hMargin0");
	PropOffsets_Window.hMargin1 = cls->GetPropertyDataOffset("hMargin1");
	PropOffsets_Window.hardcodedHeight = cls->GetPropertyDataOffset("hardcodedHeight");
	PropOffsets_Window.hardcodedWidth = cls->GetPropertyDataOffset("hardcodedWidth");
	PropOffsets_Window.holdHeight = cls->GetPropertyDataOffset("holdHeight");
	PropOffsets_Window.holdWidth = cls->GetPropertyDataOffset("holdWidth");
	PropOffsets_Window.holdX = cls->GetPropertyDataOffset("holdX");
	PropOffsets_Window.holdY = cls->GetPropertyDataOffset("holdY");
	PropOffsets_Window.invisibleSound = cls->GetPropertyDataOffset("invisibleSound");
	PropOffsets_Window.lastChild = cls->GetPropertyDataOffset("lastChild");
	PropOffsets_Window.lastQueryHeight = cls->GetPropertyDataOffset("lastQueryHeight");
	PropOffsets_Window.lastQueryWidth = cls->GetPropertyDataOffset("lastQueryWidth");
	PropOffsets_Window.lastSpecifiedHeight = cls->GetPropertyDataOffset("lastSpecifiedHeight");
	PropOffsets_Window.lastSpecifiedWidth = cls->GetPropertyDataOffset("lastSpecifiedWidth");
	PropOffsets_Window.lockCount = cls->GetPropertyDataOffset("lockCount");
	PropOffsets_Window.maxClicks = cls->GetPropertyDataOffset("maxClicks");
	PropOffsets_Window.nextSibling = cls->GetPropertyDataOffset("nextSibling");
	PropOffsets_Window.normalFont = cls->GetPropertyDataOffset("normalFont");
	PropOffsets_Window.parentOwner = cls->GetPropertyDataOffset("parentOwner");
	PropOffsets_Window.prevSibling = cls->GetPropertyDataOffset("prevSibling");
	PropOffsets_Window.rowMajorIndex = cls->GetPropertyDataOffset("rowMajorIndex");
	PropOffsets_Window.textPlane = cls->GetPropertyDataOffset("textPlane");
	PropOffsets_Window.textVSpacing = cls->GetPropertyDataOffset("textVSpacing");
	PropOffsets_Window.tileColor = cls->GetPropertyDataOffset("tileColor");
	PropOffsets_Window.tilePlane = cls->GetPropertyDataOffset("tilePlane");
	PropOffsets_Window.unfocusSound = cls->GetPropertyDataOffset("unfocusSound");
	PropOffsets_Window.vMargin0 = cls->GetPropertyDataOffset("vMargin0");
	PropOffsets_Window.vMargin1 = cls->GetPropertyDataOffset("vMargin1");
	PropOffsets_Window.visibleSound = cls->GetPropertyDataOffset("visibleSound");
	PropOffsets_Window.wGc = cls->GetPropertyDataOffset("wGc");
	PropOffsets_Window.winClipRect = cls->GetPropertyDataOffset("winClipRect");
	PropOffsets_Window.winHAlign = cls->GetPropertyDataOffset("winHAlign");
	PropOffsets_Window.winParent = cls->GetPropertyDataOffset("winParent");
	PropOffsets_Window.winVAlign = cls->GetPropertyDataOffset("winVAlign");
	PropOffsets_Window.windowType = cls->GetPropertyDataOffset("windowType");
}

PropertyOffsets_ConCamera PropOffsets_ConCamera;

static void InitPropertyOffsets_ConCamera(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConCamera"));
	if (!cls)
	{
		memset(&PropOffsets_ConCamera, 0xff, sizeof(PropOffsets_ConCamera));
		return;
	}
	PropOffsets_ConCamera.Rotation = cls->GetPropertyDataOffset("Rotation");
	PropOffsets_ConCamera.bCameraLocationSaved = cls->GetPropertyDataOffset("bCameraLocationSaved");
	PropOffsets_ConCamera.bDebug = cls->GetPropertyDataOffset("bDebug");
	PropOffsets_ConCamera.bInteractiveCamera = cls->GetPropertyDataOffset("bInteractiveCamera");
	PropOffsets_ConCamera.bUsingFallback = cls->GetPropertyDataOffset("bUsingFallback");
	PropOffsets_ConCamera.cameraActor = cls->GetPropertyDataOffset("cameraActor");
	PropOffsets_ConCamera.cameraFallbackPositions = cls->GetPropertyDataOffset("cameraFallbackPositions");
	PropOffsets_ConCamera.cameraHeightPositions = cls->GetPropertyDataOffset("cameraHeightPositions");
	PropOffsets_ConCamera.cameraMode = cls->GetPropertyDataOffset("cameraMode");
	PropOffsets_ConCamera.cameraOffset = cls->GetPropertyDataOffset("cameraOffset");
	PropOffsets_ConCamera.cameraPosition = cls->GetPropertyDataOffset("cameraPosition");
	PropOffsets_ConCamera.cameraType = cls->GetPropertyDataOffset("cameraType");
	PropOffsets_ConCamera.centerModifier = cls->GetPropertyDataOffset("centerModifier");
	PropOffsets_ConCamera.conLightSpeaker = cls->GetPropertyDataOffset("conLightSpeaker");
	PropOffsets_ConCamera.conLightSpeakingTo = cls->GetPropertyDataOffset("conLightSpeakingTo");
	PropOffsets_ConCamera.cosAngle = cls->GetPropertyDataOffset("cosAngle");
	PropOffsets_ConCamera.currentFallback = cls->GetPropertyDataOffset("currentFallback");
	PropOffsets_ConCamera.distanceMultiplier = cls->GetPropertyDataOffset("distanceMultiplier");
	PropOffsets_ConCamera.firstActor = cls->GetPropertyDataOffset("firstActor");
	PropOffsets_ConCamera.firstActorRotation = cls->GetPropertyDataOffset("firstActorRotation");
	PropOffsets_ConCamera.heightFallbackTrigger = cls->GetPropertyDataOffset("heightFallbackTrigger");
	PropOffsets_ConCamera.heightModifier = cls->GetPropertyDataOffset("heightModifier");
	PropOffsets_ConCamera.ignoreSetActors = cls->GetPropertyDataOffset("ignoreSetActors");
	PropOffsets_ConCamera.lastFirstActor = cls->GetPropertyDataOffset("lastFirstActor");
	PropOffsets_ConCamera.lastLocation = cls->GetPropertyDataOffset("lastLocation");
	PropOffsets_ConCamera.lastRotation = cls->GetPropertyDataOffset("lastRotation");
	PropOffsets_ConCamera.lastSecondActor = cls->GetPropertyDataOffset("lastSecondActor");
	PropOffsets_ConCamera.secondActor = cls->GetPropertyDataOffset("secondActor");
	PropOffsets_ConCamera.setActorCount = cls->GetPropertyDataOffset("setActorCount");
}

PropertyOffsets_ConChoice PropOffsets_ConChoice;

static void InitPropertyOffsets_ConChoice(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConChoice"));
	if (!cls)
	{
		memset(&PropOffsets_ConChoice, 0xff, sizeof(PropOffsets_ConChoice));
		return;
	}
	PropOffsets_ConChoice.bDisplayAsSpeech = cls->GetPropertyDataOffset("bDisplayAsSpeech");
	PropOffsets_ConChoice.choiceLabel = cls->GetPropertyDataOffset("choiceLabel");
	PropOffsets_ConChoice.choiceText = cls->GetPropertyDataOffset("choiceText");
	PropOffsets_ConChoice.flagRef = cls->GetPropertyDataOffset("flagRef");
	PropOffsets_ConChoice.nextChoice = cls->GetPropertyDataOffset("nextChoice");
	PropOffsets_ConChoice.skillLevelNeeded = cls->GetPropertyDataOffset("skillLevelNeeded");
	PropOffsets_ConChoice.skillNeeded = cls->GetPropertyDataOffset("skillNeeded");
	PropOffsets_ConChoice.soundID = cls->GetPropertyDataOffset("soundID");
}

PropertyOffsets_ConEventAddCredits PropOffsets_ConEventAddCredits;

static void InitPropertyOffsets_ConEventAddCredits(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventAddCredits"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventAddCredits, 0xff, sizeof(PropOffsets_ConEventAddCredits));
		return;
	}
	PropOffsets_ConEventAddCredits.creditsToAdd = cls->GetPropertyDataOffset("creditsToAdd");
}

PropertyOffsets_ConEventAddGoal PropOffsets_ConEventAddGoal;

static void InitPropertyOffsets_ConEventAddGoal(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventAddGoal"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventAddGoal, 0xff, sizeof(PropOffsets_ConEventAddGoal));
		return;
	}
	PropOffsets_ConEventAddGoal.bGoalCompleted = cls->GetPropertyDataOffset("bGoalCompleted");
	PropOffsets_ConEventAddGoal.bPrimaryGoal = cls->GetPropertyDataOffset("bPrimaryGoal");
	PropOffsets_ConEventAddGoal.goalName = cls->GetPropertyDataOffset("goalName");
	PropOffsets_ConEventAddGoal.goalText = cls->GetPropertyDataOffset("goalText");
}

PropertyOffsets_ConEventAddNote PropOffsets_ConEventAddNote;

static void InitPropertyOffsets_ConEventAddNote(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventAddNote"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventAddNote, 0xff, sizeof(PropOffsets_ConEventAddNote));
		return;
	}
	PropOffsets_ConEventAddNote.bNoteAdded = cls->GetPropertyDataOffset("bNoteAdded");
	PropOffsets_ConEventAddNote.noteText = cls->GetPropertyDataOffset("noteText");
}

PropertyOffsets_ConEventAddSkillPoints PropOffsets_ConEventAddSkillPoints;

static void InitPropertyOffsets_ConEventAddSkillPoints(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventAddSkillPoints"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventAddSkillPoints, 0xff, sizeof(PropOffsets_ConEventAddSkillPoints));
		return;
	}
	PropOffsets_ConEventAddSkillPoints.awardMessage = cls->GetPropertyDataOffset("awardMessage");
	PropOffsets_ConEventAddSkillPoints.pointsToAdd = cls->GetPropertyDataOffset("pointsToAdd");
}

PropertyOffsets_ConEventAnimation PropOffsets_ConEventAnimation;

static void InitPropertyOffsets_ConEventAnimation(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventAnimation"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventAnimation, 0xff, sizeof(PropOffsets_ConEventAnimation));
		return;
	}
	PropOffsets_ConEventAnimation.Sequence = cls->GetPropertyDataOffset("Sequence");
	PropOffsets_ConEventAnimation.bFinishAnim = cls->GetPropertyDataOffset("bFinishAnim");
	PropOffsets_ConEventAnimation.bLoopAnim = cls->GetPropertyDataOffset("bLoopAnim");
	PropOffsets_ConEventAnimation.eventOwner = cls->GetPropertyDataOffset("eventOwner");
	PropOffsets_ConEventAnimation.eventOwnerName = cls->GetPropertyDataOffset("eventOwnerName");
}

PropertyOffsets_ConEventCheckFlag PropOffsets_ConEventCheckFlag;

static void InitPropertyOffsets_ConEventCheckFlag(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventCheckFlag"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventCheckFlag, 0xff, sizeof(PropOffsets_ConEventCheckFlag));
		return;
	}
	PropOffsets_ConEventCheckFlag.flagRef = cls->GetPropertyDataOffset("flagRef");
	PropOffsets_ConEventCheckFlag.setLabel = cls->GetPropertyDataOffset("setLabel");
}

PropertyOffsets_ConEventCheckObject PropOffsets_ConEventCheckObject;

static void InitPropertyOffsets_ConEventCheckObject(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventCheckObject"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventCheckObject, 0xff, sizeof(PropOffsets_ConEventCheckObject));
		return;
	}
	PropOffsets_ConEventCheckObject.ObjectName = cls->GetPropertyDataOffset("ObjectName");
	PropOffsets_ConEventCheckObject.checkObject = cls->GetPropertyDataOffset("checkObject");
	PropOffsets_ConEventCheckObject.failLabel = cls->GetPropertyDataOffset("failLabel");
}

PropertyOffsets_ConEventCheckPersona PropOffsets_ConEventCheckPersona;

static void InitPropertyOffsets_ConEventCheckPersona(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventCheckPersona"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventCheckPersona, 0xff, sizeof(PropOffsets_ConEventCheckPersona));
		return;
	}
	PropOffsets_ConEventCheckPersona.Value = cls->GetPropertyDataOffset("Value");
	PropOffsets_ConEventCheckPersona.condition = cls->GetPropertyDataOffset("condition");
	PropOffsets_ConEventCheckPersona.jumpLabel = cls->GetPropertyDataOffset("jumpLabel");
	PropOffsets_ConEventCheckPersona.personaType = cls->GetPropertyDataOffset("personaType");
}

PropertyOffsets_ConEventChoice PropOffsets_ConEventChoice;

static void InitPropertyOffsets_ConEventChoice(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventChoice"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventChoice, 0xff, sizeof(PropOffsets_ConEventChoice));
		return;
	}
	PropOffsets_ConEventChoice.ChoiceList = cls->GetPropertyDataOffset("ChoiceList");
	PropOffsets_ConEventChoice.bClearScreen = cls->GetPropertyDataOffset("bClearScreen");
}

PropertyOffsets_ConEventComment PropOffsets_ConEventComment;

static void InitPropertyOffsets_ConEventComment(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventComment"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventComment, 0xff, sizeof(PropOffsets_ConEventComment));
		return;
	}
	PropOffsets_ConEventComment.commentText = cls->GetPropertyDataOffset("commentText");
}

PropertyOffsets_ConEventJump PropOffsets_ConEventJump;

static void InitPropertyOffsets_ConEventJump(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventJump"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventJump, 0xff, sizeof(PropOffsets_ConEventJump));
		return;
	}
	PropOffsets_ConEventJump.conID = cls->GetPropertyDataOffset("conID");
	PropOffsets_ConEventJump.jumpCon = cls->GetPropertyDataOffset("jumpCon");
	PropOffsets_ConEventJump.jumpLabel = cls->GetPropertyDataOffset("jumpLabel");
}

PropertyOffsets_ConEventMoveCamera PropOffsets_ConEventMoveCamera;

static void InitPropertyOffsets_ConEventMoveCamera(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventMoveCamera"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventMoveCamera, 0xff, sizeof(PropOffsets_ConEventMoveCamera));
		return;
	}
	PropOffsets_ConEventMoveCamera.Rotation = cls->GetPropertyDataOffset("Rotation");
	PropOffsets_ConEventMoveCamera.cameraActor = cls->GetPropertyDataOffset("cameraActor");
	PropOffsets_ConEventMoveCamera.cameraActorName = cls->GetPropertyDataOffset("cameraActorName");
	PropOffsets_ConEventMoveCamera.cameraOffset = cls->GetPropertyDataOffset("cameraOffset");
	PropOffsets_ConEventMoveCamera.cameraPosition = cls->GetPropertyDataOffset("cameraPosition");
	PropOffsets_ConEventMoveCamera.cameraTransition = cls->GetPropertyDataOffset("cameraTransition");
	PropOffsets_ConEventMoveCamera.cameraType = cls->GetPropertyDataOffset("cameraType");
	PropOffsets_ConEventMoveCamera.centerModifier = cls->GetPropertyDataOffset("centerModifier");
	PropOffsets_ConEventMoveCamera.distanceMultiplier = cls->GetPropertyDataOffset("distanceMultiplier");
	PropOffsets_ConEventMoveCamera.heightModifier = cls->GetPropertyDataOffset("heightModifier");
}

PropertyOffsets_ConEventSetFlag PropOffsets_ConEventSetFlag;

static void InitPropertyOffsets_ConEventSetFlag(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventSetFlag"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventSetFlag, 0xff, sizeof(PropOffsets_ConEventSetFlag));
		return;
	}
	PropOffsets_ConEventSetFlag.flagRef = cls->GetPropertyDataOffset("flagRef");
}

PropertyOffsets_ConEventSpeech PropOffsets_ConEventSpeech;

static void InitPropertyOffsets_ConEventSpeech(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventSpeech"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventSpeech, 0xff, sizeof(PropOffsets_ConEventSpeech));
		return;
	}
	PropOffsets_ConEventSpeech.ConSpeech = cls->GetPropertyDataOffset("ConSpeech");
	PropOffsets_ConEventSpeech.bBold = cls->GetPropertyDataOffset("bBold");
	PropOffsets_ConEventSpeech.bContinued = cls->GetPropertyDataOffset("bContinued");
	PropOffsets_ConEventSpeech.speaker = cls->GetPropertyDataOffset("speaker");
	PropOffsets_ConEventSpeech.speakerName = cls->GetPropertyDataOffset("speakerName");
	PropOffsets_ConEventSpeech.speakingTo = cls->GetPropertyDataOffset("speakingTo");
	PropOffsets_ConEventSpeech.speakingToName = cls->GetPropertyDataOffset("speakingToName");
	PropOffsets_ConEventSpeech.speechFont = cls->GetPropertyDataOffset("speechFont");
}

PropertyOffsets_ConEventTrade PropOffsets_ConEventTrade;

static void InitPropertyOffsets_ConEventTrade(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventTrade"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventTrade, 0xff, sizeof(PropOffsets_ConEventTrade));
		return;
	}
	PropOffsets_ConEventTrade.eventOwner = cls->GetPropertyDataOffset("eventOwner");
	PropOffsets_ConEventTrade.eventOwnerName = cls->GetPropertyDataOffset("eventOwnerName");
}

PropertyOffsets_ConEventTransferObject PropOffsets_ConEventTransferObject;

static void InitPropertyOffsets_ConEventTransferObject(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventTransferObject"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventTransferObject, 0xff, sizeof(PropOffsets_ConEventTransferObject));
		return;
	}
	PropOffsets_ConEventTransferObject.ObjectName = cls->GetPropertyDataOffset("ObjectName");
	PropOffsets_ConEventTransferObject.failLabel = cls->GetPropertyDataOffset("failLabel");
	PropOffsets_ConEventTransferObject.fromActor = cls->GetPropertyDataOffset("fromActor");
	PropOffsets_ConEventTransferObject.fromName = cls->GetPropertyDataOffset("fromName");
	PropOffsets_ConEventTransferObject.giveObject = cls->GetPropertyDataOffset("giveObject");
	PropOffsets_ConEventTransferObject.toActor = cls->GetPropertyDataOffset("toActor");
	PropOffsets_ConEventTransferObject.toName = cls->GetPropertyDataOffset("toName");
	PropOffsets_ConEventTransferObject.transferCount = cls->GetPropertyDataOffset("transferCount");
}

PropertyOffsets_ConEventTrigger PropOffsets_ConEventTrigger;

static void InitPropertyOffsets_ConEventTrigger(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConEventTrigger"));
	if (!cls)
	{
		memset(&PropOffsets_ConEventTrigger, 0xff, sizeof(PropOffsets_ConEventTrigger));
		return;
	}
	PropOffsets_ConEventTrigger.triggerTag = cls->GetPropertyDataOffset("triggerTag");
}

PropertyOffsets_ConFlagRef PropOffsets_ConFlagRef;

static void InitPropertyOffsets_ConFlagRef(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConFlagRef"));
	if (!cls)
	{
		memset(&PropOffsets_ConFlagRef, 0xff, sizeof(PropOffsets_ConFlagRef));
		return;
	}
	PropOffsets_ConFlagRef.FlagName = cls->GetPropertyDataOffset("FlagName");
	PropOffsets_ConFlagRef.Value = cls->GetPropertyDataOffset("Value");
	PropOffsets_ConFlagRef.expiration = cls->GetPropertyDataOffset("expiration");
	PropOffsets_ConFlagRef.nextFlagRef = cls->GetPropertyDataOffset("nextFlagRef");
}

PropertyOffsets_ConHistory PropOffsets_ConHistory;

static void InitPropertyOffsets_ConHistory(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConHistory"));
	if (!cls)
	{
		memset(&PropOffsets_ConHistory, 0xff, sizeof(PropOffsets_ConHistory));
		return;
	}
	PropOffsets_ConHistory.Next = cls->GetPropertyDataOffset("Next");
	PropOffsets_ConHistory.bInfoLink = cls->GetPropertyDataOffset("bInfoLink");
	PropOffsets_ConHistory.conOwnerName = cls->GetPropertyDataOffset("conOwnerName");
	PropOffsets_ConHistory.firstEvent = cls->GetPropertyDataOffset("firstEvent");
	PropOffsets_ConHistory.lastEvent = cls->GetPropertyDataOffset("lastEvent");
	PropOffsets_ConHistory.strDescription = cls->GetPropertyDataOffset("strDescription");
	PropOffsets_ConHistory.strLocation = cls->GetPropertyDataOffset("strLocation");
}

PropertyOffsets_ConHistoryEvent PropOffsets_ConHistoryEvent;

static void InitPropertyOffsets_ConHistoryEvent(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConHistoryEvent"));
	if (!cls)
	{
		memset(&PropOffsets_ConHistoryEvent, 0xff, sizeof(PropOffsets_ConHistoryEvent));
		return;
	}
	PropOffsets_ConHistoryEvent.Next = cls->GetPropertyDataOffset("Next");
	PropOffsets_ConHistoryEvent.Speech = cls->GetPropertyDataOffset("Speech");
	PropOffsets_ConHistoryEvent.conSpeaker = cls->GetPropertyDataOffset("conSpeaker");
	PropOffsets_ConHistoryEvent.soundID = cls->GetPropertyDataOffset("soundID");
}

PropertyOffsets_ConItem PropOffsets_ConItem;

static void InitPropertyOffsets_ConItem(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConItem"));
	if (!cls)
	{
		memset(&PropOffsets_ConItem, 0xff, sizeof(PropOffsets_ConItem));
		return;
	}
	PropOffsets_ConItem.ConObject = cls->GetPropertyDataOffset("ConObject");
	PropOffsets_ConItem.Next = cls->GetPropertyDataOffset("Next");
}

PropertyOffsets_ConListItem PropOffsets_ConListItem;

static void InitPropertyOffsets_ConListItem(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConListItem"));
	if (!cls)
	{
		memset(&PropOffsets_ConListItem, 0xff, sizeof(PropOffsets_ConListItem));
		return;
	}
	PropOffsets_ConListItem.Next = cls->GetPropertyDataOffset("Next");
	PropOffsets_ConListItem.con = cls->GetPropertyDataOffset("con");
}

PropertyOffsets_ConSpeech PropOffsets_ConSpeech;

static void InitPropertyOffsets_ConSpeech(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConSpeech"));
	if (!cls)
	{
		memset(&PropOffsets_ConSpeech, 0xff, sizeof(PropOffsets_ConSpeech));
		return;
	}
	PropOffsets_ConSpeech.Speech = cls->GetPropertyDataOffset("Speech");
	PropOffsets_ConSpeech.soundID = cls->GetPropertyDataOffset("soundID");
}

PropertyOffsets_ConversationList PropOffsets_ConversationList;

static void InitPropertyOffsets_ConversationList(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConversationList"));
	if (!cls)
	{
		memset(&PropOffsets_ConversationList, 0xff, sizeof(PropOffsets_ConversationList));
		return;
	}
	PropOffsets_ConversationList.conversations = cls->GetPropertyDataOffset("conversations");
	PropOffsets_ConversationList.missionDescription = cls->GetPropertyDataOffset("missionDescription");
	PropOffsets_ConversationList.missionNumber = cls->GetPropertyDataOffset("missionNumber");
}

PropertyOffsets_ConversationMissionList PropOffsets_ConversationMissionList;

static void InitPropertyOffsets_ConversationMissionList(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConversationMissionList"));
	if (!cls)
	{
		memset(&PropOffsets_ConversationMissionList, 0xff, sizeof(PropOffsets_ConversationMissionList));
		return;
	}
	PropOffsets_ConversationMissionList.missions = cls->GetPropertyDataOffset("missions");
}


PropertyOffsets_ConAudioList PropOffsets_ConAudioList;

static void InitPropertyOffsets_ConAudioList(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("ConSys")->GetUObject("Class", "ConAudioList"));
	if (!cls)
	{
		memset(&PropOffsets_ConAudioList, 0xff, sizeof(PropOffsets_ConAudioList));
		return;
	}
	PropOffsets_ConAudioList.ConAudioList = cls->GetPropertyDataOffset("ConAudioList");
	PropOffsets_ConAudioList.audioCount = cls->GetPropertyDataOffset("audioCount");
}

PropertyOffsets_Augmentation PropOffsets_Augmentation;

static void InitPropertyOffsets_Augmentation(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "Augmentation"));
	if (!cls)
	{
		memset(&PropOffsets_Augmentation, 0xff, sizeof(PropOffsets_Augmentation));
		return;
	}
	PropOffsets_Augmentation.ActivateSound = cls->GetPropertyDataOffset("ActivateSound");
	PropOffsets_Augmentation.AlwaysActiveLabel = cls->GetPropertyDataOffset("AlwaysActiveLabel");
	PropOffsets_Augmentation.AugActivated = cls->GetPropertyDataOffset("AugActivated");
	PropOffsets_Augmentation.AugAlreadyHave = cls->GetPropertyDataOffset("AugAlreadyHave");
	PropOffsets_Augmentation.AugDeactivated = cls->GetPropertyDataOffset("AugDeactivated");
	PropOffsets_Augmentation.AugLocsText = cls->GetPropertyDataOffset("AugLocsText");
	PropOffsets_Augmentation.AugNowHave = cls->GetPropertyDataOffset("AugNowHave");
	PropOffsets_Augmentation.AugNowHaveAtLevel = cls->GetPropertyDataOffset("AugNowHaveAtLevel");
	PropOffsets_Augmentation.AugmentationLocation = cls->GetPropertyDataOffset("AugmentationLocation");
	PropOffsets_Augmentation.AugmentationName = cls->GetPropertyDataOffset("AugmentationName");
	PropOffsets_Augmentation.CanUpgradeLabel = cls->GetPropertyDataOffset("CanUpgradeLabel");
	PropOffsets_Augmentation.CurrentLevel = cls->GetPropertyDataOffset("CurrentLevel");
	PropOffsets_Augmentation.CurrentLevelLabel = cls->GetPropertyDataOffset("CurrentLevelLabel");
	PropOffsets_Augmentation.DeActivateSound = cls->GetPropertyDataOffset("DeActivateSound");
	PropOffsets_Augmentation.Description = cls->GetPropertyDataOffset("Description");
	PropOffsets_Augmentation.EnergyRate = cls->GetPropertyDataOffset("EnergyRate");
	PropOffsets_Augmentation.EnergyRateLabel = cls->GetPropertyDataOffset("EnergyRateLabel");
	PropOffsets_Augmentation.HotKeyNum = cls->GetPropertyDataOffset("HotKeyNum");
	PropOffsets_Augmentation.Icon = cls->GetPropertyDataOffset("Icon");
	PropOffsets_Augmentation.IconHeight = cls->GetPropertyDataOffset("IconHeight");
	PropOffsets_Augmentation.IconWidth = cls->GetPropertyDataOffset("IconWidth");
	PropOffsets_Augmentation.LevelValues = cls->GetPropertyDataOffset("LevelValues");
	PropOffsets_Augmentation.LoopSound = cls->GetPropertyDataOffset("LoopSound");
	PropOffsets_Augmentation.MPConflictSlot = cls->GetPropertyDataOffset("MPConflictSlot");
	PropOffsets_Augmentation.MPInfo = cls->GetPropertyDataOffset("MPInfo");
	PropOffsets_Augmentation.MaxLevel = cls->GetPropertyDataOffset("MaxLevel");
	PropOffsets_Augmentation.MaximumLabel = cls->GetPropertyDataOffset("MaximumLabel");
	PropOffsets_Augmentation.Next = cls->GetPropertyDataOffset("Next");
	PropOffsets_Augmentation.OccupiesSlotLabel = cls->GetPropertyDataOffset("OccupiesSlotLabel");
	PropOffsets_Augmentation.Player = cls->GetPropertyDataOffset("Player");
	PropOffsets_Augmentation.bAlwaysActive = cls->GetPropertyDataOffset("bAlwaysActive");
	PropOffsets_Augmentation.bAutomatic = cls->GetPropertyDataOffset("bAutomatic");
	PropOffsets_Augmentation.bBoosted = cls->GetPropertyDataOffset("bBoosted");
	PropOffsets_Augmentation.bHasIt = cls->GetPropertyDataOffset("bHasIt");
	PropOffsets_Augmentation.bIsActive = cls->GetPropertyDataOffset("bIsActive");
	PropOffsets_Augmentation.bUsingMedbot = cls->GetPropertyDataOffset("bUsingMedbot");
	PropOffsets_Augmentation.smallIcon = cls->GetPropertyDataOffset("smallIcon");
}

PropertyOffsets_AugmentationManager PropOffsets_AugmentationManager;

static void InitPropertyOffsets_AugmentationManager(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "AugmentationManager"));
	if (!cls)
	{
		memset(&PropOffsets_AugmentationManager, 0xff, sizeof(PropOffsets_AugmentationManager));
		return;
	}
	PropOffsets_AugmentationManager.AugLocationFull = cls->GetPropertyDataOffset("AugLocationFull");
	PropOffsets_AugmentationManager.AugLocs = cls->GetPropertyDataOffset("AugLocs");
	PropOffsets_AugmentationManager.FirstAug = cls->GetPropertyDataOffset("FirstAug");
	PropOffsets_AugmentationManager.NoAugInSlot = cls->GetPropertyDataOffset("NoAugInSlot");
	PropOffsets_AugmentationManager.Player = cls->GetPropertyDataOffset("Player");
	PropOffsets_AugmentationManager.augClasses = cls->GetPropertyDataOffset("augClasses");
	PropOffsets_AugmentationManager.defaultAugs = cls->GetPropertyDataOffset("defaultAugs");
}

PropertyOffsets_DataVaultImageNote PropOffsets_DataVaultImageNote;

static void InitPropertyOffsets_DataVaultImageNote(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "DataVaultImageNote"));
	if (!cls)
	{
		memset(&PropOffsets_DataVaultImageNote, 0xff, sizeof(PropOffsets_DataVaultImageNote));
		return;
	}
	PropOffsets_DataVaultImageNote.bExpanded = cls->GetPropertyDataOffset("bExpanded");
	PropOffsets_DataVaultImageNote.nextNote = cls->GetPropertyDataOffset("nextNote");
	PropOffsets_DataVaultImageNote.noteText = cls->GetPropertyDataOffset("noteText");
	PropOffsets_DataVaultImageNote.posX = cls->GetPropertyDataOffset("posX");
	PropOffsets_DataVaultImageNote.posY = cls->GetPropertyDataOffset("posY");
}

PropertyOffsets_DeusExLevelInfo PropOffsets_DeusExLevelInfo;

static void InitPropertyOffsets_DeusExLevelInfo(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "DeusExLevelInfo"));
	if (!cls)
	{
		memset(&PropOffsets_DeusExLevelInfo, 0xff, sizeof(PropOffsets_DeusExLevelInfo));
		return;
	}
	PropOffsets_DeusExLevelInfo.ConversationPackage = cls->GetPropertyDataOffset("ConversationPackage");
	PropOffsets_DeusExLevelInfo.MapAuthor = cls->GetPropertyDataOffset("MapAuthor");
	PropOffsets_DeusExLevelInfo.MapName = cls->GetPropertyDataOffset("MapName");
	PropOffsets_DeusExLevelInfo.MissionLocation = cls->GetPropertyDataOffset("MissionLocation");
	PropOffsets_DeusExLevelInfo.Script = cls->GetPropertyDataOffset("Script");
	PropOffsets_DeusExLevelInfo.TrueNorth = cls->GetPropertyDataOffset("TrueNorth");
	PropOffsets_DeusExLevelInfo.bMultiPlayerMap = cls->GetPropertyDataOffset("bMultiPlayerMap");
	PropOffsets_DeusExLevelInfo.missionNumber = cls->GetPropertyDataOffset("missionNumber");
	PropOffsets_DeusExLevelInfo.startupMessage = cls->GetPropertyDataOffset("startupMessage");
}

PropertyOffsets_DeusExLog PropOffsets_DeusExLog;

static void InitPropertyOffsets_DeusExLog(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "DeusExLog"));
	if (!cls)
	{
		memset(&PropOffsets_DeusExLog, 0xff, sizeof(PropOffsets_DeusExLog));
		return;
	}
	PropOffsets_DeusExLog.Next = cls->GetPropertyDataOffset("Next");
	PropOffsets_DeusExLog.Text = cls->GetPropertyDataOffset("Text");
}

PropertyOffsets_LaserIterator PropOffsets_LaserIterator;

static void InitPropertyOffsets_LaserIterator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "LaserIterator"));
	if (!cls)
	{
		memset(&PropOffsets_LaserIterator, 0xff, sizeof(PropOffsets_LaserIterator));
		return;
	}
	PropOffsets_LaserIterator.Beams = cls->GetPropertyDataOffset("Beams");
	PropOffsets_LaserIterator.NextItem = cls->GetPropertyDataOffset("NextItem");
	PropOffsets_LaserIterator.SavedRot = cls->GetPropertyDataOffset("SavedRot");
	PropOffsets_LaserIterator.bRandomBeam = cls->GetPropertyDataOffset("bRandomBeam");
	PropOffsets_LaserIterator.prevRand = cls->GetPropertyDataOffset("prevRand");
	PropOffsets_LaserIterator.prevloc = cls->GetPropertyDataOffset("prevloc");
	PropOffsets_LaserIterator.proxy = cls->GetPropertyDataOffset("proxy");
	PropOffsets_LaserIterator.savedLoc = cls->GetPropertyDataOffset("savedLoc");
}

PropertyOffsets_Skill PropOffsets_Skill;

static void InitPropertyOffsets_Skill(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "Skill"));
	if (!cls)
	{
		memset(&PropOffsets_Skill, 0xff, sizeof(PropOffsets_Skill));
		return;
	}
	PropOffsets_Skill.CurrentLevel = cls->GetPropertyDataOffset("CurrentLevel");
	PropOffsets_Skill.Description = cls->GetPropertyDataOffset("Description");
	PropOffsets_Skill.LevelValues = cls->GetPropertyDataOffset("LevelValues");
	PropOffsets_Skill.Next = cls->GetPropertyDataOffset("Next");
	PropOffsets_Skill.Player = cls->GetPropertyDataOffset("Player");
	PropOffsets_Skill.SkillAtMaximum = cls->GetPropertyDataOffset("SkillAtMaximum");
	PropOffsets_Skill.SkillIcon = cls->GetPropertyDataOffset("SkillIcon");
	PropOffsets_Skill.SkillName = cls->GetPropertyDataOffset("SkillName");
	PropOffsets_Skill.bAutomatic = cls->GetPropertyDataOffset("bAutomatic");
	PropOffsets_Skill.bConversationBased = cls->GetPropertyDataOffset("bConversationBased");
	PropOffsets_Skill.cost = cls->GetPropertyDataOffset("cost");
	PropOffsets_Skill.itemNeeded = cls->GetPropertyDataOffset("itemNeeded");
	PropOffsets_Skill.skillLevelStrings = cls->GetPropertyDataOffset("skillLevelStrings");
}

PropertyOffsets_SkillManager PropOffsets_SkillManager;

static void InitPropertyOffsets_SkillManager(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("DeusEx")->GetUObject("Class", "SkillManager"));
	if (!cls)
	{
		memset(&PropOffsets_SkillManager, 0xff, sizeof(PropOffsets_SkillManager));
		return;
	}
	PropOffsets_SkillManager.FirstSkill = cls->GetPropertyDataOffset("FirstSkill");
	PropOffsets_SkillManager.NoSkillMessage = cls->GetPropertyDataOffset("NoSkillMessage");
	PropOffsets_SkillManager.NoToolMessage = cls->GetPropertyDataOffset("NoToolMessage");
	PropOffsets_SkillManager.Player = cls->GetPropertyDataOffset("Player");
	PropOffsets_SkillManager.SuccessMessage = cls->GetPropertyDataOffset("SuccessMessage");
	PropOffsets_SkillManager.YourSkillLevelAt = cls->GetPropertyDataOffset("YourSkillLevelAt");
	PropOffsets_SkillManager.skillClasses = cls->GetPropertyDataOffset("skillClasses");
}


PropertyOffsets_Flag PropOffsets_Flag;

static void InitPropertyOffsets_Flag(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "Flag"));
	if (!cls)
	{
		memset(&PropOffsets_Flag, 0xff, sizeof(PropOffsets_Flag));
		return;
	}
	PropOffsets_Flag.FlagBase = cls->GetPropertyDataOffset("FlagBase");
	PropOffsets_Flag.FlagName = cls->GetPropertyDataOffset("FlagName");
	PropOffsets_Flag.expiration = cls->GetPropertyDataOffset("expiration");
	PropOffsets_Flag.flagHash = cls->GetPropertyDataOffset("flagHash");
	PropOffsets_Flag.flagType = cls->GetPropertyDataOffset("flagType");
	PropOffsets_Flag.nextFlag = cls->GetPropertyDataOffset("nextFlag");
}

PropertyOffsets_FlagBool PropOffsets_FlagBool;

static void InitPropertyOffsets_FlagBool(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "FlagBool"));
	if (!cls)
	{
		memset(&PropOffsets_FlagBool, 0xff, sizeof(PropOffsets_FlagBool));
		return;
	}
	PropOffsets_FlagBool.bValue = cls->GetPropertyDataOffset("bValue");
}

PropertyOffsets_FlagByte PropOffsets_FlagByte;

static void InitPropertyOffsets_FlagByte(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "FlagByte"));
	if (!cls)
	{
		memset(&PropOffsets_FlagByte, 0xff, sizeof(PropOffsets_FlagByte));
		return;
	}
	PropOffsets_FlagByte.byteValue = cls->GetPropertyDataOffset("byteValue");
}

PropertyOffsets_FlagFloat PropOffsets_FlagFloat;

static void InitPropertyOffsets_FlagFloat(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "FlagFloat"));
	if (!cls)
	{
		memset(&PropOffsets_FlagFloat, 0xff, sizeof(PropOffsets_FlagFloat));
		return;
	}
	PropOffsets_FlagFloat.floatValue = cls->GetPropertyDataOffset("floatValue");
}

PropertyOffsets_FlagInt PropOffsets_FlagInt;

static void InitPropertyOffsets_FlagInt(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "FlagInt"));
	if (!cls)
	{
		memset(&PropOffsets_FlagInt, 0xff, sizeof(PropOffsets_FlagInt));
		return;
	}
	PropOffsets_FlagInt.intValue = cls->GetPropertyDataOffset("intValue");
}

PropertyOffsets_FlagName PropOffsets_FlagName;

static void InitPropertyOffsets_FlagName(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "FlagName"));
	if (!cls)
	{
		memset(&PropOffsets_FlagName, 0xff, sizeof(PropOffsets_FlagName));
		return;
	}
	PropOffsets_FlagName.nameValue = cls->GetPropertyDataOffset("nameValue");
}

PropertyOffsets_FlagRotator PropOffsets_FlagRotator;

static void InitPropertyOffsets_FlagRotator(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "FlagRotator"));
	if (!cls)
	{
		memset(&PropOffsets_FlagRotator, 0xff, sizeof(PropOffsets_FlagRotator));
		return;
	}
	PropOffsets_FlagRotator.rotatorValue = cls->GetPropertyDataOffset("rotatorValue");
}

PropertyOffsets_FlagVector PropOffsets_FlagVector;

static void InitPropertyOffsets_FlagVector(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "FlagVector"));
	if (!cls)
	{
		memset(&PropOffsets_FlagVector, 0xff, sizeof(PropOffsets_FlagVector));
		return;
	}
	PropOffsets_FlagVector.vectorValue = cls->GetPropertyDataOffset("vectorValue");
}

PropertyOffsets_TabGroupWindow PropOffsets_TabGroupWindow;

static void InitPropertyOffsets_TabGroupWindow(PackageManager* packages)
{
	UClass* cls = UObject::TryCast<UClass>(packages->GetPackage("Extension")->GetUObject("Class", "TabGroupWindow"));
	if (!cls)
	{
		memset(&PropOffsets_TabGroupWindow, 0xff, sizeof(PropOffsets_TabGroupWindow));
		return;
	}
	PropOffsets_TabGroupWindow.bSizeChildrenToParent = cls->GetPropertyDataOffset("bSizeChildrenToParent");
	PropOffsets_TabGroupWindow.bSizeParentToChildren = cls->GetPropertyDataOffset("bSizeParentToChildren");
	PropOffsets_TabGroupWindow.colMajorWindowList = cls->GetPropertyDataOffset("colMajorWindowList");
	PropOffsets_TabGroupWindow.firstAbsX = cls->GetPropertyDataOffset("firstAbsX");
	PropOffsets_TabGroupWindow.firstAbsY = cls->GetPropertyDataOffset("firstAbsY");
	PropOffsets_TabGroupWindow.rowMajorWindowList = cls->GetPropertyDataOffset("rowMajorWindowList");
	PropOffsets_TabGroupWindow.tabGroupIndex = cls->GetPropertyDataOffset("tabGroupIndex");
}

PropertyOffsets_XParticleEmitter PropOffsets_XParticleEmitter;

static void InitPropertyOffsets_XParticleEmitter(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XParticleEmitter"));
	if (!cls)
	{
		memset(&PropOffsets_XParticleEmitter, 0xff, sizeof(PropOffsets_XParticleEmitter));
		return;
	}
	PropOffsets_XParticleEmitter.ActiveCount = cls->GetPropertyDataOffset("ActiveCount");
	PropOffsets_XParticleEmitter.bHasInitilized = cls->GetPropertyDataOffset("bHasInitilized"); // sic
	PropOffsets_XParticleEmitter.bKillNextTick = cls->GetPropertyDataOffset("bKillNextTick");
	PropOffsets_XParticleEmitter.bHasSpecialParts = cls->GetPropertyDataOffset("bHasSpecialParts");
	PropOffsets_XParticleEmitter.bWasPostDestroyed = cls->GetPropertyDataOffset("bWasPostDestroyed");
	PropOffsets_XParticleEmitter.bHasInitView = cls->GetPropertyDataOffset("bHasInitView");
	PropOffsets_XParticleEmitter.PartCombiners = cls->GetPropertyDataOffset("PartCombiners");
	PropOffsets_XParticleEmitter.bUSNotifyParticles = cls->GetPropertyDataOffset("bUSNotifyParticles");
	PropOffsets_XParticleEmitter.bNotifyNetReceive = cls->GetPropertyDataOffset("bNotifyNetReceive");
	PropOffsets_XParticleEmitter.bUSModifyParticles = cls->GetPropertyDataOffset("bUSModifyParticles");
	PropOffsets_XParticleEmitter.bNotOnPortals = cls->GetPropertyDataOffset("bNotOnPortals");
}

PropertyOffsets_XEmitter PropOffsets_XEmitter;

static void InitPropertyOffsets_XEmitter(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XEmitter"));
	if (!cls)
	{
		memset(&PropOffsets_XEmitter, 0xff, sizeof(PropOffsets_XEmitter));
		return;
	}
	PropOffsets_XEmitter.AutoResetTime = cls->GetPropertyDataOffset("AutoResetTime");
	PropOffsets_XEmitter.bAccelRelativeToRot = cls->GetPropertyDataOffset("bAccelRelativeToRot");
	PropOffsets_XEmitter.BACKUP_Disabled = cls->GetPropertyDataOffset("BACKUP_Disabled");
	PropOffsets_XEmitter.bActorsBlockSight = cls->GetPropertyDataOffset("bActorsBlockSight");
	PropOffsets_XEmitter.bAutoDestroy = cls->GetPropertyDataOffset("bAutoDestroy");
	PropOffsets_XEmitter.bAutoReset = cls->GetPropertyDataOffset("bAutoReset");
	PropOffsets_XEmitter.bAutoVisibilityBox = cls->GetPropertyDataOffset("bAutoVisibilityBox");
	PropOffsets_XEmitter.bBoxVisibility = cls->GetPropertyDataOffset("bBoxVisibility");
	PropOffsets_XEmitter.bCheckLineOfSight = cls->GetPropertyDataOffset("bCheckLineOfSight");
	PropOffsets_XEmitter.bCOffsetRelativeToRot = cls->GetPropertyDataOffset("bCOffsetRelativeToRot");
	PropOffsets_XEmitter.bCylRangeBasedOnPos = cls->GetPropertyDataOffset("bCylRangeBasedOnPos");
	PropOffsets_XEmitter.bDestruction = cls->GetPropertyDataOffset("bDestruction");
	PropOffsets_XEmitter.bDisabled = cls->GetPropertyDataOffset("bDisabled");
	PropOffsets_XEmitter.bDisableRender = cls->GetPropertyDataOffset("bDisableRender");
	PropOffsets_XEmitter.bDistanceCulling = cls->GetPropertyDataOffset("bDistanceCulling");
	PropOffsets_XEmitter.bEffectsVelocity = cls->GetPropertyDataOffset("bEffectsVelocity");
	PropOffsets_XEmitter.bGradualSpawnCoords = cls->GetPropertyDataOffset("bGradualSpawnCoords");
	PropOffsets_XEmitter.bHasAliveParticles = cls->GetPropertyDataOffset("bHasAliveParticles");
	PropOffsets_XEmitter.bHasLossVel = cls->GetPropertyDataOffset("bHasLossVel");
	PropOffsets_XEmitter.bNoUpdateOnInvis = cls->GetPropertyDataOffset("bNoUpdateOnInvis");
	PropOffsets_XEmitter.bParticleCoronaEnabled = cls->GetPropertyDataOffset("bParticleCoronaEnabled");
	PropOffsets_XEmitter.bRelativeToRotation = cls->GetPropertyDataOffset("bRelativeToRotation");
	PropOffsets_XEmitter.bRespawnParticles = cls->GetPropertyDataOffset("bRespawnParticles");
	PropOffsets_XEmitter.bRevolutionEnabled = cls->GetPropertyDataOffset("bRevolutionEnabled");
	PropOffsets_XEmitter.bRotationRequest = cls->GetPropertyDataOffset("bRotationRequest");
	PropOffsets_XEmitter.bSpawnInitParticles = cls->GetPropertyDataOffset("bSpawnInitParticles");
	PropOffsets_XEmitter.bStatisEmitter = cls->GetPropertyDataOffset("bStatisEmitter");
	PropOffsets_XEmitter.bUseMeshAnim = cls->GetPropertyDataOffset("bUseMeshAnim");
	PropOffsets_XEmitter.bUseRandomTex = cls->GetPropertyDataOffset("bUseRandomTex");
	PropOffsets_XEmitter.bUseRelativeLocation = cls->GetPropertyDataOffset("bUseRelativeLocation");
	PropOffsets_XEmitter.bVelRelativeToRotation = cls->GetPropertyDataOffset("bVelRelativeToRotation");
	PropOffsets_XEmitter.BoxLocation = cls->GetPropertyDataOffset("BoxLocation");
	PropOffsets_XEmitter.BoxVelocity = cls->GetPropertyDataOffset("BoxVelocity");
	PropOffsets_XEmitter.CacheRot = cls->GetPropertyDataOffset("CacheRot");
	PropOffsets_XEmitter.ColorScaleCount = cls->GetPropertyDataOffset("ColorScaleCount");
	PropOffsets_XEmitter.CombinedParticleCount = cls->GetPropertyDataOffset("CombinedParticleCount");
	PropOffsets_XEmitter.CoronaColor = cls->GetPropertyDataOffset("CoronaColor");
	PropOffsets_XEmitter.CoronaFadeTimeScale = cls->GetPropertyDataOffset("CoronaFadeTimeScale");
	PropOffsets_XEmitter.CoronaMaxScale = cls->GetPropertyDataOffset("CoronaMaxScale");
	PropOffsets_XEmitter.CoronaOffset = cls->GetPropertyDataOffset("CoronaOffset");
	PropOffsets_XEmitter.CoronaScaling = cls->GetPropertyDataOffset("CoronaScaling");
	PropOffsets_XEmitter.CoronaTexture = cls->GetPropertyDataOffset("CoronaTexture");
	PropOffsets_XEmitter.CullDistance = cls->GetPropertyDataOffset("CullDistance");
	PropOffsets_XEmitter.CullDistanceFadeDist = cls->GetPropertyDataOffset("CullDistanceFadeDist");
	PropOffsets_XEmitter.DestroySound = cls->GetPropertyDataOffset("DestroySound");
	PropOffsets_XEmitter.DestructCombiners = cls->GetPropertyDataOffset("DestructCombiners");
	PropOffsets_XEmitter.DrawScaleCount = cls->GetPropertyDataOffset("DrawScaleCount");
	PropOffsets_XEmitter.FadeInMaxAmount = cls->GetPropertyDataOffset("FadeInMaxAmount");
	PropOffsets_XEmitter.FadeInTime = cls->GetPropertyDataOffset("FadeInTime");
	PropOffsets_XEmitter.FadeOutTime = cls->GetPropertyDataOffset("FadeOutTime");
	PropOffsets_XEmitter.FinishedSpawningTrigger = cls->GetPropertyDataOffset("FinishedSpawningTrigger");
	PropOffsets_XEmitter.ForcesList = cls->GetPropertyDataOffset("ForcesList");
	PropOffsets_XEmitter.ForcesTags = cls->GetPropertyDataOffset("ForcesTags");
	PropOffsets_XEmitter.HittingActorKickVelScale = cls->GetPropertyDataOffset("HittingActorKickVelScale");
	PropOffsets_XEmitter.ImpactSound = cls->GetPropertyDataOffset("ImpactSound");
	PropOffsets_XEmitter.LifeTimeCombiners = cls->GetPropertyDataOffset("LifeTimeCombiners");
	PropOffsets_XEmitter.LifetimeRange = cls->GetPropertyDataOffset("LifetimeRange");
	PropOffsets_XEmitter.LODFactor = cls->GetPropertyDataOffset("LODFactor");
	PropOffsets_XEmitter.MaxCoronaDistance = cls->GetPropertyDataOffset("MaxCoronaDistance");
	PropOffsets_XEmitter.MaxParticles = cls->GetPropertyDataOffset("MaxParticles");
	PropOffsets_XEmitter.MinBounceVelocity = cls->GetPropertyDataOffset("MinBounceVelocity");
	PropOffsets_XEmitter.MinImpactVelForSnd = cls->GetPropertyDataOffset("MinImpactVelForSnd");
	PropOffsets_XEmitter.NextParticleTime = cls->GetPropertyDataOffset("NextParticleTime");
	PropOffsets_XEmitter.OldSpawnPosition = cls->GetPropertyDataOffset("OldSpawnPosition");
	PropOffsets_XEmitter.ParticleAcceleration = cls->GetPropertyDataOffset("ParticleAcceleration");
	PropOffsets_XEmitter.ParticleBounchyness = cls->GetPropertyDataOffset("ParticleBounchyness");
	PropOffsets_XEmitter.ParticleCollision = cls->GetPropertyDataOffset("ParticleCollision");
	PropOffsets_XEmitter.ParticleColor = cls->GetPropertyDataOffset("ParticleColor");
	PropOffsets_XEmitter.ParticleColorScale = cls->GetPropertyDataOffset("ParticleColorScale");
	PropOffsets_XEmitter.ParticleExtent = cls->GetPropertyDataOffset("ParticleExtent");
	PropOffsets_XEmitter.ParticleKillCClass = cls->GetPropertyDataOffset("ParticleKillCClass");
	PropOffsets_XEmitter.ParticleKillTag = cls->GetPropertyDataOffset("ParticleKillTag");
	PropOffsets_XEmitter.ParticleLifeTimeCClass = cls->GetPropertyDataOffset("ParticleLifeTimeCClass");
	PropOffsets_XEmitter.ParticleLifeTimeSDelay = cls->GetPropertyDataOffset("ParticleLifeTimeSDelay");
	PropOffsets_XEmitter.ParticleSpawnCClass = cls->GetPropertyDataOffset("ParticleSpawnCClass");
	PropOffsets_XEmitter.ParticleSpawnTag = cls->GetPropertyDataOffset("ParticleSpawnTag");
	PropOffsets_XEmitter.ParticlesPerSec = cls->GetPropertyDataOffset("ParticlesPerSec");
	PropOffsets_XEmitter.ParticleStyle = cls->GetPropertyDataOffset("ParticleStyle");
	PropOffsets_XEmitter.ParticleTexCount = cls->GetPropertyDataOffset("ParticleTexCount");
	PropOffsets_XEmitter.ParticleTextures = cls->GetPropertyDataOffset("ParticleTextures");
	PropOffsets_XEmitter.ParticleWallHitCClass = cls->GetPropertyDataOffset("ParticleWallHitCClass");
	PropOffsets_XEmitter.ParticleWallHitTag = cls->GetPropertyDataOffset("ParticleWallHitTag");
	PropOffsets_XEmitter.PartSpriteForwardZ = cls->GetPropertyDataOffset("PartSpriteForwardZ");
	PropOffsets_XEmitter.RendBoundingBox = cls->GetPropertyDataOffset("RendBoundingBox");
	PropOffsets_XEmitter.ResetTimer = cls->GetPropertyDataOffset("ResetTimer");
	PropOffsets_XEmitter.RevolutionOffset = cls->GetPropertyDataOffset("RevolutionOffset");
	PropOffsets_XEmitter.RevolutionOffsetUnAxis = cls->GetPropertyDataOffset("RevolutionOffsetUnAxis");
	PropOffsets_XEmitter.RevolutionsPerSec = cls->GetPropertyDataOffset("RevolutionsPerSec");
	PropOffsets_XEmitter.RevolutionTimeScale = cls->GetPropertyDataOffset("RevolutionTimeScale");
	PropOffsets_XEmitter.Scale3DRange = cls->GetPropertyDataOffset("Scale3DRange");
	PropOffsets_XEmitter.SingleIVert = cls->GetPropertyDataOffset("SingleIVert");
	PropOffsets_XEmitter.SpawnCombiners = cls->GetPropertyDataOffset("SpawnCombiners");
	PropOffsets_XEmitter.SpawnInterval = cls->GetPropertyDataOffset("SpawnInterval");
	PropOffsets_XEmitter.SpawnOffsetMultiplier = cls->GetPropertyDataOffset("SpawnOffsetMultiplier");
	PropOffsets_XEmitter.SpawnParts = cls->GetPropertyDataOffset("SpawnParts");
	PropOffsets_XEmitter.SpawnPosType = cls->GetPropertyDataOffset("SpawnPosType");
	PropOffsets_XEmitter.SpawnSound = cls->GetPropertyDataOffset("SpawnSound");
	PropOffsets_XEmitter.SpawnVelType = cls->GetPropertyDataOffset("SpawnVelType");
	PropOffsets_XEmitter.SpeedScale = cls->GetPropertyDataOffset("SpeedScale");
	PropOffsets_XEmitter.SpeedScaleCount = cls->GetPropertyDataOffset("SpeedScaleCount");
	PropOffsets_XEmitter.SpeedTimeScale3D = cls->GetPropertyDataOffset("SpeedTimeScale3D");
	PropOffsets_XEmitter.SphereCylinderRange = cls->GetPropertyDataOffset("SphereCylinderRange");
	PropOffsets_XEmitter.SphereCylVelocity = cls->GetPropertyDataOffset("SphereCylVelocity");
	PropOffsets_XEmitter.SpriteAnimationType = cls->GetPropertyDataOffset("SpriteAnimationType");
	PropOffsets_XEmitter.StartingScale = cls->GetPropertyDataOffset("StartingScale");
	PropOffsets_XEmitter.TDestructC = cls->GetPropertyDataOffset("TDestructC");
	PropOffsets_XEmitter.TimeDrawScale3D = cls->GetPropertyDataOffset("TimeDrawScale3D");
	PropOffsets_XEmitter.TimeScale = cls->GetPropertyDataOffset("TimeScale");
	PropOffsets_XEmitter.TLifeTimeC = cls->GetPropertyDataOffset("TLifeTimeC");
	PropOffsets_XEmitter.TriggerAction = cls->GetPropertyDataOffset("TriggerAction");
	PropOffsets_XEmitter.TSpawnC = cls->GetPropertyDataOffset("TSpawnC");
	PropOffsets_XEmitter.TWallHitC = cls->GetPropertyDataOffset("TWallHitC");
	PropOffsets_XEmitter.UseActorCoords = cls->GetPropertyDataOffset("UseActorCoords");
	PropOffsets_XEmitter.VelocityLossRate = cls->GetPropertyDataOffset("VelocityLossRate");
	PropOffsets_XEmitter.VertexLimitBBox = cls->GetPropertyDataOffset("VertexLimitBBox");
	PropOffsets_XEmitter.VisibilityBox = cls->GetPropertyDataOffset("VisibilityBox");
	PropOffsets_XEmitter.WallHitCombiners = cls->GetPropertyDataOffset("WallHitCombiners");
	PropOffsets_XEmitter.WallImpactAction = cls->GetPropertyDataOffset("WallImpactAction");
	PropOffsets_XEmitter.WaterImpactAction = cls->GetPropertyDataOffset("WaterImpactAction");
}

PropertyOffsets_EmitterGarbageCollector PropOffsets_EmitterGarbageCollector;

void InitPropertyOffsets_EmitterGarbageCollector(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "EmitterGarbageCollector"));
	if (!cls)
	{
		memset(&PropOffsets_EmitterGarbageCollector, 0xff, sizeof(PropOffsets_EmitterGarbageCollector));
		return;
	}
	PropOffsets_EmitterGarbageCollector.bCleanUp = cls->GetPropertyDataOffset("bCleanUp");
	PropOffsets_EmitterGarbageCollector.CleanUpTime = cls->GetPropertyDataOffset("CleanUpTime");
	PropOffsets_EmitterGarbageCollector.GarbagePtr = cls->GetPropertyDataOffset("GarbagePtr");
}

PropertyOffsets_XParticleForces PropOffsets_XParticleForces;

void InitPropertyOffsets_XParticleForces(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XParticleForces"));
	if (!cls)
	{
		memset(&PropOffsets_XParticleForces, 0xff, sizeof(PropOffsets_XParticleForces));
		return;
	}
	PropOffsets_XParticleForces.bEnabled = cls->GetPropertyDataOffset("bEnabled");
	PropOffsets_XParticleForces.bUseBoxForcePosition = cls->GetPropertyDataOffset("bUseBoxForcePosition");
	PropOffsets_XParticleForces.EffectingBox = cls->GetPropertyDataOffset("EffectingBox");
	PropOffsets_XParticleForces.EffectingRadius = cls->GetPropertyDataOffset("EffectingRadius");
	PropOffsets_XParticleForces.EffectPartLifeTime = cls->GetPropertyDataOffset("EffectPartLifeTime");
	PropOffsets_XParticleForces.OldTagName = cls->GetPropertyDataOffset("OldTagName");
}

PropertyOffsets_VelocityForce PropOffsets_VelocityForce;

void InitPropertyOffsets_VelocityForce(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "VelocityForce"));
	if (!cls)
	{
		memset(&PropOffsets_VelocityForce, 0xff, sizeof(PropOffsets_VelocityForce));
		return;
	}
	PropOffsets_VelocityForce.bChangeAcceleration = cls->GetPropertyDataOffset("bChangeAcceleration");
	PropOffsets_VelocityForce.bInstantChange = cls->GetPropertyDataOffset("bInstantChange");
	PropOffsets_VelocityForce.VelocityToAdd = cls->GetPropertyDataOffset("VelocityToAdd");
}

PropertyOffsets_KillParticleForce PropOffsets_KillParticleForce;

void InitPropertyOffsets_KillParticleForce(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "KillParticleForce"));
	if (!cls)
	{
		memset(&PropOffsets_KillParticleForce, 0xff, sizeof(PropOffsets_KillParticleForce));
		return;
	}
	PropOffsets_KillParticleForce.LifeTimeDrainAmount = cls->GetPropertyDataOffset("LifeTimeDrainAmount");
}

PropertyOffsets_ParticleConcentrateForce PropOffsets_ParticleConcentrateForce;

void InitPropertyOffsets_ParticleConcentrateForce(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "ParticleConcentrateForce"));
	if (!cls)
	{
		memset(&PropOffsets_ParticleConcentrateForce, 0xff, sizeof(PropOffsets_ParticleConcentrateForce));
		return;
	}
	PropOffsets_ParticleConcentrateForce.bActorDistanceSuckIn = cls->GetPropertyDataOffset("bActorDistanceSuckIn");
	PropOffsets_ParticleConcentrateForce.bSetsAcceleration = cls->GetPropertyDataOffset("bSetsAcceleration");
	PropOffsets_ParticleConcentrateForce.CenterPointOffset = cls->GetPropertyDataOffset("CenterPointOffset");
	PropOffsets_ParticleConcentrateForce.DrainSpeed = cls->GetPropertyDataOffset("DrainSpeed");
	PropOffsets_ParticleConcentrateForce.MaxDistance = cls->GetPropertyDataOffset("MaxDistance");
}

PropertyOffsets_XBeamEmitter PropOffsets_XBeamEmitter;

void InitPropertyOffsets_XBeamEmitter(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XBeamEmitter"));
	if (!cls)
	{
		memset(&PropOffsets_XBeamEmitter, 0xff, sizeof(PropOffsets_XBeamEmitter));
		return;
	}
	PropOffsets_XBeamEmitter.bDoBeamNoise = cls->GetPropertyDataOffset("bDoBeamNoise");
	PropOffsets_XBeamEmitter.bDynamicNoise = cls->GetPropertyDataOffset("bDynamicNoise");
	PropOffsets_XBeamEmitter.BeamPointScaling = cls->GetPropertyDataOffset("BeamPointScaling");
	PropOffsets_XBeamEmitter.BeamTarget = cls->GetPropertyDataOffset("BeamTarget");
	PropOffsets_XBeamEmitter.EndTexture = cls->GetPropertyDataOffset("EndTexture");
	PropOffsets_XBeamEmitter.NoiseRange = cls->GetPropertyDataOffset("NoiseRange");
	PropOffsets_XBeamEmitter.NoiseSwapTime = cls->GetPropertyDataOffset("NoiseSwapTime");
	PropOffsets_XBeamEmitter.NoiseTimeScale = cls->GetPropertyDataOffset("NoiseTimeScale");
	PropOffsets_XBeamEmitter.RenderDataModel = cls->GetPropertyDataOffset("RenderDataModel");
	PropOffsets_XBeamEmitter.Segments = cls->GetPropertyDataOffset("Segments");
	PropOffsets_XBeamEmitter.SegmentScales = cls->GetPropertyDataOffset("SegmentScales");
	PropOffsets_XBeamEmitter.StartTexture = cls->GetPropertyDataOffset("StartTexture");
	PropOffsets_XBeamEmitter.TextureUV = cls->GetPropertyDataOffset("TextureUV");
	PropOffsets_XBeamEmitter.TurnRate = cls->GetPropertyDataOffset("TurnRate");
}

PropertyOffsets_XMeshEmitter PropOffsets_XMeshEmitter;

void InitPropertyOffsets_XMeshEmitter(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XMeshEmitter"));
	if (!cls)
	{
		memset(&PropOffsets_XMeshEmitter, 0xff, sizeof(PropOffsets_XMeshEmitter));
		return;
	}
	PropOffsets_XMeshEmitter.AnimateByActor = cls->GetPropertyDataOffset("AnimateByActor");
	PropOffsets_XMeshEmitter.bAnimateParticles = cls->GetPropertyDataOffset("bAnimateParticles");
	PropOffsets_XMeshEmitter.bMeshEnvironmentMapping = cls->GetPropertyDataOffset("bMeshEnvironmentMapping");
	PropOffsets_XMeshEmitter.bPartAnimLoop = cls->GetPropertyDataOffset("bPartAnimLoop");
	PropOffsets_XMeshEmitter.bParticlesRandFrame = cls->GetPropertyDataOffset("bParticlesRandFrame");
	PropOffsets_XMeshEmitter.bRelativeToMoveDir = cls->GetPropertyDataOffset("bRelativeToMoveDir");
	PropOffsets_XMeshEmitter.bRenderParticles = cls->GetPropertyDataOffset("bRenderParticles");
	PropOffsets_XMeshEmitter.InitialRot = cls->GetPropertyDataOffset("InitialRot");
	PropOffsets_XMeshEmitter.PartAnimFrameStart = cls->GetPropertyDataOffset("PartAnimFrameStart");
	PropOffsets_XMeshEmitter.PartAnimRate = cls->GetPropertyDataOffset("PartAnimRate");
	PropOffsets_XMeshEmitter.ParticleAnim = cls->GetPropertyDataOffset("ParticleAnim");
	PropOffsets_XMeshEmitter.ParticleFatness = cls->GetPropertyDataOffset("ParticleFatness");
	PropOffsets_XMeshEmitter.ParticleMesh = cls->GetPropertyDataOffset("ParticleMesh");
	PropOffsets_XMeshEmitter.ParticleRotation = cls->GetPropertyDataOffset("ParticleRotation");
	PropOffsets_XMeshEmitter.RandAnims = cls->GetPropertyDataOffset("RandAnims");
	PropOffsets_XMeshEmitter.RotationsPerSec = cls->GetPropertyDataOffset("RotationsPerSec");
}

PropertyOffsets_XSpriteEmitter PropOffsets_XSpriteEmitter;

void InitPropertyOffsets_XSpriteEmitter(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XSpriteEmitter"));
	if (!cls)
	{
		memset(&PropOffsets_XSpriteEmitter, 0xff, sizeof(PropOffsets_XSpriteEmitter));
		return;
	}
	PropOffsets_XSpriteEmitter.InitialRot = cls->GetPropertyDataOffset("InitialRot");
	PropOffsets_XSpriteEmitter.ParticleRotation = cls->GetPropertyDataOffset("ParticleRotation");
	PropOffsets_XSpriteEmitter.RotationsPerSec = cls->GetPropertyDataOffset("RotationsPerSec");
	PropOffsets_XSpriteEmitter.RotateByVelocityScale = cls->GetPropertyDataOffset("RotateByVelocityScale");
	PropOffsets_XSpriteEmitter.RotNormal = cls->GetPropertyDataOffset("RotNormal");
}

PropertyOffsets_XWeatherEmitter PropOffsets_XWeatherEmitter;

void InitPropertyOffsets_XWeatherEmitter(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XWeatherEmitter"));
	if (!cls)
	{
		memset(&PropOffsets_XWeatherEmitter, 0xff, sizeof(PropOffsets_XWeatherEmitter));
		return;
	}
	PropOffsets_XWeatherEmitter.AppearArea = cls->GetPropertyDataOffset("AppearArea");
	PropOffsets_XWeatherEmitter.AppearAreaType = cls->GetPropertyDataOffset("AppearAreaType");
	PropOffsets_XWeatherEmitter.bIsEnabled = cls->GetPropertyDataOffset("bIsEnabled");
	PropOffsets_XWeatherEmitter.bParticleColorEnabled = cls->GetPropertyDataOffset("bParticleColorEnabled");
	PropOffsets_XWeatherEmitter.bUseAreaSpawns = cls->GetPropertyDataOffset("bUseAreaSpawns");
	PropOffsets_XWeatherEmitter.CachedCoords = cls->GetPropertyDataOffset("CachedCoords");
	PropOffsets_XWeatherEmitter.FadeOutDistance = cls->GetPropertyDataOffset("FadeOutDistance");
	PropOffsets_XWeatherEmitter.LastCamPosition = cls->GetPropertyDataOffset("LastCamPosition");
	PropOffsets_XWeatherEmitter.Lifetime = cls->GetPropertyDataOffset("Lifetime");
	PropOffsets_XWeatherEmitter.NextParticleTime = cls->GetPropertyDataOffset("NextParticleTime");
	PropOffsets_XWeatherEmitter.NoRainBounds = cls->GetPropertyDataOffset("NoRainBounds");
	PropOffsets_XWeatherEmitter.ParticleCount = cls->GetPropertyDataOffset("ParticleCount");
	PropOffsets_XWeatherEmitter.ParticlesColor = cls->GetPropertyDataOffset("ParticlesColor");
	PropOffsets_XWeatherEmitter.ParticleTexCount = cls->GetPropertyDataOffset("ParticleTexCount");
	PropOffsets_XWeatherEmitter.PartStyle = cls->GetPropertyDataOffset("PartStyle");
	PropOffsets_XWeatherEmitter.PartTextures = cls->GetPropertyDataOffset("PartTextures");
	PropOffsets_XWeatherEmitter.Position = cls->GetPropertyDataOffset("Position");
	PropOffsets_XWeatherEmitter.SheetModel = cls->GetPropertyDataOffset("SheetModel");
	PropOffsets_XWeatherEmitter.Size = cls->GetPropertyDataOffset("Size");
	PropOffsets_XWeatherEmitter.SpawnInterval = cls->GetPropertyDataOffset("SpawnInterval");
	PropOffsets_XWeatherEmitter.Speed = cls->GetPropertyDataOffset("Speed");
	PropOffsets_XWeatherEmitter.TransfrmCoords = cls->GetPropertyDataOffset("TransfrmCoords");
	PropOffsets_XWeatherEmitter.VecArea = cls->GetPropertyDataOffset("VecArea");
	PropOffsets_XWeatherEmitter.WallHitEmitter = cls->GetPropertyDataOffset("WallHitEmitter");
	PropOffsets_XWeatherEmitter.WallHitEmitters = cls->GetPropertyDataOffset("WallHitEmitters");
	PropOffsets_XWeatherEmitter.WallHitEvent = cls->GetPropertyDataOffset("WallHitEvent");
	PropOffsets_XWeatherEmitter.WallHitMinZ = cls->GetPropertyDataOffset("WallHitMinZ");
	PropOffsets_XWeatherEmitter.WaterHitEmitter = cls->GetPropertyDataOffset("WaterHitEmitter");
	PropOffsets_XWeatherEmitter.WaterHitEmitters = cls->GetPropertyDataOffset("WaterHitEmitters");
	PropOffsets_XWeatherEmitter.WaterHitEvent = cls->GetPropertyDataOffset("WaterHitEvent");
	PropOffsets_XWeatherEmitter.WeatherType = cls->GetPropertyDataOffset("WeatherType");
}

PropertyOffsets_XTrailEmitter PropOffsets_XTrailEmitter;

void InitPropertyOffsets_XTrailEmitter(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XTrailEmitter"));
	if (!cls)
	{
		memset(&PropOffsets_XTrailEmitter, 0xff, sizeof(PropOffsets_XTrailEmitter));
		return;
	}
	PropOffsets_XTrailEmitter.bDynamicParticleCount = cls->GetPropertyDataOffset("bDynamicParticleCount");
	PropOffsets_XTrailEmitter.bSettingTrail = cls->GetPropertyDataOffset("bSettingTrail");
	PropOffsets_XTrailEmitter.bSmoothEntryPoint = cls->GetPropertyDataOffset("bSmoothEntryPoint");
	PropOffsets_XTrailEmitter.bTexContinous = cls->GetPropertyDataOffset("bTexContinous");
	PropOffsets_XTrailEmitter.MaxTrailLength = cls->GetPropertyDataOffset("MaxTrailLength");
	PropOffsets_XTrailEmitter.OldTrailSport = cls->GetPropertyDataOffset("OldTrailSport");
	PropOffsets_XTrailEmitter.ParticleData = cls->GetPropertyDataOffset("ParticleData");
	PropOffsets_XTrailEmitter.TexOffset = cls->GetPropertyDataOffset("TexOffset");
	PropOffsets_XTrailEmitter.TextureUV = cls->GetPropertyDataOffset("TextureUV");
	PropOffsets_XTrailEmitter.Trail = cls->GetPropertyDataOffset("Trail");
	PropOffsets_XTrailEmitter.TrailThreshold = cls->GetPropertyDataOffset("TrailThreshold");
	PropOffsets_XTrailEmitter.TrailType = cls->GetPropertyDataOffset("TrailType");
}

PropertyOffsets_XRainRestrictionVolume PropOffsets_XRainRestrictionVolume;

void InitPropertyOffsets_XRainRestrictionVolume(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "XRainRestrictionVolume"));
	if (!cls)
	{
		memset(&PropOffsets_XRainRestrictionVolume, 0xff, sizeof(PropOffsets_XRainRestrictionVolume));
		return;
	}
	PropOffsets_XRainRestrictionVolume.BoundsMax = cls->GetPropertyDataOffset("BoundsMax");
	PropOffsets_XRainRestrictionVolume.BoundsMin = cls->GetPropertyDataOffset("BoundsMin");
}

PropertyOffsets_DistantLightActor PropOffsets_DistantLightActor;

void InitPropertyOffsets_DistantLightActor(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Emitter")->GetUObject("Class", "DistantLightActor"));
	if (!cls)
	{
		memset(&PropOffsets_DistantLightActor, 0xff, sizeof(PropOffsets_DistantLightActor));
		return;
	}
	PropOffsets_DistantLightActor.NewLightRadius = cls->GetPropertyDataOffset("NewLightRadius");
}

PropertyDataOffsets_DynamicZoneInfo PropOffsets_DynamicZoneInfo;

void InitPropertyOffsets_DynamicZoneInfo(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "DynamicZoneInfo"));
	if (!cls)
	{
		memset(&PropOffsets_DynamicZoneInfo, 0xff, sizeof(PropOffsets_DynamicZoneInfo));
		return;
	}

	PropOffsets_DynamicZoneInfo.NextDynamicZone = cls->GetPropertyDataOffset("NextDynamicZone");
	PropOffsets_DynamicZoneInfo.ZoneAreaType = cls->GetPropertyDataOffset("ZoneAreaType");
	PropOffsets_DynamicZoneInfo.BoxMin = cls->GetPropertyDataOffset("BoxMin");
	PropOffsets_DynamicZoneInfo.BoxMax = cls->GetPropertyDataOffset("BoxMax");
	PropOffsets_DynamicZoneInfo.CylinderSize = cls->GetPropertyDataOffset("CylinderSize");
	PropOffsets_DynamicZoneInfo.SphereSize = cls->GetPropertyDataOffset("SphereSize");
	PropOffsets_DynamicZoneInfo.MatchOnlyZone = cls->GetPropertyDataOffset("MatchOnlyZone");
	PropOffsets_DynamicZoneInfo.bUseRelativeToRotation = cls->GetPropertyDataOffset("bUseRelativeToRotation");
	PropOffsets_DynamicZoneInfo.bMovesForceTouchUpdate = cls->GetPropertyDataOffset("bMovesForceTouchUpdate");
	PropOffsets_DynamicZoneInfo.bUpdateTouchers = cls->GetPropertyDataOffset("bUpdateTouchers");
	PropOffsets_DynamicZoneInfo.OldPose = cls->GetPropertyDataOffset("OldPose");
}

PropertyDataOffsets_Projector PropOffsets_Projector;

void InitPropertyOffsets_Projector(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "Projector"));
	if (!cls)
	{
		memset(&PropOffsets_Projector, 0xff, sizeof(PropOffsets_Projector));
		return;
	}

	PropOffsets_Projector.FrustumPlanes = cls->GetPropertyDataOffset("FrustumPlanes");
	PropOffsets_Projector.DecalActors = cls->GetPropertyDataOffset("DecalActors");
	PropOffsets_Projector.DecalNodes = cls->GetPropertyDataOffset("DecalNodes");
	PropOffsets_Projector.Box = cls->GetPropertyDataOffset("Box");
	PropOffsets_Projector.VisBox = cls->GetPropertyDataOffset("VisBox");
	PropOffsets_Projector.TexData = cls->GetPropertyDataOffset("TexData");
	PropOffsets_Projector.ProjectTexture = cls->GetPropertyDataOffset("ProjectTexture");
	PropOffsets_Projector.FOV = cls->GetPropertyDataOffset("FOV");
	PropOffsets_Projector.MaxDistance = cls->GetPropertyDataOffset("MaxDistance");
	PropOffsets_Projector.ProjectorScale = cls->GetPropertyDataOffset("ProjectorScale");
	PropOffsets_Projector.ProjectStyle = cls->GetPropertyDataOffset("ProjectStyle");
	PropOffsets_Projector.bProjectActors = cls->GetPropertyDataOffset("bProjectActors");
	PropOffsets_Projector.bProjectBSPBackfaces = cls->GetPropertyDataOffset("bProjectBSPBackfaces");
	PropOffsets_Projector.bProjectMeshBackfaces = cls->GetPropertyDataOffset("bProjectMeshBackfaces");
	PropOffsets_Projector.bProjectBSP = cls->GetPropertyDataOffset("bProjectBSP");
	PropOffsets_Projector.bGradualFade = cls->GetPropertyDataOffset("bGradualFade");
	PropOffsets_Projector.bUseBetterActorAttach = cls->GetPropertyDataOffset("bUseBetterActorAttach");
	PropOffsets_Projector.bHasAttached = cls->GetPropertyDataOffset("bHasAttached");
	PropOffsets_Projector.bProjecting = cls->GetPropertyDataOffset("bProjecting");
}

PropertyDataOffsets_DynamicCorona PropOffsets_DynamicCorona;

static void InitPropertyOffsets_DynamicCorona(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "DynamicCorona"));
	if (!cls)
	{
		memset(&PropOffsets_DynamicCorona, 0xff, sizeof(PropOffsets_DynamicCorona));
		return;
	}
	
	PropOffsets_DynamicCorona.bEnabled = cls->GetPropertyDataOffset("bEnabled");
	PropOffsets_DynamicCorona.bDirectionalCorona = cls->GetPropertyDataOffset("bDirectionalCorona");
	PropOffsets_DynamicCorona.bBrightnessDependent = cls->GetPropertyDataOffset("bBrightnessDependent");
	PropOffsets_DynamicCorona.MaxSize = cls->GetPropertyDataOffset("MaxSize");
	PropOffsets_DynamicCorona.DisplayDistance = cls->GetPropertyDataOffset("DisplayDistance");
	PropOffsets_DynamicCorona.CoronaSize = cls->GetPropertyDataOffset("CoronaSize");
	PropOffsets_DynamicCorona.FadeOutDistance = cls->GetPropertyDataOffset("FadeOutDistance");
	PropOffsets_DynamicCorona.RollRate = cls->GetPropertyDataOffset("RollRate");
	PropOffsets_DynamicCorona.CoronaFadeTimeScale = cls->GetPropertyDataOffset("CoronaFadeTimeScale");
	PropOffsets_DynamicCorona.CoronaColor = cls->GetPropertyDataOffset("CoronaColor");
	PropOffsets_DynamicCorona.CloseDistanceColor = cls->GetPropertyDataOffset("CloseDistanceColor");
	PropOffsets_DynamicCorona.CoronaAttenuate = cls->GetPropertyDataOffset("CoronaAttenuate");
	PropOffsets_DynamicCorona.DirTexture = cls->GetPropertyDataOffset("DirTexture");
	PropOffsets_DynamicCorona.DirCoronaLength = cls->GetPropertyDataOffset("DirCoronaLength");
	PropOffsets_DynamicCorona.DirCoronaWide = cls->GetPropertyDataOffset("DirCoronaWide");
	PropOffsets_DynamicCorona.DirCoronaPullback = cls->GetPropertyDataOffset("DirCoronaPullback");
	PropOffsets_DynamicCorona.DirCoronaMinDot = cls->GetPropertyDataOffset("DirCoronaMinDot");
	PropOffsets_DynamicCorona.DirCoronaMaxDot = cls->GetPropertyDataOffset("DirCoronaMaxDot");
	PropOffsets_DynamicCorona.bFlipUV = cls->GetPropertyDataOffset("bFlipUV");
	PropOffsets_DynamicCorona.bRotateUV = cls->GetPropertyDataOffset("bRotateUV");
	PropOffsets_DynamicCorona.bHideNormalCorona = cls->GetPropertyDataOffset("bHideNormalCorona");
	PropOffsets_DynamicCorona.LensFlares = cls->GetPropertyDataOffset("LensFlares");
}

PropertyDataOffsets_WeaponMuzzleFlash PropOffsets_WeaponMuzzleFlash;

static void InitPropertyOffsets_WeaponMuzzleFlash(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "WeaponMuzzleFlash"));
	if (!cls)
	{
		memset(&PropOffsets_WeaponMuzzleFlash, 0xff, sizeof(PropOffsets_WeaponMuzzleFlash));
		return;
	}

	PropOffsets_WeaponMuzzleFlash.bConstantMuzzle = cls->GetPropertyDataOffset("bConstantMuzzle");
	PropOffsets_WeaponMuzzleFlash.bCurrentlyVisible = cls->GetPropertyDataOffset("bCurrentlyVisible");
	PropOffsets_WeaponMuzzleFlash.bFlashTimer = cls->GetPropertyDataOffset("bFlashTimer");
	PropOffsets_WeaponMuzzleFlash.bStrobeMuzzle = cls->GetPropertyDataOffset("bStrobeMuzzle");
}

PropertyDataOffsets_WeaponAttachment PropOffsets_WeaponAttachment;

static void InitPropertyOffsets_WeaponAttachment(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "WeaponAttachment"));
	if (!cls)
	{
		memset(&PropOffsets_WeaponAttachment, 0xff, sizeof(PropOffsets_WeaponAttachment));
		return;
	}

	PropOffsets_WeaponAttachment.bCopyDisplay = cls->GetPropertyDataOffset("bCopyDisplay");
	PropOffsets_WeaponAttachment.LastUpdateTime = cls->GetPropertyDataOffset("LastUpdateTime");
	PropOffsets_WeaponAttachment.MyMuzzleFlash = cls->GetPropertyDataOffset("MyMuzzleFlash");
	PropOffsets_WeaponAttachment.WeaponOwner = cls->GetPropertyDataOffset("WeaponOwner");
}

PropertyDataOffsets_AnimationNotify PropOffsets_AnimationNotify;

static void InitPropertyOffsets_AnimationNotify(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "AnimationNotify"));
	if (!cls)
	{
		memset(&PropOffsets_AnimationNotify, 0xff, sizeof(PropOffsets_AnimationNotify));
		return;
	}

	PropOffsets_AnimationNotify.AnimationNotify = cls->GetPropertyDataOffset("AnimationNotify");
	PropOffsets_AnimationNotify.bErrorOccured = cls->GetPropertyDataOffset("bErrorOccured");
	PropOffsets_AnimationNotify.bInitialized = cls->GetPropertyDataOffset("bInitialized");
	PropOffsets_AnimationNotify.NumNotifies = cls->GetPropertyDataOffset("NumNotifies");
	PropOffsets_AnimationNotify.Owner = cls->GetPropertyDataOffset("Owner");
}

PropertyDataOffsets_SkeletalMeshInstance PropOffsets_SkeletalMeshInstance;

static void InitPropertyOffsets_SkeletalMeshInstance(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "SkeletalMeshInstance"));
	if (!cls)
	{
		memset(&PropOffsets_SkeletalMeshInstance, 0xff, sizeof(PropOffsets_SkeletalMeshInstance));
		return;
	}
	
	PropOffsets_SkeletalMeshInstance.SpaceBases = cls->GetPropertyDataOffset("SpaceBases");
	PropOffsets_SkeletalMeshInstance.CachedLinks = cls->GetPropertyDataOffset("CachedLinks");
	PropOffsets_SkeletalMeshInstance.bHasUpdated = cls->GetPropertyDataOffset("bHasUpdated");
	PropOffsets_SkeletalMeshInstance.LastDrawnMesh = cls->GetPropertyDataOffset("LastDrawnMesh");
	PropOffsets_SkeletalMeshInstance.CachedAnim = cls->GetPropertyDataOffset("CachedAnim");
	PropOffsets_SkeletalMeshInstance.CachedOrientations = cls->GetPropertyDataOffset("CachedOrientations");
	PropOffsets_SkeletalMeshInstance.CachedPositions = cls->GetPropertyDataOffset("CachedPositions");
	PropOffsets_SkeletalMeshInstance.TweenStartFrame = cls->GetPropertyDataOffset("TweenStartFrame");
	PropOffsets_SkeletalMeshInstance.Base = cls->GetPropertyDataOffset("Base");
	PropOffsets_SkeletalMeshInstance.bHasCachedFrame = cls->GetPropertyDataOffset("bHasCachedFrame");
	PropOffsets_SkeletalMeshInstance.bWasTweening = cls->GetPropertyDataOffset("bWasTweening");
	PropOffsets_SkeletalMeshInstance.CachedTweenSeq = cls->GetPropertyDataOffset("CachedTweenSeq");
	PropOffsets_SkeletalMeshInstance.Modifiers = cls->GetPropertyDataOffset("Modifiers");
	PropOffsets_SkeletalMeshInstance.Channels = cls->GetPropertyDataOffset("Channels");
	PropOffsets_SkeletalMeshInstance.TChannelPtr = cls->GetPropertyDataOffset("TChannelPtr");
	PropOffsets_SkeletalMeshInstance.AttachedActors = cls->GetPropertyDataOffset("AttachedActors");
	PropOffsets_SkeletalMeshInstance.AttachedBoneIndex = cls->GetPropertyDataOffset("AttachedBoneIndex");
	PropOffsets_SkeletalMeshInstance.AttachedBoneName = cls->GetPropertyDataOffset("AttachedBoneName");
	PropOffsets_SkeletalMeshInstance.MyAttachment = cls->GetPropertyDataOffset("MyAttachment");
	PropOffsets_SkeletalMeshInstance.HardAttachFlags = cls->GetPropertyDataOffset("HardAttachFlags");
}

PropertyDataOffsets_StaticLightData PropOffsets_StaticLightData;

static void InitPropertyOffsets_StaticLightData(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "StaticLightData"));
	if (!cls)
	{
		memset(&PropOffsets_StaticLightData, 0xff, sizeof(PropOffsets_StaticLightData));
		return;
	}

	PropOffsets_StaticLightData.HasLightmap = cls->GetPropertyDataOffset("HasLightmap");
}

PropertyDataOffsets_StaticMeshActor PropOffsets_StaticMeshActor;

static void InitPropertyOffsets_StaticMeshActor(PackageManager* packages)
{
	auto cls = UObject::TryCast<UClass>(packages->GetPackage("Engine")->GetUObject("Class", "StaticMeshActor"));
	if (!cls)
	{
		memset(&PropOffsets_StaticMeshActor, 0xff, sizeof(PropOffsets_StaticMeshActor));
		return;
	}

	PropOffsets_StaticMeshActor.StaticLightD = cls->GetPropertyDataOffset("StaticLightD");
	PropOffsets_StaticMeshActor.bBuildStaticLights = cls->GetPropertyDataOffset("bBuildStaticLights");
	PropOffsets_StaticMeshActor.bComputeUnlitColor = cls->GetPropertyDataOffset("bComputeUnlitColor");
}

//////////////////////////////////////////

PropertyDataOffsets_RMusic_Player PropOffsets_RMusic_Player;

static void InitPropertyOffsets_RMusic_Player(PackageManager* packages)
{
	// Early bailout.
	// If RMusicPlayer is not available then we don't need it
	if (!fs::exists(packages->GetSystemFolderPath() / "RMusicPlayer.u"))
	{
		memset(&PropOffsets_RMusic_Player, 0xff, sizeof(PropOffsets_RMusic_Player));
		return;
	}

	auto cls = UObject::TryCast<UClass>(packages->GetPackage("RMusicPlayer")->GetUObject("Class", "RMusic_Player"));
	if (!cls)
	{
		memset(&PropOffsets_RMusic_Player, 0xff, sizeof(PropOffsets_RMusic_Player));
		return;
	}
	
	PropOffsets_RMusic_Player.RMusic_Volume = cls->GetPropertyDataOffset("RMusic_Volume");
	PropOffsets_RMusic_Player.bAlwaysLoadCodecs = cls->GetPropertyDataOffset("bAlwaysLoadCodecs");
	PropOffsets_RMusic_Player.RMusic_PluginsDirectory = cls->GetPropertyDataOffset("RMusic_PluginsDirectory");
	PropOffsets_RMusic_Player.RMusic_Directory = cls->GetPropertyDataOffset("RMusic_Directory");
	PropOffsets_RMusic_Player.bIncludeDebugInfo = cls->GetPropertyDataOffset("bIncludeDebugInfo");
	PropOffsets_RMusic_Player.bAuthoritative = cls->GetPropertyDataOffset("bAuthoritative");
	PropOffsets_RMusic_Player.bUseCurrentPaths = cls->GetPropertyDataOffset("bUseCurrentPaths");
	PropOffsets_RMusic_Player.FaderUpdateTime = cls->GetPropertyDataOffset("FaderUpdateTime");
	PropOffsets_RMusic_Player.NextTrack = cls->GetPropertyDataOffset("NextTrack");
	PropOffsets_RMusic_Player.NextLoop = cls->GetPropertyDataOffset("NextLoop");
	PropOffsets_RMusic_Player.bIsOn = cls->GetPropertyDataOffset("bIsOn");
	PropOffsets_RMusic_Player.RMusic_LocalPlayer = cls->GetPropertyDataOffset("RMusic_LocalPlayer");
	PropOffsets_RMusic_Player.RMusic_CurLevel = cls->GetPropertyDataOffset("RMusic_CurLevel");
	PropOffsets_RMusic_Player.RMusic_OldLevel = cls->GetPropertyDataOffset("RMusic_OldLevel");
	PropOffsets_RMusic_Player.bHasDSP = cls->GetPropertyDataOffset("bHasDSP");
	PropOffsets_RMusic_Player.fDSPUpdateTime = cls->GetPropertyDataOffset("fDSPUpdateTime");
	PropOffsets_RMusic_Player.fDSPUpdateDelay = cls->GetPropertyDataOffset("fDSPUpdateDelay");
	PropOffsets_RMusic_Player.nextEvent = cls->GetPropertyDataOffset("nextEvent");
}

//////////////////////////////////////////

void InitPropertyOffsets(PackageManager* packages)
{
	InitPropertyOffsets_Object(packages);
	InitPropertyOffsets_Commandlet(packages);
	InitPropertyOffsets_Subsystem(packages);
	InitPropertyOffsets_HelloWorldCommandlet(packages);
	InitPropertyOffsets_SimpleCommandlet(packages);
	InitPropertyOffsets_Pawn(packages);
	InitPropertyOffsets_Actor(packages);
	InitPropertyOffsets_LevelInfo(packages);
	InitPropertyOffsets_Inventory(packages);
	InitPropertyOffsets_PlayerPawn(packages);
	InitPropertyOffsets_PlayerReplicationInfo(packages);
	InitPropertyOffsets_Weapon(packages);
	InitPropertyOffsets_GameInfo(packages);
	InitPropertyOffsets_ZoneInfo(packages);
	InitPropertyOffsets_Canvas(packages);
	InitPropertyOffsets_SavedMove(packages);
	InitPropertyOffsets_StatLog(packages);
	InitPropertyOffsets_Texture(packages);
	InitPropertyOffsets_Ammo(packages);
	InitPropertyOffsets_NavigationPoint(packages);
	InitPropertyOffsets_Mutator(packages);
	InitPropertyOffsets_Mover(packages);
	InitPropertyOffsets_HUD(packages);
	InitPropertyOffsets_Decoration(packages);
	InitPropertyOffsets_TestInfo(packages);
	InitPropertyOffsets_GameReplicationInfo(packages);
	InitPropertyOffsets_Menu(packages);
	InitPropertyOffsets_LiftExit(packages);
	InitPropertyOffsets_Trigger(packages);
	InitPropertyOffsets_Player(packages);
	InitPropertyOffsets_LocalMessage(packages);
	InitPropertyOffsets_locationid(packages);
	InitPropertyOffsets_Carcass(packages);
	InitPropertyOffsets_InterpolationPoint(packages);
	InitPropertyOffsets_Projectile(packages);
	InitPropertyOffsets_Teleporter(packages);
	InitPropertyOffsets_Palette(packages);
	InitPropertyOffsets_SpawnNotify(packages);
	InitPropertyOffsets_Fragment(packages);
	InitPropertyOffsets_WarpZoneInfo(packages);
	InitPropertyOffsets_Console(packages);
	InitPropertyOffsets_PlayerStart(packages);
	InitPropertyOffsets_Pickup(packages);
	InitPropertyOffsets_Brush(packages);
	InitPropertyOffsets_ScoreBoard(packages);
	InitPropertyOffsets_Spectator(packages);
	InitPropertyOffsets_InventorySpot(packages);
	InitPropertyOffsets_Decal(packages);
	InitPropertyOffsets_PatrolPoint(packages);
	InitPropertyOffsets_Counter(packages);
	InitPropertyOffsets_Bitmap(packages);
	InitPropertyOffsets_MapList(packages);
	InitPropertyOffsets_Effects(packages);
	InitPropertyOffsets_StatLogFile(packages);
	InitPropertyOffsets_LevelSummary(packages);
	InitPropertyOffsets_FractalTexture(packages);
	InitPropertyOffsets_WaterTexture(packages);
	InitPropertyOffsets_WaveTexture(packages);
	InitPropertyOffsets_FireTexture(packages);
	InitPropertyOffsets_WetTexture(packages);
	InitPropertyOffsets_IceTexture(packages);
	InitPropertyOffsets_ScriptedTexture(packages);
	InitPropertyOffsets_Engine(packages);
	InitPropertyOffsets_TriggerLight(packages);
	InitPropertyOffsets_SpecialEvent(packages);
	InitPropertyOffsets_RoundRobin(packages);
	InitPropertyOffsets_MusicEvent(packages);
	InitPropertyOffsets_HomeBase(packages);
	InitPropertyOffsets_Dispatcher(packages);
	InitPropertyOffsets_DemoRecSpectator(packages);
	InitPropertyOffsets_DamageType(packages);
	InitPropertyOffsets_Ambushpoint(packages);
	InitPropertyOffsets_WarpZoneMarker(packages);
	InitPropertyOffsets_LiftCenter(packages);
	InitPropertyOffsets_RenderIterator(packages);
	InitPropertyOffsets_InternetLink(packages);
	InitPropertyOffsets_UdpLink(packages);
	InitPropertyOffsets_TcpLink(packages);
	InitPropertyOffsets_RMusic_Player(packages);
	if (packages->IsUnreal1())
	{
		InitPropertyOffsets_UPakPathNodeIterator(packages);
		InitPropertyOffsets_UPakPawnPathNodeIterator(packages);
	}
	if (packages->IsUnreal1_227())
	{
		InitPropertyOffsets_Light(packages);
		InitPropertyOffsets_AnimationNotify(packages);
		InitPropertyOffsets_WeaponMuzzleFlash(packages);
		InitPropertyOffsets_WeaponAttachment(packages);
		InitPropertyOffsets_DistantLightActor(packages);
		InitPropertyOffsets_DynamicCorona(packages);
		InitPropertyOffsets_XParticleEmitter(packages);
		InitPropertyOffsets_XParticleForces(packages);
		InitPropertyOffsets_VelocityForce(packages);
		InitPropertyOffsets_KillParticleForce(packages);
		InitPropertyOffsets_ParticleConcentrateForce(packages);
		InitPropertyOffsets_XEmitter(packages);
		InitPropertyOffsets_EmitterGarbageCollector(packages);
		InitPropertyOffsets_XBeamEmitter(packages);
		InitPropertyOffsets_XMeshEmitter(packages);
		InitPropertyOffsets_XSpriteEmitter(packages);
		InitPropertyOffsets_XTrailEmitter(packages);
		InitPropertyOffsets_XWeatherEmitter(packages);
		InitPropertyOffsets_XRainRestrictionVolume(packages);
		InitPropertyOffsets_DynamicZoneInfo(packages);
		InitPropertyOffsets_Projector(packages);
		InitPropertyOffsets_StaticLightData(packages);
	}
	if (packages->IsDeusEx())
	{
		InitPropertyOffsets_ConEvent(packages);
		InitPropertyOffsets_ConEventRandomLabel(packages);
		InitPropertyOffsets_Conversation(packages);
		InitPropertyOffsets_DeusExDecoration(packages);
		InitPropertyOffsets_DeusExPlayer(packages);
		InitPropertyOffsets_DeusExSaveInfo(packages);
		InitPropertyOffsets_DumpLocation(packages);
		InitPropertyOffsets_GameDirectory(packages);
		InitPropertyOffsets_ParticleIterator(packages);
		InitPropertyOffsets_ScriptedPawn(packages);
		InitPropertyOffsets_DeusExTextParser(packages);
		InitPropertyOffsets_BorderWindow(packages);
		InitPropertyOffsets_ButtonWindow(packages);
		InitPropertyOffsets_CheckboxWindow(packages);
		InitPropertyOffsets_ClipWindow(packages);
		InitPropertyOffsets_ComputerWindow(packages);
		InitPropertyOffsets_EditWindow(packages);
		InitPropertyOffsets_ExtString(packages);
		InitPropertyOffsets_ExtensionObject(packages);
		InitPropertyOffsets_FlagBase(packages);
		InitPropertyOffsets_GC(packages);
		InitPropertyOffsets_LargeTextWindow(packages);
		InitPropertyOffsets_ListWindow(packages);
		InitPropertyOffsets_ModalWindow(packages);
		InitPropertyOffsets_PlayerPawnExt(packages);
		InitPropertyOffsets_RadioBoxWindow(packages);
		InitPropertyOffsets_RootWindow(packages);
		InitPropertyOffsets_ScaleManagerWindow(packages);
		InitPropertyOffsets_ScaleWindow(packages);
		InitPropertyOffsets_ScrollAreaWindow(packages);
		InitPropertyOffsets_TextLogWindow(packages);
		InitPropertyOffsets_TextWindow(packages);
		InitPropertyOffsets_TileWindow(packages);
		InitPropertyOffsets_ToggleWindow(packages);
		InitPropertyOffsets_ViewportWindow(packages);
		InitPropertyOffsets_Window(packages);
		InitPropertyOffsets_ConAudioList(packages);
		InitPropertyOffsets_ConCamera(packages);
		InitPropertyOffsets_ConChoice(packages);
		InitPropertyOffsets_ConEventAddCredits(packages);
		InitPropertyOffsets_ConEventAddGoal(packages);
		InitPropertyOffsets_ConEventAddNote(packages);
		InitPropertyOffsets_ConEventAddSkillPoints(packages);
		InitPropertyOffsets_ConEventAnimation(packages);
		InitPropertyOffsets_ConEventCheckFlag(packages);
		InitPropertyOffsets_ConEventCheckObject(packages);
		InitPropertyOffsets_ConEventCheckPersona(packages);
		InitPropertyOffsets_ConEventChoice(packages);
		InitPropertyOffsets_ConEventComment(packages);
		InitPropertyOffsets_ConEventJump(packages);
		InitPropertyOffsets_ConEventMoveCamera(packages);
		InitPropertyOffsets_ConEventSetFlag(packages);
		InitPropertyOffsets_ConEventSpeech(packages);
		InitPropertyOffsets_ConEventTrade(packages);
		InitPropertyOffsets_ConEventTransferObject(packages);
		InitPropertyOffsets_ConEventTrigger(packages);
		InitPropertyOffsets_ConFlagRef(packages);
		InitPropertyOffsets_ConHistory(packages);
		InitPropertyOffsets_ConHistoryEvent(packages);
		InitPropertyOffsets_ConItem(packages);
		InitPropertyOffsets_ConListItem(packages);
		InitPropertyOffsets_ConSpeech(packages);
		InitPropertyOffsets_ConversationList(packages);
		InitPropertyOffsets_ConversationMissionList(packages);
		InitPropertyOffsets_Augmentation(packages);
		InitPropertyOffsets_AugmentationManager(packages);
		InitPropertyOffsets_DataVaultImageNote(packages);
		InitPropertyOffsets_DeusExLevelInfo(packages);
		InitPropertyOffsets_DeusExLog(packages);
		InitPropertyOffsets_LaserIterator(packages);
		InitPropertyOffsets_Skill(packages);
		InitPropertyOffsets_SkillManager(packages);
		InitPropertyOffsets_Flag(packages);
		InitPropertyOffsets_FlagBool(packages);
		InitPropertyOffsets_FlagByte(packages);
		InitPropertyOffsets_FlagFloat(packages);
		InitPropertyOffsets_FlagInt(packages);
		InitPropertyOffsets_FlagName(packages);
		InitPropertyOffsets_FlagRotator(packages);
		InitPropertyOffsets_FlagVector(packages);
		InitPropertyOffsets_TabGroupWindow(packages);
	}
}

struct NativeClassProperty
{
	const char* className;
	const char* propName;
	PropertyDataOffset offset;
};

#define NATIVE_CLS_PROP(clsname, propname) { #clsname, #propname, PropertyDataOffset { -(ptrdiff_t)offsetof(U##clsname, propname), 1 } }
#define NATIVE_CLS_PROP2(clsname, propname, varname) { #clsname, #propname, PropertyDataOffset { -(ptrdiff_t)offsetof(U##clsname, varname), 1 } }
#define NATIVE_CLS_PROP_NOVAR(clsname, propname) { #clsname, #propname, PropertyDataOffset{ 0x7fff'ffff, 1} }
#define NATIVE_CLS_PROP_BOOL(clsname, propname, varname, bit) { #clsname, #propname, PropertyDataOffset { -(ptrdiff_t)offsetof(U##clsname, varname), 1 << bit } }

static NativeClassProperty NativeProps_Object[] =
{
	NATIVE_CLS_PROP(Object, Class),
	NATIVE_CLS_PROP(Object, Name),
	NATIVE_CLS_PROP2(Object, ObjectFlags, Flags),
	NATIVE_CLS_PROP(Object, Outer),

	// 227k additions
	NATIVE_CLS_PROP(Object, ObjectIndex),
	NATIVE_CLS_PROP(Object, ObjectArchetype),
};

static NativeClassProperty NativeProps_Commandlet[] =
{
	NATIVE_CLS_PROP_NOVAR(Commandlet, HelpCmd),
	NATIVE_CLS_PROP_NOVAR(Commandlet, HelpDesc),
	NATIVE_CLS_PROP_NOVAR(Commandlet, HelpOneLiner),
	NATIVE_CLS_PROP_NOVAR(Commandlet, HelpParm),
	NATIVE_CLS_PROP_NOVAR(Commandlet, HelpUsage),
	NATIVE_CLS_PROP_NOVAR(Commandlet, HelpWebLink),
	NATIVE_CLS_PROP_NOVAR(Commandlet, IsClient),
	NATIVE_CLS_PROP_NOVAR(Commandlet, IsEditor),
	NATIVE_CLS_PROP_NOVAR(Commandlet, IsServer),
	NATIVE_CLS_PROP_NOVAR(Commandlet, LazyLoad),
	NATIVE_CLS_PROP_NOVAR(Commandlet, LogToStdout),
	NATIVE_CLS_PROP_NOVAR(Commandlet, ShowBanner),
	NATIVE_CLS_PROP_NOVAR(Commandlet, ShowErrorCount),
};

static NativeClassProperty NativeProps_Actor[] =
{
	NATIVE_CLS_PROP_NOVAR(Actor, Acceleration),
	NATIVE_CLS_PROP_NOVAR(Actor, AmbientGlow),
	NATIVE_CLS_PROP_NOVAR(Actor, AmbientSound),
	NATIVE_CLS_PROP_NOVAR(Actor, AnimFrame),
	NATIVE_CLS_PROP_NOVAR(Actor, AnimLast),
	NATIVE_CLS_PROP_NOVAR(Actor, AnimMinRate),
	NATIVE_CLS_PROP_NOVAR(Actor, AnimRate),
	NATIVE_CLS_PROP_NOVAR(Actor, AnimSequence),
	NATIVE_CLS_PROP_NOVAR(Actor, BlendAnimSequence),
	NATIVE_CLS_PROP_NOVAR(Actor, BlendAnimFrame),
	NATIVE_CLS_PROP_NOVAR(Actor, BlendAnimRate),
	NATIVE_CLS_PROP_NOVAR(Actor, BlendTweenRate),
	NATIVE_CLS_PROP_NOVAR(Actor, AttachTag),
	NATIVE_CLS_PROP_NOVAR(Actor, Base),
	NATIVE_CLS_PROP_NOVAR(Actor, Brush),
	NATIVE_CLS_PROP_NOVAR(Actor, Buoyancy),
	NATIVE_CLS_PROP_NOVAR(Actor, ColLocation),
	NATIVE_CLS_PROP_NOVAR(Actor, CollisionHeight),
	NATIVE_CLS_PROP_NOVAR(Actor, CollisionRadius),
	NATIVE_CLS_PROP_NOVAR(Actor, CollisionTag),
	NATIVE_CLS_PROP_NOVAR(Actor, Deleted),
	NATIVE_CLS_PROP_NOVAR(Actor, DesiredRotation),
	NATIVE_CLS_PROP_NOVAR(Actor, DodgeDir),
	NATIVE_CLS_PROP_NOVAR(Actor, DrawScale),
	NATIVE_CLS_PROP_NOVAR(Actor, DrawType),
	NATIVE_CLS_PROP_NOVAR(Actor, Event),
	NATIVE_CLS_PROP_NOVAR(Actor, ExtraTag),
	NATIVE_CLS_PROP_NOVAR(Actor, Fatness),
	NATIVE_CLS_PROP_NOVAR(Actor, Group),
	NATIVE_CLS_PROP_NOVAR(Actor, HitActor),
	NATIVE_CLS_PROP_NOVAR(Actor, InitialState),
	NATIVE_CLS_PROP_NOVAR(Actor, Instigator),
	NATIVE_CLS_PROP_NOVAR(Actor, Inventory),
	NATIVE_CLS_PROP_NOVAR(Actor, LODBias),
	NATIVE_CLS_PROP_NOVAR(Actor, LatentActor),
	NATIVE_CLS_PROP_NOVAR(Actor, LatentByte),
	NATIVE_CLS_PROP_NOVAR(Actor, LatentFloat),
	NATIVE_CLS_PROP_NOVAR(Actor, LatentInt),
	NATIVE_CLS_PROP_NOVAR(Actor, Level),
	NATIVE_CLS_PROP_NOVAR(Actor, LifeSpan),
	NATIVE_CLS_PROP_NOVAR(Actor, LightBrightness),
	NATIVE_CLS_PROP_NOVAR(Actor, LightCone),
	NATIVE_CLS_PROP_NOVAR(Actor, LightEffect),
	NATIVE_CLS_PROP_NOVAR(Actor, LightHue),
	NATIVE_CLS_PROP_NOVAR(Actor, LightPeriod),
	NATIVE_CLS_PROP_NOVAR(Actor, LightPhase),
	NATIVE_CLS_PROP_NOVAR(Actor, LightRadius),
	NATIVE_CLS_PROP_NOVAR(Actor, LightSaturation),
	NATIVE_CLS_PROP_NOVAR(Actor, LightType),
	NATIVE_CLS_PROP_NOVAR(Actor, LightingTag),
	NATIVE_CLS_PROP_NOVAR(Actor, Location),
	NATIVE_CLS_PROP_NOVAR(Actor, Mass),
	NATIVE_CLS_PROP_NOVAR(Actor, Mesh),
	NATIVE_CLS_PROP_NOVAR(Actor, MiscNumber),
	NATIVE_CLS_PROP_NOVAR(Actor, MultiSkins),
	NATIVE_CLS_PROP_NOVAR(Actor, NetPriority),
	NATIVE_CLS_PROP_NOVAR(Actor, NetTag),
	NATIVE_CLS_PROP_NOVAR(Actor, NetUpdateFrequency),
	NATIVE_CLS_PROP_NOVAR(Actor, OddsOfAppearing),
	NATIVE_CLS_PROP_NOVAR(Actor, OldAnimRate),
	NATIVE_CLS_PROP_NOVAR(Actor, OldLocation),
	NATIVE_CLS_PROP_NOVAR(Actor, OtherTag),
	NATIVE_CLS_PROP_NOVAR(Actor, Owner),
	NATIVE_CLS_PROP_NOVAR(Actor, PendingTouch),
	NATIVE_CLS_PROP_NOVAR(Actor, PhysAlpha),
	NATIVE_CLS_PROP_NOVAR(Actor, PhysRate),
	NATIVE_CLS_PROP_NOVAR(Actor, Physics),
	NATIVE_CLS_PROP_NOVAR(Actor, PrePivot),
	NATIVE_CLS_PROP_NOVAR(Actor, Region),
	NATIVE_CLS_PROP_NOVAR(Actor, RemoteRole),
	NATIVE_CLS_PROP_NOVAR(Actor, LastRenderTime),
	NATIVE_CLS_PROP_NOVAR(Actor, DistanceFromPlayer),
	NATIVE_CLS_PROP_NOVAR(Actor, RenderInterface),
	NATIVE_CLS_PROP_NOVAR(Actor, RenderIteratorClass),
	NATIVE_CLS_PROP_NOVAR(Actor, Role),
	NATIVE_CLS_PROP_NOVAR(Actor, Rotation),
	NATIVE_CLS_PROP_NOVAR(Actor, RotationRate),
	NATIVE_CLS_PROP_NOVAR(Actor, ScaleGlow),
	NATIVE_CLS_PROP_NOVAR(Actor, SimAnim),
	NATIVE_CLS_PROP_NOVAR(Actor, SkelAnim),
	NATIVE_CLS_PROP_NOVAR(Actor, Skin),
	NATIVE_CLS_PROP_NOVAR(Actor, SoundPitch),
	NATIVE_CLS_PROP_NOVAR(Actor, SoundRadius),
	NATIVE_CLS_PROP_NOVAR(Actor, SoundVolume),
	NATIVE_CLS_PROP_NOVAR(Actor, SpecialTag),
	NATIVE_CLS_PROP_NOVAR(Actor, Sprite),
	NATIVE_CLS_PROP_NOVAR(Actor, SpriteProjForward),
	NATIVE_CLS_PROP_NOVAR(Actor, StandingCount),
	NATIVE_CLS_PROP_NOVAR(Actor, Style),
	NATIVE_CLS_PROP_NOVAR(Actor, Tag),
	NATIVE_CLS_PROP_NOVAR(Actor, Target),
	NATIVE_CLS_PROP_NOVAR(Actor, Texture),
	NATIVE_CLS_PROP_NOVAR(Actor, TimerCounter),
	NATIVE_CLS_PROP_NOVAR(Actor, TimerRate),
	NATIVE_CLS_PROP_NOVAR(Actor, Touching),
	NATIVE_CLS_PROP_NOVAR(Actor, TransientSoundRadius),
	NATIVE_CLS_PROP_NOVAR(Actor, TransientSoundVolume),
	NATIVE_CLS_PROP_NOVAR(Actor, TweenRate),
	NATIVE_CLS_PROP_NOVAR(Actor, Velocity),
	NATIVE_CLS_PROP_NOVAR(Actor, VisibilityHeight),
	NATIVE_CLS_PROP_NOVAR(Actor, VisibilityRadius),
	NATIVE_CLS_PROP_NOVAR(Actor, VolumeBrightness),
	NATIVE_CLS_PROP_NOVAR(Actor, VolumeFog),
	NATIVE_CLS_PROP_NOVAR(Actor, VolumeRadius),
	NATIVE_CLS_PROP_NOVAR(Actor, XLevel),
	NATIVE_CLS_PROP_NOVAR(Actor, bActorShadows),
	NATIVE_CLS_PROP_NOVAR(Actor, bAlwaysRelevant),
	NATIVE_CLS_PROP_NOVAR(Actor, bAlwaysTick),
	NATIVE_CLS_PROP_NOVAR(Actor, bAnimByOwner),
	NATIVE_CLS_PROP_NOVAR(Actor, bAnimFinished),
	NATIVE_CLS_PROP_NOVAR(Actor, bAnimLoop),
	NATIVE_CLS_PROP_NOVAR(Actor, bAnimNotify),
	NATIVE_CLS_PROP_NOVAR(Actor, bAssimilated),
	NATIVE_CLS_PROP_NOVAR(Actor, bBlockActors),
	NATIVE_CLS_PROP_NOVAR(Actor, bBlockPlayers),
	NATIVE_CLS_PROP_NOVAR(Actor, bBlockSight),
	NATIVE_CLS_PROP_NOVAR(Actor, bBounce),
	NATIVE_CLS_PROP_NOVAR(Actor, bCanTeleport),
	NATIVE_CLS_PROP_NOVAR(Actor, bCarriedItem),
	NATIVE_CLS_PROP_NOVAR(Actor, bClientAnim),
	NATIVE_CLS_PROP_NOVAR(Actor, bClientDemoNetFunc),
	NATIVE_CLS_PROP_NOVAR(Actor, bClientDemoRecording),
	NATIVE_CLS_PROP_NOVAR(Actor, bCollideActors),
	NATIVE_CLS_PROP_NOVAR(Actor, bCollideWhenPlacing),
	NATIVE_CLS_PROP_NOVAR(Actor, bCollideWorld),
	NATIVE_CLS_PROP_NOVAR(Actor, bCorona),
	NATIVE_CLS_PROP_NOVAR(Actor, bDeleteMe),
	NATIVE_CLS_PROP_NOVAR(Actor, bDemoRecording),
	NATIVE_CLS_PROP_NOVAR(Actor, bDifficulty0),
	NATIVE_CLS_PROP_NOVAR(Actor, bDifficulty1),
	NATIVE_CLS_PROP_NOVAR(Actor, bDifficulty2),
	NATIVE_CLS_PROP_NOVAR(Actor, bDifficulty3),
	NATIVE_CLS_PROP_NOVAR(Actor, bDirectional),
	NATIVE_CLS_PROP_NOVAR(Actor, bDynamicLight),
	NATIVE_CLS_PROP_NOVAR(Actor, bEdLocked),
	NATIVE_CLS_PROP_NOVAR(Actor, bEdShouldSnap),
	NATIVE_CLS_PROP_NOVAR(Actor, bEdSnap),
	NATIVE_CLS_PROP_NOVAR(Actor, bFilterByVolume),
	NATIVE_CLS_PROP_NOVAR(Actor, bFixedRotationDir),
	NATIVE_CLS_PROP_NOVAR(Actor, bForcePhysicsUpdate),
	NATIVE_CLS_PROP_NOVAR(Actor, bForceStasis),
	NATIVE_CLS_PROP_NOVAR(Actor, bGameRelevant),
	NATIVE_CLS_PROP_NOVAR(Actor, bHidden),
	NATIVE_CLS_PROP_NOVAR(Actor, bHiddenEd),
	NATIVE_CLS_PROP_NOVAR(Actor, bHighDetail),
	NATIVE_CLS_PROP_NOVAR(Actor, bHighlighted),
	NATIVE_CLS_PROP_NOVAR(Actor, bHurtEntry),
	NATIVE_CLS_PROP_NOVAR(Actor, bInterpolating),
	NATIVE_CLS_PROP_NOVAR(Actor, bIsItemGoal),
	NATIVE_CLS_PROP_NOVAR(Actor, bIsKillGoal),
	NATIVE_CLS_PROP_NOVAR(Actor, bIsMover),
	NATIVE_CLS_PROP_NOVAR(Actor, bIsPawn),
	NATIVE_CLS_PROP_NOVAR(Actor, bIsSecretGoal),
	NATIVE_CLS_PROP_NOVAR(Actor, bJustTeleported),
	NATIVE_CLS_PROP_NOVAR(Actor, bLensFlare),
	NATIVE_CLS_PROP_NOVAR(Actor, bLightChanged),
	NATIVE_CLS_PROP_NOVAR(Actor, bMemorized),
	NATIVE_CLS_PROP_NOVAR(Actor, bMeshCurvy),
	NATIVE_CLS_PROP_NOVAR(Actor, bMeshEnviroMap),
	NATIVE_CLS_PROP_NOVAR(Actor, bMovable),
	NATIVE_CLS_PROP_NOVAR(Actor, bNet),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetFeel),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetHear),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetInitial),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetOptional),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetOwner),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetRelevant),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetSee),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetSpecial),
	NATIVE_CLS_PROP_NOVAR(Actor, bNetTemporary),
	NATIVE_CLS_PROP_NOVAR(Actor, bNoDelete),
	NATIVE_CLS_PROP_NOVAR(Actor, bNoSmooth),
	NATIVE_CLS_PROP_NOVAR(Actor, bOnlyOwnerSee),
	NATIVE_CLS_PROP_NOVAR(Actor, bOwnerNoSee),
	NATIVE_CLS_PROP_NOVAR(Actor, bParticles),
	NATIVE_CLS_PROP_NOVAR(Actor, bProjTarget),
	NATIVE_CLS_PROP_NOVAR(Actor, bRandomFrame),
	NATIVE_CLS_PROP_NOVAR(Actor, bReplicateInstigator),
	NATIVE_CLS_PROP_NOVAR(Actor, bRotateToDesired),
	NATIVE_CLS_PROP_NOVAR(Actor, bScriptInitialized),
	NATIVE_CLS_PROP_NOVAR(Actor, bSelected),
	NATIVE_CLS_PROP_NOVAR(Actor, bShadowCast),
	NATIVE_CLS_PROP_NOVAR(Actor, bSimFall),
	NATIVE_CLS_PROP_NOVAR(Actor, bSimulatedPawn),
	NATIVE_CLS_PROP_NOVAR(Actor, bSinglePlayer),
	NATIVE_CLS_PROP_NOVAR(Actor, bSpecialLit),
	NATIVE_CLS_PROP_NOVAR(Actor, bStasis),
	NATIVE_CLS_PROP_NOVAR(Actor, bStatic),
	NATIVE_CLS_PROP_NOVAR(Actor, bTempEditor),
	NATIVE_CLS_PROP_NOVAR(Actor, bTicked),
	NATIVE_CLS_PROP_NOVAR(Actor, bTimerLoop),
	NATIVE_CLS_PROP_NOVAR(Actor, bTrailerPrePivot),
	NATIVE_CLS_PROP_NOVAR(Actor, bTrailerSameRotation),
	NATIVE_CLS_PROP_NOVAR(Actor, bTravel),
	NATIVE_CLS_PROP_NOVAR(Actor, bUnlit),

	// Deus Ex additions
	NATIVE_CLS_PROP_NOVAR(Actor, BlendAnimLast),
	NATIVE_CLS_PROP_NOVAR(Actor, BlendAnimMinRate),
	NATIVE_CLS_PROP_NOVAR(Actor, OldBlendAnimRate),
	NATIVE_CLS_PROP_NOVAR(Actor, SimBlendAnim),
	NATIVE_CLS_PROP_NOVAR(Actor, BindName),
	NATIVE_CLS_PROP_NOVAR(Actor, BarkBindName),
	NATIVE_CLS_PROP_NOVAR(Actor, FamiliarName),
	NATIVE_CLS_PROP_NOVAR(Actor, UnfamiliarName),
	NATIVE_CLS_PROP_NOVAR(Actor, ConListItems),
	NATIVE_CLS_PROP_NOVAR(Actor, LastConEndTime),
	NATIVE_CLS_PROP_NOVAR(Actor, ConStartInterval),
	NATIVE_CLS_PROP_NOVAR(Actor, VisUpdateTime),
	NATIVE_CLS_PROP_NOVAR(Actor, CurrentVisibility),
	NATIVE_CLS_PROP_NOVAR(Actor, LastVisibility),
	NATIVE_CLS_PROP_NOVAR(Actor, SmellClass),
	NATIVE_CLS_PROP_NOVAR(Actor, LastSmellNode),
	NATIVE_CLS_PROP_NOVAR(Actor, bOwned),
	NATIVE_CLS_PROP_NOVAR(Actor, bVisionImportant),

	// Unreal 227 Additions
	NATIVE_CLS_PROP_NOVAR(Actor, bNetNotify),
	NATIVE_CLS_PROP_NOVAR(Actor, bHandleOwnCorona),
	NATIVE_CLS_PROP_NOVAR(Actor, bRenderMultiEnviroMaps),
	NATIVE_CLS_PROP_NOVAR(Actor, bWorldGeometry),
	NATIVE_CLS_PROP_NOVAR(Actor, bUseMeshCollision),
	NATIVE_CLS_PROP_NOVAR(Actor, bEditorSelectRender),
	NATIVE_CLS_PROP_NOVAR(Actor, bNoDynamicShadowCast),
	NATIVE_CLS_PROP_NOVAR(Actor, bIsInOctree),
	NATIVE_CLS_PROP_NOVAR(Actor, bProjectorDecal),
	NATIVE_CLS_PROP_NOVAR(Actor, bUseLitSprite),
	NATIVE_CLS_PROP_NOVAR(Actor, bAlwaysRender),

	NATIVE_CLS_PROP_NOVAR(Actor, LastRenderedTime),
	NATIVE_CLS_PROP_NOVAR(Actor, ActorRenderColor),
	NATIVE_CLS_PROP_NOVAR(Actor, ActorGUnlitColor),
	NATIVE_CLS_PROP_NOVAR(Actor, CollisionOverride),
	NATIVE_CLS_PROP_NOVAR(Actor, MeshInstance),
	NATIVE_CLS_PROP_NOVAR(Actor, RelativeLocation),
	NATIVE_CLS_PROP_NOVAR(Actor, RelativeRotation),
	NATIVE_CLS_PROP_NOVAR(Actor, LightDataPtr),
	NATIVE_CLS_PROP_NOVAR(Actor, MeshDataPtr),
	NATIVE_CLS_PROP_NOVAR(Actor, ProjectorList),
	NATIVE_CLS_PROP_NOVAR(Actor, NetInitialProperties),
	NATIVE_CLS_PROP_NOVAR(Actor, RealTouching),

	NATIVE_CLS_PROP_NOVAR(Actor, DefaultAnimationNotify),
	NATIVE_CLS_PROP_NOVAR(Actor, AnimationNotify),

	NATIVE_CLS_PROP_NOVAR(Actor, bSkipActorReplication),
	NATIVE_CLS_PROP_NOVAR(Actor, bRepAnimations),
	NATIVE_CLS_PROP_NOVAR(Actor, bRepAmbientSound),
	NATIVE_CLS_PROP_NOVAR(Actor, bSimulatedPawnRep),
	NATIVE_CLS_PROP_NOVAR(Actor, bRepMesh),
};

static NativeClassProperty NativeProps_Pawn[] =
{
	NATIVE_CLS_PROP_NOVAR(Pawn, AccelRate),
	NATIVE_CLS_PROP_NOVAR(Pawn, AirControl),
	NATIVE_CLS_PROP_NOVAR(Pawn, AirSpeed),
	NATIVE_CLS_PROP_NOVAR(Pawn, AlarmTag),
	NATIVE_CLS_PROP_NOVAR(Pawn, Alertness),
	NATIVE_CLS_PROP_NOVAR(Pawn, AttitudeToPlayer),
	NATIVE_CLS_PROP_NOVAR(Pawn, AvgPhysicsTime),
	NATIVE_CLS_PROP_NOVAR(Pawn, BaseEyeHeight),
	NATIVE_CLS_PROP_NOVAR(Pawn, CombatStyle),
	NATIVE_CLS_PROP_NOVAR(Pawn, DamageScaling),
	NATIVE_CLS_PROP_NOVAR(Pawn, DesiredSpeed),
	NATIVE_CLS_PROP_NOVAR(Pawn, Destination),
	NATIVE_CLS_PROP_NOVAR(Pawn, Die),
	NATIVE_CLS_PROP_NOVAR(Pawn, DieCount),
	NATIVE_CLS_PROP_NOVAR(Pawn, DropWhenKilled),
	NATIVE_CLS_PROP_NOVAR(Pawn, Enemy),
	NATIVE_CLS_PROP_NOVAR(Pawn, EyeHeight),
	NATIVE_CLS_PROP_NOVAR(Pawn, FaceTarget),
	NATIVE_CLS_PROP_NOVAR(Pawn, Floor),
	NATIVE_CLS_PROP_NOVAR(Pawn, Focus),
	NATIVE_CLS_PROP_NOVAR(Pawn, FootRegion),
	NATIVE_CLS_PROP_NOVAR(Pawn, FovAngle),
	NATIVE_CLS_PROP_NOVAR(Pawn, GroundSpeed),
	NATIVE_CLS_PROP_NOVAR(Pawn, HeadRegion),
	NATIVE_CLS_PROP_NOVAR(Pawn, Health),
	NATIVE_CLS_PROP_NOVAR(Pawn, HearingThreshold),
	NATIVE_CLS_PROP_NOVAR(Pawn, HitSound1),
	NATIVE_CLS_PROP_NOVAR(Pawn, HitSound2),
	NATIVE_CLS_PROP_NOVAR(Pawn, Intelligence),
	NATIVE_CLS_PROP_NOVAR(Pawn, ItemCount),
	NATIVE_CLS_PROP_NOVAR(Pawn, JumpZ),
	NATIVE_CLS_PROP_NOVAR(Pawn, KillCount),
	NATIVE_CLS_PROP_NOVAR(Pawn, Land),
	NATIVE_CLS_PROP_NOVAR(Pawn, LastPainSound),
	NATIVE_CLS_PROP_NOVAR(Pawn, LastSeeingPos),
	NATIVE_CLS_PROP_NOVAR(Pawn, LastSeenPos),
	NATIVE_CLS_PROP_NOVAR(Pawn, LastSeenTime),
	NATIVE_CLS_PROP_NOVAR(Pawn, MaxDesiredSpeed),
	NATIVE_CLS_PROP_NOVAR(Pawn, MaxStepHeight),
	NATIVE_CLS_PROP_NOVAR(Pawn, MeleeRange),
	NATIVE_CLS_PROP_NOVAR(Pawn, MenuName),
	NATIVE_CLS_PROP_NOVAR(Pawn, MinHitWall),
	NATIVE_CLS_PROP_NOVAR(Pawn, MoveTarget),
	NATIVE_CLS_PROP_NOVAR(Pawn, MoveTimer),
	NATIVE_CLS_PROP_NOVAR(Pawn, NameArticle),
	NATIVE_CLS_PROP_NOVAR(Pawn, NextLabel),
	NATIVE_CLS_PROP_NOVAR(Pawn, NextState),
	NATIVE_CLS_PROP_NOVAR(Pawn, OldMessageTime),
	NATIVE_CLS_PROP_NOVAR(Pawn, OrthoZoom),
	NATIVE_CLS_PROP_NOVAR(Pawn, PainTime),
	NATIVE_CLS_PROP_NOVAR(Pawn, PendingWeapon),
	NATIVE_CLS_PROP_NOVAR(Pawn, PeripheralVision),
	NATIVE_CLS_PROP_NOVAR(Pawn, PlayerReStartState),
	NATIVE_CLS_PROP_NOVAR(Pawn, PlayerReplicationInfo),
	NATIVE_CLS_PROP_NOVAR(Pawn, PlayerReplicationInfoClass),
	NATIVE_CLS_PROP_NOVAR(Pawn, ReducedDamagePct),
	NATIVE_CLS_PROP_NOVAR(Pawn, ReducedDamageType),
	NATIVE_CLS_PROP_NOVAR(Pawn, RouteCache),
	NATIVE_CLS_PROP_NOVAR(Pawn, SecretCount),
	NATIVE_CLS_PROP_NOVAR(Pawn, SelectedItem),
	NATIVE_CLS_PROP_NOVAR(Pawn, SelectionMesh),
	NATIVE_CLS_PROP_NOVAR(Pawn, Shadow),
	NATIVE_CLS_PROP_NOVAR(Pawn, SharedAlarmTag),
	NATIVE_CLS_PROP_NOVAR(Pawn, SightCounter),
	NATIVE_CLS_PROP_NOVAR(Pawn, SightRadius),
	NATIVE_CLS_PROP_NOVAR(Pawn, Skill),
	NATIVE_CLS_PROP_NOVAR(Pawn, SoundDampening),
	NATIVE_CLS_PROP_NOVAR(Pawn, SpecialGoal),
	NATIVE_CLS_PROP_NOVAR(Pawn, SpecialMesh),
	NATIVE_CLS_PROP_NOVAR(Pawn, SpecialPause),
	NATIVE_CLS_PROP_NOVAR(Pawn, SpeechTime),
	NATIVE_CLS_PROP_NOVAR(Pawn, SplashTime),
	NATIVE_CLS_PROP_NOVAR(Pawn, Spree),
	NATIVE_CLS_PROP_NOVAR(Pawn, Stimulus),
	NATIVE_CLS_PROP_NOVAR(Pawn, UnderWaterTime),
	NATIVE_CLS_PROP_NOVAR(Pawn, ViewRotation),
	NATIVE_CLS_PROP_NOVAR(Pawn, Visibility),
	NATIVE_CLS_PROP_NOVAR(Pawn, VoicePitch),
	NATIVE_CLS_PROP_NOVAR(Pawn, VoiceType),
	NATIVE_CLS_PROP_NOVAR(Pawn, WalkBob),
	NATIVE_CLS_PROP_NOVAR(Pawn, WaterSpeed),
	NATIVE_CLS_PROP_NOVAR(Pawn, WaterStep),
	NATIVE_CLS_PROP_NOVAR(Pawn, Weapon),
	NATIVE_CLS_PROP_NOVAR(Pawn, bAdvancedTactics),
	NATIVE_CLS_PROP_NOVAR(Pawn, bAltFire),
	NATIVE_CLS_PROP_NOVAR(Pawn, bAutoActivate),
	NATIVE_CLS_PROP_NOVAR(Pawn, bAvoidLedges),
	NATIVE_CLS_PROP_NOVAR(Pawn, bBehindView),
	NATIVE_CLS_PROP_NOVAR(Pawn, bCanDoSpecial),
	NATIVE_CLS_PROP_NOVAR(Pawn, bCanFly),
	NATIVE_CLS_PROP_NOVAR(Pawn, bCanJump),
	NATIVE_CLS_PROP_NOVAR(Pawn, bCanOpenDoors),
	NATIVE_CLS_PROP_NOVAR(Pawn, bCanStrafe),
	NATIVE_CLS_PROP_NOVAR(Pawn, bCanSwim),
	NATIVE_CLS_PROP_NOVAR(Pawn, bCanWalk),
	NATIVE_CLS_PROP_NOVAR(Pawn, bCountJumps),
	NATIVE_CLS_PROP_NOVAR(Pawn, bDrowning),
	NATIVE_CLS_PROP_NOVAR(Pawn, bDuck),
	NATIVE_CLS_PROP_NOVAR(Pawn, bExtra0),
	NATIVE_CLS_PROP_NOVAR(Pawn, bExtra1),
	NATIVE_CLS_PROP_NOVAR(Pawn, bExtra2),
	NATIVE_CLS_PROP_NOVAR(Pawn, bExtra3),
	NATIVE_CLS_PROP_NOVAR(Pawn, bFire),
	NATIVE_CLS_PROP_NOVAR(Pawn, bFixedStart),
	NATIVE_CLS_PROP_NOVAR(Pawn, bFreeLook),
	NATIVE_CLS_PROP_NOVAR(Pawn, bFromWall),
	NATIVE_CLS_PROP_NOVAR(Pawn, bHitSlopedWall),
	NATIVE_CLS_PROP_NOVAR(Pawn, bHunting),
	NATIVE_CLS_PROP_NOVAR(Pawn, bIsFemale),
	NATIVE_CLS_PROP_NOVAR(Pawn, bIsHuman),
	NATIVE_CLS_PROP_NOVAR(Pawn, bIsMultiSkinned),
	NATIVE_CLS_PROP_NOVAR(Pawn, bIsPlayer),
	NATIVE_CLS_PROP_NOVAR(Pawn, bIsWalking),
	NATIVE_CLS_PROP_NOVAR(Pawn, bJumpOffPawn),
	NATIVE_CLS_PROP_NOVAR(Pawn, bJustLanded),
	NATIVE_CLS_PROP_NOVAR(Pawn, bLOSflag),
	NATIVE_CLS_PROP_NOVAR(Pawn, bLook),
	NATIVE_CLS_PROP_NOVAR(Pawn, bNeverSwitchOnPickup),
	NATIVE_CLS_PROP_NOVAR(Pawn, bReducedSpeed),
	NATIVE_CLS_PROP_NOVAR(Pawn, bRun),
	NATIVE_CLS_PROP_NOVAR(Pawn, bShootSpecial),
	NATIVE_CLS_PROP_NOVAR(Pawn, bSnapLevel),
	NATIVE_CLS_PROP_NOVAR(Pawn, bStopAtLedges),
	NATIVE_CLS_PROP_NOVAR(Pawn, bStrafe),
	NATIVE_CLS_PROP_NOVAR(Pawn, bUpAndOut),
	NATIVE_CLS_PROP_NOVAR(Pawn, bUpdatingDisplay),
	NATIVE_CLS_PROP_NOVAR(Pawn, bViewTarget),
	NATIVE_CLS_PROP_NOVAR(Pawn, bWarping),
	NATIVE_CLS_PROP_NOVAR(Pawn, bZoom),
	NATIVE_CLS_PROP_NOVAR(Pawn, carriedDecoration),
	NATIVE_CLS_PROP_NOVAR(Pawn, home),
	NATIVE_CLS_PROP_NOVAR(Pawn, nextPawn),
	NATIVE_CLS_PROP_NOVAR(Pawn, noise1loudness),
	NATIVE_CLS_PROP_NOVAR(Pawn, noise1other),
	NATIVE_CLS_PROP_NOVAR(Pawn, noise1spot),
	NATIVE_CLS_PROP_NOVAR(Pawn, noise1time),
	NATIVE_CLS_PROP_NOVAR(Pawn, noise2loudness),
	NATIVE_CLS_PROP_NOVAR(Pawn, noise2other),
	NATIVE_CLS_PROP_NOVAR(Pawn, noise2spot),
	NATIVE_CLS_PROP_NOVAR(Pawn, noise2time),

	// Deus Ex additions
	NATIVE_CLS_PROP_NOVAR(Pawn, bCanGlide),
	NATIVE_CLS_PROP_NOVAR(Pawn, HealthHead),
	NATIVE_CLS_PROP_NOVAR(Pawn, HealthTorso),
	NATIVE_CLS_PROP_NOVAR(Pawn, HealthLegLeft),
	NATIVE_CLS_PROP_NOVAR(Pawn, HealthLegRight),
	NATIVE_CLS_PROP_NOVAR(Pawn, HealthArmLeft),
	NATIVE_CLS_PROP_NOVAR(Pawn, HealthArmRight),
	NATIVE_CLS_PROP_NOVAR(Pawn, bIsSpeaking),
	NATIVE_CLS_PROP_NOVAR(Pawn, bWasSpeaking),
	NATIVE_CLS_PROP_NOVAR(Pawn, lastPhoneme),
	NATIVE_CLS_PROP_NOVAR(Pawn, nextPhoneme),
	NATIVE_CLS_PROP_NOVAR(Pawn, animTimer),
	NATIVE_CLS_PROP_NOVAR(Pawn, bOnFire),
	NATIVE_CLS_PROP_NOVAR(Pawn, burnTimer),
	NATIVE_CLS_PROP_NOVAR(Pawn, AIHorizontalFov),
	NATIVE_CLS_PROP_NOVAR(Pawn, AspectRatio),
	NATIVE_CLS_PROP_NOVAR(Pawn, AngularResolution),
	NATIVE_CLS_PROP_NOVAR(Pawn, MinAngularSize),
	NATIVE_CLS_PROP_NOVAR(Pawn, VisibilityThreshold),
	NATIVE_CLS_PROP_NOVAR(Pawn, SmellThreshold),
	NATIVE_CLS_PROP_NOVAR(Pawn, Alliance),
	NATIVE_CLS_PROP_NOVAR(Pawn, AIAddViewRotation),

	// Unreal 227 additions
	NATIVE_CLS_PROP_NOVAR(Pawn, BleedingActor),
	NATIVE_CLS_PROP_NOVAR(Pawn, bIsBleeding),
	NATIVE_CLS_PROP_NOVAR(Pawn, SightDistanceMulti),
	NATIVE_CLS_PROP_NOVAR(Pawn, SightCheckType),
	NATIVE_CLS_PROP_NOVAR(Pawn, SerpentineDist),
	NATIVE_CLS_PROP_NOVAR(Pawn, SerpentineTime),
	NATIVE_CLS_PROP_NOVAR(Pawn, MovementStart),
	NATIVE_CLS_PROP_NOVAR(Pawn, bIsCrawler),
	NATIVE_CLS_PROP_NOVAR(Pawn, HuntOffDistance),
	NATIVE_CLS_PROP_NOVAR(Pawn, bDoAutoSerpentine),
};

static NativeClassProperty NativeProps_PlayerPawn[] =
{
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, AppliedBob),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Bob),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, BorrowedMouseX),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, BorrowedMouseY),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, CarcassType),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, CdTrack),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ClientUpdateTime),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ConstantGlowFog),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ConstantGlowScale),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, CurrentTimeStamp),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DefaultFOV),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DelayedCommand),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DemoViewPitch),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DemoViewYaw),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DesiredFOV),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DesiredFlashFog),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DesiredFlashScale),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DodgeClickTime),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, DodgeClickTimer),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, FailedView),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, FlashFog),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, FlashScale),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, FreeMoves),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, GameReplicationInfo),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, HUDType),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Handedness),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, InstantFlash),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, InstantFog),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, JumpSound),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, LandBob),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, LastMessageWindow),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, LastPlaySound),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, LastUpdateTime),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, MaxTimeMargin),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Misc1),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Misc2),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, MouseSensitivity),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, MouseSmoothThreshold),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, MouseZeroTime),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, MyAutoAim),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, NoPauseMessage),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, OwnCamera),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Password),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, PendingMove),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Player),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ProgressColor),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ProgressMessage),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ProgressTimeOut),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, QuickSaveString),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ReceivedSecretChecksum),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, RendMap),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, SavedMoves),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Scoring),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ScoringType),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ServerTimeStamp),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ShowFlags),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, SmoothMouseX),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, SmoothMouseY),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Song),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, SongSection),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, SpecialMenu),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, TargetEyeHeight),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, TargetViewRotation),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, TargetWeaponViewOffset),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, TimeMargin),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, Transition),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ViewTarget),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ViewingFrom),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, WeaponPriority),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ZoomLevel),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aBaseX),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aBaseY),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aBaseZ),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aExtra0),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aExtra1),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aExtra2),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aExtra3),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aExtra4),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aForward),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aLookUp),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aMouseX),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aMouseY),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aStrafe),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aTurn),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, aUp),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bAdmin),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bAlwaysMouseLook),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bAnimTransition),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bBadConnectionAlert),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bCenterView),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bCheatsEnabled),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bDelayedCommand),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bEdgeBack),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bEdgeForward),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bEdgeLeft),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bEdgeRight),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bFixedCamera),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bFrozen),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bInvertMouse),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bIsCrouching),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bIsTurning),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bIsTyping),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bJumpStatus),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bJustAltFired),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bJustFired),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bKeyboardLook),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bLookUpStairs),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bMaxMouseSmoothing),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bMessageBeep),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bMouseZeroed),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bNeverAutoSwitch),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bNoFlash),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bNoVoices),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bPressedJump),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bReadyToPlay),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bReducedVis),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bRising),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bShakeDir),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bShowMenu),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bShowScores),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bSinglePlayer),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bSnapToLevel),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bSpecialMenu),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bUpdatePosition),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bUpdating),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bWasBack),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bWasForward),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bWasLeft),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bWasRight),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bWokeUp),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bZooming),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, bobtime),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, maxshake),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, myHUD),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ngSecretSet),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, ngWorldSecret),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, shakemag),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, shaketimer),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, shakevert),
	NATIVE_CLS_PROP_NOVAR(PlayerPawn, verttimer),
};

static NativeClassProperty NativeProps_LevelInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(LevelInfo, AIProfile),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Author),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, AvgAITime),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Brightness),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, CdTrack),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, ComputerName),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Day),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, DayOfWeek),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, DefaultGameType),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, DefaultTexture),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, EngineVersion),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Game),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Hour),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, HubStackLevel),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, IdealPlayerCount),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, LevelAction),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, LevelEnterText),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, LocalizedPkg),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Millisecond),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, MinNetVersion),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Minute),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Month),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, NavigationPointList),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, NetMode),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, NextSwitchCountdown),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, NextURL),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Pauser),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, PawnList),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, PlayerDoppler),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, RecommendedEnemies),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, RecommendedTeammates),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Screenshot),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Second),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Song),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, SongSection),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, SpawnNotify),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Summary),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, TimeDilation),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, TimeSeconds),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Title),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, VisibleGroups),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, Year),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bAggressiveLOD),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bAllowFOV),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bBegunPlay),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bCheckWalkSurfaces),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bDropDetail),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bHighDetailMode),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bHumansOnly),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bLonePlayer),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bLowRes),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bNeverPrecache),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bNextItems),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bNoCheating),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bPlayersOnly),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bStartup),

	// 227 additions
	NATIVE_CLS_PROP_NOVAR(LevelInfo, bSupportsRealCrouching),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, EdBuildOpt),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, backup_Song),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, backup_SongSection),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, WhiteTexture),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, TemplateLightTex),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, EngineSubVersion),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, FootprintManager),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, ObjList),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, DynamicZonesList),
	NATIVE_CLS_PROP_NOVAR(LevelInfo, ReplicationTarget),
};

static NativeClassProperty NativeProps_Light[] =
{
	NATIVE_CLS_PROP_NOVAR(Light, ShadowMoverTags),
	NATIVE_CLS_PROP_NOVAR(Light, MoverShadowSurfs),
};

static NativeClassProperty NativeProps_Inventory[] =
{
	NATIVE_CLS_PROP_NOVAR(Inventory, AbsorptionPriority),
	NATIVE_CLS_PROP_NOVAR(Inventory, ActivateSound),
	NATIVE_CLS_PROP_NOVAR(Inventory, ArmorAbsorption),
	NATIVE_CLS_PROP_NOVAR(Inventory, AutoSwitchPriority),
	NATIVE_CLS_PROP_NOVAR(Inventory, BobDamping),
	NATIVE_CLS_PROP_NOVAR(Inventory, Charge),
	NATIVE_CLS_PROP_NOVAR(Inventory, DeActivateSound),
	NATIVE_CLS_PROP_NOVAR(Inventory, FlashCount),
	NATIVE_CLS_PROP_NOVAR(Inventory, Icon),
	NATIVE_CLS_PROP_NOVAR(Inventory, InventoryGroup),
	NATIVE_CLS_PROP_NOVAR(Inventory, ItemArticle),
	NATIVE_CLS_PROP_NOVAR(Inventory, ItemMessageClass),
	NATIVE_CLS_PROP_NOVAR(Inventory, ItemName),
	NATIVE_CLS_PROP_NOVAR(Inventory, M_Activated),
	NATIVE_CLS_PROP_NOVAR(Inventory, M_Deactivated),
	NATIVE_CLS_PROP_NOVAR(Inventory, M_Selected),
	NATIVE_CLS_PROP_NOVAR(Inventory, MaxDesireability),
	NATIVE_CLS_PROP_NOVAR(Inventory, MuzzleFlashMesh),
	NATIVE_CLS_PROP_NOVAR(Inventory, MuzzleFlashScale),
	NATIVE_CLS_PROP_NOVAR(Inventory, MuzzleFlashStyle),
	NATIVE_CLS_PROP_NOVAR(Inventory, MuzzleFlashTexture),
	NATIVE_CLS_PROP_NOVAR(Inventory, NextArmor),
	NATIVE_CLS_PROP_NOVAR(Inventory, OldFlashCount),
	NATIVE_CLS_PROP_NOVAR(Inventory, PickupMessage),
	NATIVE_CLS_PROP_NOVAR(Inventory, PickupMessageClass),
	NATIVE_CLS_PROP_NOVAR(Inventory, PickupSound),
	NATIVE_CLS_PROP_NOVAR(Inventory, PickupViewMesh),
	NATIVE_CLS_PROP_NOVAR(Inventory, PickupViewScale),
	NATIVE_CLS_PROP_NOVAR(Inventory, PlayerLastTouched),
	NATIVE_CLS_PROP_NOVAR(Inventory, PlayerViewMesh),
	NATIVE_CLS_PROP_NOVAR(Inventory, PlayerViewOffset),
	NATIVE_CLS_PROP_NOVAR(Inventory, PlayerViewScale),
	NATIVE_CLS_PROP_NOVAR(Inventory, ProtectionType1),
	NATIVE_CLS_PROP_NOVAR(Inventory, ProtectionType2),
	NATIVE_CLS_PROP_NOVAR(Inventory, RespawnSound),
	NATIVE_CLS_PROP_NOVAR(Inventory, RespawnTime),
	NATIVE_CLS_PROP_NOVAR(Inventory, StatusIcon),
	NATIVE_CLS_PROP_NOVAR(Inventory, ThirdPersonMesh),
	NATIVE_CLS_PROP_NOVAR(Inventory, ThirdPersonScale),
	NATIVE_CLS_PROP_NOVAR(Inventory, bActivatable),
	NATIVE_CLS_PROP_NOVAR(Inventory, bActive),
	NATIVE_CLS_PROP_NOVAR(Inventory, bAmbientGlow),
	NATIVE_CLS_PROP_NOVAR(Inventory, bDisplayableInv),
	NATIVE_CLS_PROP_NOVAR(Inventory, bFirstFrame),
	NATIVE_CLS_PROP_NOVAR(Inventory, bHeldItem),
	NATIVE_CLS_PROP_NOVAR(Inventory, bInstantRespawn),
	NATIVE_CLS_PROP_NOVAR(Inventory, bIsAnArmor),
	NATIVE_CLS_PROP_NOVAR(Inventory, bMuzzleFlashParticles),
	NATIVE_CLS_PROP_NOVAR(Inventory, bRotatingPickup),
	NATIVE_CLS_PROP_NOVAR(Inventory, bSleepTouch),
	NATIVE_CLS_PROP_NOVAR(Inventory, bSteadyFlash3rd),
	NATIVE_CLS_PROP_NOVAR(Inventory, bSteadyToggle),
	NATIVE_CLS_PROP_NOVAR(Inventory, bToggleSteadyFlash),
	NATIVE_CLS_PROP_NOVAR(Inventory, bTossedOut),
	NATIVE_CLS_PROP_NOVAR(Inventory, myMarker),
};

static NativeClassProperty NativeProps_PlayerReplicationInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, Deaths),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, HasFlag),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, OldName),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, PacketLoss),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, Ping),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, PlayerID),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, PlayerLocation),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, PlayerName),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, PlayerZone),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, Score),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, StartTime),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, TalkTexture),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, Team),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, TeamID),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, TeamName),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, TimeAcc),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, VoiceType),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, bAdmin),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, bFeigningDeath),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, bIsABot),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, bIsFemale),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, bIsSpectator),
	NATIVE_CLS_PROP_NOVAR(PlayerReplicationInfo, bWaitingPlayer),
};

static NativeClassProperty NativeProps_Weapon[] =
{
	NATIVE_CLS_PROP_NOVAR(Weapon, AIRating),
	NATIVE_CLS_PROP_NOVAR(Weapon, AdjustedAim),
	NATIVE_CLS_PROP_NOVAR(Weapon, AltDamageType),
	NATIVE_CLS_PROP_NOVAR(Weapon, AltFireSound),
	NATIVE_CLS_PROP_NOVAR(Weapon, AltProjectileClass),
	NATIVE_CLS_PROP_NOVAR(Weapon, AltProjectileSpeed),
	NATIVE_CLS_PROP_NOVAR(Weapon, AltRefireRate),
	NATIVE_CLS_PROP_NOVAR(Weapon, AmmoName),
	NATIVE_CLS_PROP_NOVAR(Weapon, AmmoType),
	NATIVE_CLS_PROP_NOVAR(Weapon, CockingSound),
	NATIVE_CLS_PROP_NOVAR(Weapon, DeathMessage),
	NATIVE_CLS_PROP_NOVAR(Weapon, FireOffset),
	NATIVE_CLS_PROP_NOVAR(Weapon, FireSound),
	NATIVE_CLS_PROP_NOVAR(Weapon, FiringSpeed),
	NATIVE_CLS_PROP_NOVAR(Weapon, FlareOffset),
	NATIVE_CLS_PROP_NOVAR(Weapon, FlashC),
	NATIVE_CLS_PROP_NOVAR(Weapon, FlashLength),
	NATIVE_CLS_PROP_NOVAR(Weapon, FlashO),
	NATIVE_CLS_PROP_NOVAR(Weapon, FlashS),
	NATIVE_CLS_PROP_NOVAR(Weapon, FlashTime),
	NATIVE_CLS_PROP_NOVAR(Weapon, FlashY),
	NATIVE_CLS_PROP_NOVAR(Weapon, MFTexture),
	NATIVE_CLS_PROP_NOVAR(Weapon, MaxTargetRange),
	NATIVE_CLS_PROP_NOVAR(Weapon, MessageNoAmmo),
	NATIVE_CLS_PROP_NOVAR(Weapon, Misc1Sound),
	NATIVE_CLS_PROP_NOVAR(Weapon, Misc2Sound),
	NATIVE_CLS_PROP_NOVAR(Weapon, Misc3Sound),
	NATIVE_CLS_PROP_NOVAR(Weapon, MuzzleFlare),
	NATIVE_CLS_PROP_NOVAR(Weapon, MuzzleScale),
	NATIVE_CLS_PROP_NOVAR(Weapon, MyDamageType),
	NATIVE_CLS_PROP_NOVAR(Weapon, NameColor),
	NATIVE_CLS_PROP_NOVAR(Weapon, PickupAmmoCount),
	NATIVE_CLS_PROP_NOVAR(Weapon, ProjectileClass),
	NATIVE_CLS_PROP_NOVAR(Weapon, ProjectileSpeed),
	NATIVE_CLS_PROP_NOVAR(Weapon, RefireRate),
	NATIVE_CLS_PROP_NOVAR(Weapon, ReloadCount),
	NATIVE_CLS_PROP_NOVAR(Weapon, SelectSound),
	NATIVE_CLS_PROP_NOVAR(Weapon, aimerror),
	NATIVE_CLS_PROP_NOVAR(Weapon, bAltInstantHit),
	NATIVE_CLS_PROP_NOVAR(Weapon, bAltWarnTarget),
	NATIVE_CLS_PROP_NOVAR(Weapon, bCanThrow),
	NATIVE_CLS_PROP_NOVAR(Weapon, bChangeWeapon),
	NATIVE_CLS_PROP_NOVAR(Weapon, bDrawMuzzleFlash),
	NATIVE_CLS_PROP_NOVAR(Weapon, bHideWeapon),
	NATIVE_CLS_PROP_NOVAR(Weapon, bInstantHit),
	NATIVE_CLS_PROP_NOVAR(Weapon, bLockedOn),
	NATIVE_CLS_PROP_NOVAR(Weapon, bMeleeWeapon),
	NATIVE_CLS_PROP_NOVAR(Weapon, bMuzzleFlash),
	NATIVE_CLS_PROP_NOVAR(Weapon, bOwnsCrosshair),
	NATIVE_CLS_PROP_NOVAR(Weapon, bPointing),
	NATIVE_CLS_PROP_NOVAR(Weapon, bRapidFire),
	NATIVE_CLS_PROP_NOVAR(Weapon, bRecommendAltSplashDamage),
	NATIVE_CLS_PROP_NOVAR(Weapon, bRecommendSplashDamage),
	NATIVE_CLS_PROP_NOVAR(Weapon, bSetFlashTime),
	NATIVE_CLS_PROP_NOVAR(Weapon, bSpecialIcon),
	NATIVE_CLS_PROP_NOVAR(Weapon, bSplashDamage),
	NATIVE_CLS_PROP_NOVAR(Weapon, bWarnTarget),
	NATIVE_CLS_PROP_NOVAR(Weapon, bWeaponStay),
	NATIVE_CLS_PROP_NOVAR(Weapon, bWeaponUp),
	NATIVE_CLS_PROP_NOVAR(Weapon, shakemag),
	NATIVE_CLS_PROP_NOVAR(Weapon, shaketime),
	NATIVE_CLS_PROP_NOVAR(Weapon, shakevert),
};

static NativeClassProperty NativeProps_GameInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(GameInfo, AdminPassword),
	NATIVE_CLS_PROP_NOVAR(GameInfo, AutoAim),
	NATIVE_CLS_PROP_NOVAR(GameInfo, BaseMutator),
	NATIVE_CLS_PROP_NOVAR(GameInfo, BeaconName),
	NATIVE_CLS_PROP_NOVAR(GameInfo, BotMenuType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, CurrentID),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DMMessageClass),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DamageMutator),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DeathMessageClass),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DefaultPlayerClass),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DefaultPlayerName),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DefaultPlayerState),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DefaultWeapon),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DemoBuild),
	NATIVE_CLS_PROP_NOVAR(GameInfo, DemoHasTuts),
	NATIVE_CLS_PROP_NOVAR(GameInfo, Difficulty),
	NATIVE_CLS_PROP_NOVAR(GameInfo, EnabledMutators),
	NATIVE_CLS_PROP_NOVAR(GameInfo, EnteredMessage),
	NATIVE_CLS_PROP_NOVAR(GameInfo, FailedPlaceMessage),
	NATIVE_CLS_PROP_NOVAR(GameInfo, FailedSpawnMessage),
	NATIVE_CLS_PROP_NOVAR(GameInfo, FailedTeamMessage),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GameMenuType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GameName),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GameOptionsMenuType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GamePassword),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GameReplicationInfo),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GameReplicationInfoClass),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GameSpeed),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GameUMenuType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, HUDType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, IPBanned),
	NATIVE_CLS_PROP_NOVAR(GameInfo, IPPolicies),
	NATIVE_CLS_PROP_NOVAR(GameInfo, ItemGoals),
	NATIVE_CLS_PROP_NOVAR(GameInfo, KillGoals),
	NATIVE_CLS_PROP_NOVAR(GameInfo, LeftMessage),
	NATIVE_CLS_PROP_NOVAR(GameInfo, LocalLog),
	NATIVE_CLS_PROP_NOVAR(GameInfo, LocalLogFileName),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MapListType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MapPrefix),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MaxPlayers),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MaxSpectators),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MaxedOutMessage),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MessageMutator),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MultiplayerUMenuType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MutatorClass),
	NATIVE_CLS_PROP_NOVAR(GameInfo, NameChangedMessage),
	NATIVE_CLS_PROP_NOVAR(GameInfo, NeedPassword),
	NATIVE_CLS_PROP_NOVAR(GameInfo, NumPlayers),
	NATIVE_CLS_PROP_NOVAR(GameInfo, NumSpectators),
	NATIVE_CLS_PROP_NOVAR(GameInfo, RulesMenuType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, ScoreBoardType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, SecretGoals),
	NATIVE_CLS_PROP_NOVAR(GameInfo, SentText),
	NATIVE_CLS_PROP_NOVAR(GameInfo, ServerLogName),
	NATIVE_CLS_PROP_NOVAR(GameInfo, SettingsMenuType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, SpecialDamageString),
	NATIVE_CLS_PROP_NOVAR(GameInfo, StartTime),
	NATIVE_CLS_PROP_NOVAR(GameInfo, StatLogClass),
	NATIVE_CLS_PROP_NOVAR(GameInfo, SwitchLevelMessage),
	NATIVE_CLS_PROP_NOVAR(GameInfo, WaterZoneType),
	NATIVE_CLS_PROP_NOVAR(GameInfo, WorldLog),
	NATIVE_CLS_PROP_NOVAR(GameInfo, WorldLogFileName),
	NATIVE_CLS_PROP_NOVAR(GameInfo, WrongPassword),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bAllowFOV),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bAlternateMode),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bBatchLocal),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bCanChangeSkin),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bCanViewOthers),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bClassicDeathMessages),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bCoopWeaponMode),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bDeathMatch),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bExternalBatcher),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bGameEnded),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bHumansOnly),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bLocalLog),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bLoggingGame),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bLowGore),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bMuteSpectators),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bNoCheating),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bNoMonsters),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bOverTime),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bPauseable),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bRestartLevel),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bTeamGame),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bVeryLowGore),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bWorldLog),

	// 227 Additions
	NATIVE_CLS_PROP_NOVAR(GameInfo, LastPreloginIP),
	NATIVE_CLS_PROP_NOVAR(GameInfo, LastLoginPlayerNames),
	NATIVE_CLS_PROP_NOVAR(GameInfo, LastPreloginIdentity),
	NATIVE_CLS_PROP_NOVAR(GameInfo, LastPreloginIdent),
	NATIVE_CLS_PROP_NOVAR(GameInfo, MaleGender),
	NATIVE_CLS_PROP_NOVAR(GameInfo, FemaleGender),
	NATIVE_CLS_PROP_NOVAR(GameInfo, GameRules),
	NATIVE_CLS_PROP_NOVAR(GameInfo, AccessManager),
	NATIVE_CLS_PROP_NOVAR(GameInfo, AccessManagerClass),
	NATIVE_CLS_PROP_NOVAR(GameInfo, BleedingDamageMin),
	NATIVE_CLS_PROP_NOVAR(GameInfo, BleedingDamageMax),

	NATIVE_CLS_PROP_NOVAR(GameInfo, bBleedingEnabled),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bBleedingDamageEnabled),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bAllHealthStopsBleeding),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bBandagesStopBleeding),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bMessageAdminsAliases),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bLogNewPlayerAliases),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bLogDownloadsToClient),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bHandleDownloadMessaging),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bShowRecoilAnimations),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bCastShadow),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bDecoShadows),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bCastProjectorShadows),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bUseRealtimeShadow),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bNoWalkInAir),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bProjectorDecals),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bIsSavedGame),
	NATIVE_CLS_PROP_NOVAR(GameInfo, bAlwaysEnhancedSightCheck),
};

static NativeClassProperty NativeProps_ZoneInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, AmbientBrightness),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, AmbientHue),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, AmbientSaturation),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, CutoffHz),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, DamagePerSec),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, DamageString),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, DamageType),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, Delay),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, EntryActor),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, EntrySound),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, EnvironmentMap),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ExitActor),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ExitSound),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, FogColor),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, FogDistance),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, Gain),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, LensFlare),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, LensFlareOffset),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, LensFlareScale),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, MasterGain),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, MaxCarcasses),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, MaxLightCount),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, MaxLightingPolyCount),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, MinLightCount),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, MinLightingPolyCount),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, NumCarcasses),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, SkyZone),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, SpeedOfSound),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, TexUPanSpeed),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, TexVPanSpeed),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ViewFlash),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ViewFog),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZoneFluidFriction),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZoneGravity),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZoneGroundFriction),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZoneName),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZonePlayerCount),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZonePlayerEvent),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZoneTag),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZoneTerminalVelocity),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZoneVelocity),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bBounceVelocity),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bDestructive),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bFogZone),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bGravityZone),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bKillZone),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bMoveProjectiles),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bNeutralZone),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bNoInventory),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bPainZone),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bRaytraceReverb),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bReverbZone),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bWaterZone),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, locationid),

	// 227 Additions
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, SkyZoneInfoTag),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, SkyZoneInfoLevelID),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, MinWalkableZ),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, ZoneTimeDilation),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bDistanceFogClips),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bDistanceFog),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, FogDistanceStart),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bZoneBasedFog),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, FadeTime),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, EnvironmentUScale),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, EnvironmentVScale),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, EnvironmentColor),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, DirtyShadowLevel),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, LightMapDetailLevels),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, EFXAmbients),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, VisNotify),
	NATIVE_CLS_PROP_NOVAR(ZoneInfo, bRepZoneProperties),
};

static NativeClassProperty NativeProps_Canvas[] =
{
	NATIVE_CLS_PROP_NOVAR(Canvas, BigFont),
	NATIVE_CLS_PROP_NOVAR(Canvas, ClipX),
	NATIVE_CLS_PROP_NOVAR(Canvas, ClipY),
	NATIVE_CLS_PROP_NOVAR(Canvas, CurX),
	NATIVE_CLS_PROP_NOVAR(Canvas, CurY),
	NATIVE_CLS_PROP_NOVAR(Canvas, CurYL),
	NATIVE_CLS_PROP_NOVAR(Canvas, DrawColor),
	NATIVE_CLS_PROP_NOVAR(Canvas, Font),
	NATIVE_CLS_PROP_NOVAR(Canvas, FramePtr),
	NATIVE_CLS_PROP_NOVAR(Canvas, LargeFont),
	NATIVE_CLS_PROP_NOVAR(Canvas, MedFont),
	NATIVE_CLS_PROP_NOVAR(Canvas, OrgX),
	NATIVE_CLS_PROP_NOVAR(Canvas, OrgY),
	NATIVE_CLS_PROP_NOVAR(Canvas, RenderPtr),
	NATIVE_CLS_PROP_NOVAR(Canvas, SizeX),
	NATIVE_CLS_PROP_NOVAR(Canvas, SizeY),
	NATIVE_CLS_PROP_NOVAR(Canvas, SmallFont),
	NATIVE_CLS_PROP_NOVAR(Canvas, SpaceX),
	NATIVE_CLS_PROP_NOVAR(Canvas, SpaceY),
	NATIVE_CLS_PROP_NOVAR(Canvas, Style),
	NATIVE_CLS_PROP_NOVAR(Canvas, Viewport),
	NATIVE_CLS_PROP_NOVAR(Canvas, Z),
	NATIVE_CLS_PROP_NOVAR(Canvas, bCenter),
	NATIVE_CLS_PROP_NOVAR(Canvas, bNoSmooth),
};

static NativeClassProperty NativeProps_SavedMove[] =
{
	NATIVE_CLS_PROP_NOVAR(SavedMove, Delta),
	NATIVE_CLS_PROP_NOVAR(SavedMove, DodgeMove),
	NATIVE_CLS_PROP_NOVAR(SavedMove, NextMove),
	NATIVE_CLS_PROP_NOVAR(SavedMove, TimeStamp),
	NATIVE_CLS_PROP_NOVAR(SavedMove, bAltFire),
	NATIVE_CLS_PROP_NOVAR(SavedMove, bDuck),
	NATIVE_CLS_PROP_NOVAR(SavedMove, bFire),
	NATIVE_CLS_PROP_NOVAR(SavedMove, bForceAltFire),
	NATIVE_CLS_PROP_NOVAR(SavedMove, bForceFire),
	NATIVE_CLS_PROP_NOVAR(SavedMove, bPressedJump),
	NATIVE_CLS_PROP_NOVAR(SavedMove, bRun),
};

static NativeClassProperty NativeProps_StatLog[] =
{
	NATIVE_CLS_PROP_NOVAR(StatLog, Context),
	NATIVE_CLS_PROP_NOVAR(StatLog, DecoderRingURL),
	NATIVE_CLS_PROP_NOVAR(StatLog, GameCreator),
	NATIVE_CLS_PROP_NOVAR(StatLog, GameCreatorURL),
	NATIVE_CLS_PROP_NOVAR(StatLog, GameName),
	NATIVE_CLS_PROP_NOVAR(StatLog, LocalBatcherParams),
	NATIVE_CLS_PROP_NOVAR(StatLog, LocalBatcherURL),
	NATIVE_CLS_PROP_NOVAR(StatLog, LocalLogDir),
	NATIVE_CLS_PROP_NOVAR(StatLog, LocalStandard),
	NATIVE_CLS_PROP_NOVAR(StatLog, LocalStatsURL),
	NATIVE_CLS_PROP_NOVAR(StatLog, LogInfoURL),
	NATIVE_CLS_PROP_NOVAR(StatLog, LogVersion),
	NATIVE_CLS_PROP_NOVAR(StatLog, TimeStamp),
	NATIVE_CLS_PROP_NOVAR(StatLog, WorldBatcherParams),
	NATIVE_CLS_PROP_NOVAR(StatLog, WorldBatcherURL),
	NATIVE_CLS_PROP_NOVAR(StatLog, WorldLogDir),
	NATIVE_CLS_PROP_NOVAR(StatLog, WorldStandard),
	NATIVE_CLS_PROP_NOVAR(StatLog, WorldStatsURL),
	NATIVE_CLS_PROP_NOVAR(StatLog, bWorld),
	NATIVE_CLS_PROP_NOVAR(StatLog, bWorldBatcherError),
};

static NativeClassProperty NativeProps_Texture[] =
{
	NATIVE_CLS_PROP_NOVAR(Texture, Accumulator),
	NATIVE_CLS_PROP_NOVAR(Texture, Alpha),
	NATIVE_CLS_PROP_NOVAR(Texture, AnimCurrent),
	NATIVE_CLS_PROP_NOVAR(Texture, AnimNext),
	NATIVE_CLS_PROP_NOVAR(Texture, BumpMap),
	NATIVE_CLS_PROP_NOVAR(Texture, CompFormat),
	NATIVE_CLS_PROP_NOVAR(Texture, CompMips),
	NATIVE_CLS_PROP_NOVAR(Texture, DetailTexture),
	NATIVE_CLS_PROP_NOVAR(Texture, Diffuse),
	NATIVE_CLS_PROP_NOVAR(Texture, DrawScale),
	NATIVE_CLS_PROP_NOVAR(Texture, FootstepSound),
	NATIVE_CLS_PROP_NOVAR(Texture, Friction),
	NATIVE_CLS_PROP_NOVAR(Texture, HitSound),
	NATIVE_CLS_PROP_NOVAR(Texture, LODSet),
	NATIVE_CLS_PROP_NOVAR(Texture, MacroTexture),
	NATIVE_CLS_PROP_NOVAR(Texture, MaxFrameRate),
	NATIVE_CLS_PROP_NOVAR(Texture, MinFrameRate),
	NATIVE_CLS_PROP_NOVAR(Texture, MipMult),
	NATIVE_CLS_PROP_NOVAR(Texture, Mips),
	NATIVE_CLS_PROP_NOVAR(Texture, PrimeCount),
	NATIVE_CLS_PROP_NOVAR(Texture, PrimeCurrent),
	NATIVE_CLS_PROP_NOVAR(Texture, Specular),
	NATIVE_CLS_PROP_NOVAR(Texture, bAutoUPan),
	NATIVE_CLS_PROP_NOVAR(Texture, bAutoVPan),
	NATIVE_CLS_PROP_NOVAR(Texture, bBigWavy),
	NATIVE_CLS_PROP_NOVAR(Texture, bCloudWavy),
	NATIVE_CLS_PROP_NOVAR(Texture, bDirtyShadows),
	NATIVE_CLS_PROP_NOVAR(Texture, bEnvironment),
	NATIVE_CLS_PROP_NOVAR(Texture, bFakeBackdrop),
	NATIVE_CLS_PROP_NOVAR(Texture, bGouraud),
	NATIVE_CLS_PROP_NOVAR(Texture, bHasComp),
	NATIVE_CLS_PROP_NOVAR(Texture, bHighColorQuality),
	NATIVE_CLS_PROP_NOVAR(Texture, bHighLedge),
	NATIVE_CLS_PROP_NOVAR(Texture, bHighShadowDetail),
	NATIVE_CLS_PROP_NOVAR(Texture, bHighTextureQuality),
	NATIVE_CLS_PROP_NOVAR(Texture, bInvisible),
	NATIVE_CLS_PROP_NOVAR(Texture, bLowShadowDetail),
	NATIVE_CLS_PROP_NOVAR(Texture, bMasked),
	NATIVE_CLS_PROP_NOVAR(Texture, bMirrored),
	NATIVE_CLS_PROP_NOVAR(Texture, bModulate),
	NATIVE_CLS_PROP_NOVAR(Texture, bNoMerge),
	NATIVE_CLS_PROP_NOVAR(Texture, bNoSmooth),
	NATIVE_CLS_PROP_NOVAR(Texture, bNotSolid),
	NATIVE_CLS_PROP_NOVAR(Texture, bParametric),
	NATIVE_CLS_PROP_NOVAR(Texture, bPortal),
	NATIVE_CLS_PROP_NOVAR(Texture, bRealtime),
	NATIVE_CLS_PROP_NOVAR(Texture, bRealtimeChanged),
	NATIVE_CLS_PROP_NOVAR(Texture, bSemisolid),
	NATIVE_CLS_PROP_NOVAR(Texture, bSmallWavy),
	NATIVE_CLS_PROP_NOVAR(Texture, bSpecialLit),
	NATIVE_CLS_PROP_NOVAR(Texture, bTransparent),
	NATIVE_CLS_PROP_NOVAR(Texture, bTwoSided),
	NATIVE_CLS_PROP_NOVAR(Texture, bUnlit),
	NATIVE_CLS_PROP_NOVAR(Texture, bWaterWavy),
	NATIVE_CLS_PROP_NOVAR(Texture, bX2),
	NATIVE_CLS_PROP_NOVAR(Texture, bX3),
	NATIVE_CLS_PROP_NOVAR(Texture, bX4),
	NATIVE_CLS_PROP_NOVAR(Texture, bX5),
	NATIVE_CLS_PROP_NOVAR(Texture, bX6),
	NATIVE_CLS_PROP_NOVAR(Texture, bX7),
};

static NativeClassProperty NativeProps_Ammo[] =
{
	NATIVE_CLS_PROP_NOVAR(Ammo, AmmoAmount),
	NATIVE_CLS_PROP_NOVAR(Ammo, MaxAmmo),
	NATIVE_CLS_PROP_NOVAR(Ammo, PAmmo),
	NATIVE_CLS_PROP_NOVAR(Ammo, ParentAmmo),
	NATIVE_CLS_PROP_NOVAR(Ammo, UsedInWeaponSlot),
};

static NativeClassProperty NativeProps_NavigationPoint[] =
{
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, ExtraCost),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, Paths),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, PrunedPaths),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, RouteCache),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, VisNoReachPaths),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bAutoBuilt),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bEndPoint),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bEndPointOnly),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bNeverUseStrafing),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bOneWayPath),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bPlayerOnly),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bSpecialCost),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bTwoWay),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, bestPathWeight),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, cost),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, nextNavigationPoint),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, nextOrdered),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, ownerTeam),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, prevOrdered),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, previousPath),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, startPath),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, taken),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, upstreamPaths),
	NATIVE_CLS_PROP_NOVAR(NavigationPoint, visitedWeight),
};

static NativeClassProperty NativeProps_Mutator[] =
{
	NATIVE_CLS_PROP_NOVAR(Mutator, DefaultWeapon),
	NATIVE_CLS_PROP_NOVAR(Mutator, NextDamageMutator),
	NATIVE_CLS_PROP_NOVAR(Mutator, NextHUDMutator),
	NATIVE_CLS_PROP_NOVAR(Mutator, NextMessageMutator),
	NATIVE_CLS_PROP_NOVAR(Mutator, NextMutator),
	NATIVE_CLS_PROP_NOVAR(Mutator, bHUDMutator),
};

static NativeClassProperty NativeProps_Mover[] =
{
	NATIVE_CLS_PROP_NOVAR(Mover, BasePos),
	NATIVE_CLS_PROP_NOVAR(Mover, BaseRot),
	NATIVE_CLS_PROP_NOVAR(Mover, BrushRaytraceKey),
	NATIVE_CLS_PROP_NOVAR(Mover, BumpEvent),
	NATIVE_CLS_PROP_NOVAR(Mover, BumpType),
	NATIVE_CLS_PROP_NOVAR(Mover, ClientUpdate),
	NATIVE_CLS_PROP_NOVAR(Mover, ClosedSound),
	NATIVE_CLS_PROP_NOVAR(Mover, ClosingSound),
	NATIVE_CLS_PROP_NOVAR(Mover, DamageThreshold),
	NATIVE_CLS_PROP_NOVAR(Mover, DelayTime),
	NATIVE_CLS_PROP_NOVAR(Mover, EncroachDamage),
	NATIVE_CLS_PROP_NOVAR(Mover, Follower),
	NATIVE_CLS_PROP_NOVAR(Mover, KeyNum),
	NATIVE_CLS_PROP_NOVAR(Mover, KeyPos),
	NATIVE_CLS_PROP_NOVAR(Mover, KeyRot),
	NATIVE_CLS_PROP_NOVAR(Mover, Leader),
	NATIVE_CLS_PROP_NOVAR(Mover, MoveAmbientSound),
	NATIVE_CLS_PROP_NOVAR(Mover, MoveTime),
	NATIVE_CLS_PROP_NOVAR(Mover, MoverEncroachType),
	NATIVE_CLS_PROP_NOVAR(Mover, MoverGlideType),
	NATIVE_CLS_PROP_NOVAR(Mover, NumKeys),
	NATIVE_CLS_PROP_NOVAR(Mover, OldPos),
	NATIVE_CLS_PROP_NOVAR(Mover, OldPrePivot),
	NATIVE_CLS_PROP_NOVAR(Mover, OldRot),
	NATIVE_CLS_PROP_NOVAR(Mover, OpenedSound),
	NATIVE_CLS_PROP_NOVAR(Mover, OpeningSound),
	NATIVE_CLS_PROP_NOVAR(Mover, OtherTime),
	NATIVE_CLS_PROP_NOVAR(Mover, PlayerBumpEvent),
	NATIVE_CLS_PROP_NOVAR(Mover, PrevKeyNum),
	NATIVE_CLS_PROP_NOVAR(Mover, RealPosition),
	NATIVE_CLS_PROP_NOVAR(Mover, RealRotation),
	NATIVE_CLS_PROP_NOVAR(Mover, RecommendedTrigger),
	NATIVE_CLS_PROP_NOVAR(Mover, ReturnGroup),
	NATIVE_CLS_PROP_NOVAR(Mover, SavedPos),
	NATIVE_CLS_PROP_NOVAR(Mover, SavedRot),
	NATIVE_CLS_PROP_NOVAR(Mover, SavedTrigger),
	NATIVE_CLS_PROP_NOVAR(Mover, SimInterpolate),
	NATIVE_CLS_PROP_NOVAR(Mover, SimOldPos),
	NATIVE_CLS_PROP_NOVAR(Mover, SimOldRotPitch),
	NATIVE_CLS_PROP_NOVAR(Mover, SimOldRotRoll),
	NATIVE_CLS_PROP_NOVAR(Mover, SimOldRotYaw),
	NATIVE_CLS_PROP_NOVAR(Mover, StayOpenTime),
	NATIVE_CLS_PROP_NOVAR(Mover, TriggerActor),
	NATIVE_CLS_PROP_NOVAR(Mover, TriggerActor2),
	NATIVE_CLS_PROP_NOVAR(Mover, WaitingPawn),
	NATIVE_CLS_PROP_NOVAR(Mover, WorldRaytraceKey),
	NATIVE_CLS_PROP_NOVAR(Mover, bClientPause),
	NATIVE_CLS_PROP_NOVAR(Mover, bDamageTriggered),
	NATIVE_CLS_PROP_NOVAR(Mover, bDelaying),
	NATIVE_CLS_PROP_NOVAR(Mover, bDynamicLightMover),
	NATIVE_CLS_PROP_NOVAR(Mover, bOpening),
	NATIVE_CLS_PROP_NOVAR(Mover, bPlayerOnly),
	NATIVE_CLS_PROP_NOVAR(Mover, bSlave),
	NATIVE_CLS_PROP_NOVAR(Mover, bTriggerOnceOnly),
	NATIVE_CLS_PROP_NOVAR(Mover, bUseTriggered),
	NATIVE_CLS_PROP_NOVAR(Mover, myMarker),
	NATIVE_CLS_PROP_NOVAR(Mover, numTriggerEvents),
};

static NativeClassProperty NativeProps_HUD[] =
{
	NATIVE_CLS_PROP_NOVAR(HUD, Crosshair),
	NATIVE_CLS_PROP_NOVAR(HUD, HUDConfigWindowType),
	NATIVE_CLS_PROP_NOVAR(HUD, HUDMutator),
	NATIVE_CLS_PROP_NOVAR(HUD, HudMode),
	NATIVE_CLS_PROP_NOVAR(HUD, MainMenu),
	NATIVE_CLS_PROP_NOVAR(HUD, MainMenuType),
	NATIVE_CLS_PROP_NOVAR(HUD, PlayerOwner),
	NATIVE_CLS_PROP_NOVAR(HUD, WhiteColor),
};

static NativeClassProperty NativeProps_Decoration[] =
{
	NATIVE_CLS_PROP_NOVAR(Decoration, EffectWhenDestroyed),
	NATIVE_CLS_PROP_NOVAR(Decoration, EndPushSound),
	NATIVE_CLS_PROP_NOVAR(Decoration, PushSound),
	NATIVE_CLS_PROP_NOVAR(Decoration, bBobbing),
	NATIVE_CLS_PROP_NOVAR(Decoration, bOnlyTriggerable),
	NATIVE_CLS_PROP_NOVAR(Decoration, bPushSoundPlaying),
	NATIVE_CLS_PROP_NOVAR(Decoration, bPushable),
	NATIVE_CLS_PROP_NOVAR(Decoration, bSplash),
	NATIVE_CLS_PROP_NOVAR(Decoration, bWasCarried),
	NATIVE_CLS_PROP_NOVAR(Decoration, content2),
	NATIVE_CLS_PROP_NOVAR(Decoration, content3),
	NATIVE_CLS_PROP_NOVAR(Decoration, contents),
	NATIVE_CLS_PROP_NOVAR(Decoration, numLandings),
};

static NativeClassProperty NativeProps_TestInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(TestInfo, MyArray),
	NATIVE_CLS_PROP_NOVAR(TestInfo, ST),
	NATIVE_CLS_PROP_NOVAR(TestInfo, TestRepStr),
	NATIVE_CLS_PROP_NOVAR(TestInfo, bBool1),
	NATIVE_CLS_PROP_NOVAR(TestInfo, bBool2),
	NATIVE_CLS_PROP_NOVAR(TestInfo, bFalse1),
	NATIVE_CLS_PROP_NOVAR(TestInfo, bFalse2),
	NATIVE_CLS_PROP_NOVAR(TestInfo, bTrue1),
	NATIVE_CLS_PROP_NOVAR(TestInfo, bTrue2),
	NATIVE_CLS_PROP_NOVAR(TestInfo, ppp),
	NATIVE_CLS_PROP_NOVAR(TestInfo, sxx),
	NATIVE_CLS_PROP_NOVAR(TestInfo, v1),
	NATIVE_CLS_PROP_NOVAR(TestInfo, v2),
	NATIVE_CLS_PROP_NOVAR(TestInfo, xnum),
};

static NativeClassProperty NativeProps_GameReplicationInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, AdminEmail),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, AdminName),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, ElapsedTime),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, GameClass),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, GameEndedComments),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, GameName),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, MOTDLine1),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, MOTDLine2),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, MOTDLine3),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, MOTDLine4),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, NumPlayers),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, PRIArray),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, Region),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, RemainingMinute),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, RemainingTime),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, SecondCount),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, ServerName),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, ShortName),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, SumFrags),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, UpdateTimer),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, bClassicDeathMessages),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, bStopCountDown),
	NATIVE_CLS_PROP_NOVAR(GameReplicationInfo, bTeamGame),
};

static NativeClassProperty NativeProps_Menu[] =
{
	NATIVE_CLS_PROP_NOVAR(Menu, CenterString),
	NATIVE_CLS_PROP_NOVAR(Menu, DisabledString),
	NATIVE_CLS_PROP_NOVAR(Menu, EnabledString),
	NATIVE_CLS_PROP_NOVAR(Menu, HelpMessage),
	NATIVE_CLS_PROP_NOVAR(Menu, LeftString),
	NATIVE_CLS_PROP_NOVAR(Menu, MenuLength),
	NATIVE_CLS_PROP_NOVAR(Menu, MenuList),
	NATIVE_CLS_PROP_NOVAR(Menu, MenuTitle),
	NATIVE_CLS_PROP_NOVAR(Menu, NoString),
	NATIVE_CLS_PROP_NOVAR(Menu, ParentMenu),
	NATIVE_CLS_PROP_NOVAR(Menu, PlayerOwner),
	NATIVE_CLS_PROP_NOVAR(Menu, RightString),
	NATIVE_CLS_PROP_NOVAR(Menu, Selection),
	NATIVE_CLS_PROP_NOVAR(Menu, YesString),
	NATIVE_CLS_PROP_NOVAR(Menu, bConfigChanged),
	NATIVE_CLS_PROP_NOVAR(Menu, bExitAllMenus),
};

static NativeClassProperty NativeProps_LiftExit[] =
{
	NATIVE_CLS_PROP_NOVAR(LiftExit, LastTriggerTime),
	NATIVE_CLS_PROP_NOVAR(LiftExit, LiftTag),
	NATIVE_CLS_PROP_NOVAR(LiftExit, LiftTrigger),
	NATIVE_CLS_PROP_NOVAR(LiftExit, MyLift),
	NATIVE_CLS_PROP_NOVAR(LiftExit, RecommendedTrigger),
};

static NativeClassProperty NativeProps_Trigger[] =
{
	NATIVE_CLS_PROP_NOVAR(Trigger, ClassProximityType),
	NATIVE_CLS_PROP_NOVAR(Trigger, DamageThreshold),
	NATIVE_CLS_PROP_NOVAR(Trigger, Message),
	NATIVE_CLS_PROP_NOVAR(Trigger, ReTriggerDelay),
	NATIVE_CLS_PROP_NOVAR(Trigger, RepeatTriggerTime),
	NATIVE_CLS_PROP_NOVAR(Trigger, TriggerActor),
	NATIVE_CLS_PROP_NOVAR(Trigger, TriggerActor2),
	NATIVE_CLS_PROP_NOVAR(Trigger, TriggerTime),
	NATIVE_CLS_PROP_NOVAR(Trigger, TriggerType),
	NATIVE_CLS_PROP_NOVAR(Trigger, bInitiallyActive),
	NATIVE_CLS_PROP_NOVAR(Trigger, bTriggerOnceOnly),
};

static NativeClassProperty NativeProps_Player[] =
{
	NATIVE_CLS_PROP_NOVAR(Player, Actor),
	NATIVE_CLS_PROP_NOVAR(Player, ConfiguredInternetSpeed),
	NATIVE_CLS_PROP_NOVAR(Player, ConfiguredLanSpeed),
	NATIVE_CLS_PROP_NOVAR(Player, Console),
	NATIVE_CLS_PROP_NOVAR(Player, CurrentNetSpeed),
	NATIVE_CLS_PROP_NOVAR(Player, SelectedCursor),
	NATIVE_CLS_PROP_NOVAR(Player, WindowsMouseX),
	NATIVE_CLS_PROP_NOVAR(Player, WindowsMouseY),
	NATIVE_CLS_PROP_NOVAR(Player, bShowWindowsMouse),
	NATIVE_CLS_PROP_NOVAR(Player, bSuspendPrecaching),
	NATIVE_CLS_PROP_NOVAR(Player, bWindowsMouseAvailable),
	NATIVE_CLS_PROP_NOVAR(Player, vfExec),
	NATIVE_CLS_PROP_NOVAR(Player, vfOut),
};

static NativeClassProperty NativeProps_LocalMessage[] =
{
	NATIVE_CLS_PROP_NOVAR(LocalMessage, ChildMessage),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, DrawColor),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, Lifetime),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, XPos),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, YPos),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bBeep),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bCenter),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bComplexString),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bFadeMessage),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bFromBottom),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bIsConsoleMessage),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bIsSpecial),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bIsUnique),
	NATIVE_CLS_PROP_NOVAR(LocalMessage, bOffsetYPos),
};

static NativeClassProperty NativeProps_locationid[] =
{
	NATIVE_CLS_PROP_NOVAR(locationid, LocationName),
	NATIVE_CLS_PROP_NOVAR(locationid, NextLocation),
	NATIVE_CLS_PROP_NOVAR(locationid, Radius),
};

static NativeClassProperty NativeProps_Carcass[] =
{
	NATIVE_CLS_PROP_NOVAR(Carcass, Bugs),
	NATIVE_CLS_PROP_NOVAR(Carcass, CumulativeDamage),
	NATIVE_CLS_PROP_NOVAR(Carcass, PlayerOwner),
	NATIVE_CLS_PROP_NOVAR(Carcass, bDecorative),
	NATIVE_CLS_PROP_NOVAR(Carcass, bPlayerCarcass),
	NATIVE_CLS_PROP_NOVAR(Carcass, bReducedHeight),
	NATIVE_CLS_PROP_NOVAR(Carcass, bSlidingCarcass),
	NATIVE_CLS_PROP_NOVAR(Carcass, flies),
	NATIVE_CLS_PROP_NOVAR(Carcass, rats),
};

static NativeClassProperty NativeProps_InterpolationPoint[] =
{
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, FovModifier),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, GameSpeedModifier),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, Next),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, Position),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, Prev),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, RateModifier),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, ScreenFlashFog),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, ScreenFlashScale),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, bEndOfPath),
	NATIVE_CLS_PROP_NOVAR(InterpolationPoint, bSkipNextPath),
};

static NativeClassProperty NativeProps_Projectile[] =
{
	NATIVE_CLS_PROP_NOVAR(Projectile, Damage),
	NATIVE_CLS_PROP_NOVAR(Projectile, ExploWallOut),
	NATIVE_CLS_PROP_NOVAR(Projectile, ExplosionDecal),
	NATIVE_CLS_PROP_NOVAR(Projectile, ImpactSound),
	NATIVE_CLS_PROP_NOVAR(Projectile, MaxSpeed),
	NATIVE_CLS_PROP_NOVAR(Projectile, MiscSound),
	NATIVE_CLS_PROP_NOVAR(Projectile, MomentumTransfer),
	NATIVE_CLS_PROP_NOVAR(Projectile, MyDamageType),
	NATIVE_CLS_PROP_NOVAR(Projectile, SpawnSound),
	NATIVE_CLS_PROP_NOVAR(Projectile, speed),
};

static NativeClassProperty NativeProps_Teleporter[] =
{
	NATIVE_CLS_PROP_NOVAR(Teleporter, LastFired),
	NATIVE_CLS_PROP_NOVAR(Teleporter, ProductRequired),
	NATIVE_CLS_PROP_NOVAR(Teleporter, TargetVelocity),
	NATIVE_CLS_PROP_NOVAR(Teleporter, TriggerActor),
	NATIVE_CLS_PROP_NOVAR(Teleporter, TriggerActor2),
	NATIVE_CLS_PROP_NOVAR(Teleporter, URL),
	NATIVE_CLS_PROP_NOVAR(Teleporter, bChangesVelocity),
	NATIVE_CLS_PROP_NOVAR(Teleporter, bChangesYaw),
	NATIVE_CLS_PROP_NOVAR(Teleporter, bEnabled),
	NATIVE_CLS_PROP_NOVAR(Teleporter, bReversesX),
	NATIVE_CLS_PROP_NOVAR(Teleporter, bReversesY),
	NATIVE_CLS_PROP_NOVAR(Teleporter, bReversesZ),
};

static NativeClassProperty NativeProps_Palette[] =
{
	NATIVE_CLS_PROP_NOVAR(Palette, Colors),
};

static NativeClassProperty NativeProps_SpawnNotify[] =
{
	NATIVE_CLS_PROP_NOVAR(SpawnNotify, ActorClass),
	NATIVE_CLS_PROP_NOVAR(SpawnNotify, Next),
};

static NativeClassProperty NativeProps_Fragment[] =
{
	NATIVE_CLS_PROP_NOVAR(Fragment, Fragments),
	NATIVE_CLS_PROP_NOVAR(Fragment, bFirstHit),
	NATIVE_CLS_PROP_NOVAR(Fragment, numFragmentTypes),
};

static NativeClassProperty NativeProps_WarpZoneInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, Destinations),
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, OtherSideActor),
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, OtherSideLevel),
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, OtherSideURL),
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, ThisTag),
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, WarpCoords),
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, bNoTeleFrag),
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, iWarpZone),
	NATIVE_CLS_PROP_NOVAR(WarpZoneInfo, numDestinations),
};

static NativeClassProperty NativeProps_Console[] =
{
	NATIVE_CLS_PROP_NOVAR(Console, AvgText),
	NATIVE_CLS_PROP_NOVAR(Console, Border),
	NATIVE_CLS_PROP_NOVAR(Console, BorderLines),
	NATIVE_CLS_PROP_NOVAR(Console, BorderPixels),
	NATIVE_CLS_PROP_NOVAR(Console, BorderSize),
	NATIVE_CLS_PROP_NOVAR(Console, ConBackground),
	NATIVE_CLS_PROP_NOVAR(Console, ConnectingMessage),
	NATIVE_CLS_PROP_NOVAR(Console, ConsoleDest),
	NATIVE_CLS_PROP_NOVAR(Console, ConsoleLines),
	NATIVE_CLS_PROP_NOVAR(Console, ConsolePos),
	NATIVE_CLS_PROP_NOVAR(Console, ExtraTime),
	NATIVE_CLS_PROP_NOVAR(Console, FrameCount),
	NATIVE_CLS_PROP_NOVAR(Console, FrameRateText),
	NATIVE_CLS_PROP_NOVAR(Console, FrameX),
	NATIVE_CLS_PROP_NOVAR(Console, FrameY),
	NATIVE_CLS_PROP_NOVAR(Console, FramesText),
	NATIVE_CLS_PROP_NOVAR(Console, History),
	NATIVE_CLS_PROP_NOVAR(Console, HistoryBot),
	NATIVE_CLS_PROP_NOVAR(Console, HistoryCur),
	NATIVE_CLS_PROP_NOVAR(Console, HistoryTop),
	NATIVE_CLS_PROP_NOVAR(Console, LastFrameTime),
	NATIVE_CLS_PROP_NOVAR(Console, LastSecFPS),
	NATIVE_CLS_PROP_NOVAR(Console, LastSecText),
	NATIVE_CLS_PROP_NOVAR(Console, LastSecondFrameCount),
	NATIVE_CLS_PROP_NOVAR(Console, LastSecondStartTime),
	NATIVE_CLS_PROP_NOVAR(Console, LoadingMessage),
	NATIVE_CLS_PROP_NOVAR(Console, MaxFPS),
	NATIVE_CLS_PROP_NOVAR(Console, MaxText),
	NATIVE_CLS_PROP_NOVAR(Console, MinFPS),
	NATIVE_CLS_PROP_NOVAR(Console, MinText),
	NATIVE_CLS_PROP_NOVAR(Console, MsgPlayer),
	NATIVE_CLS_PROP_NOVAR(Console, MsgText),
	NATIVE_CLS_PROP_NOVAR(Console, MsgTick),
	NATIVE_CLS_PROP_NOVAR(Console, MsgTickTime),
	NATIVE_CLS_PROP_NOVAR(Console, MsgTime),
	NATIVE_CLS_PROP_NOVAR(Console, MsgType),
	NATIVE_CLS_PROP_NOVAR(Console, PausedMessage),
	NATIVE_CLS_PROP_NOVAR(Console, PrecachingMessage),
	NATIVE_CLS_PROP_NOVAR(Console, SavingMessage),
	NATIVE_CLS_PROP_NOVAR(Console, Scrollback),
	NATIVE_CLS_PROP_NOVAR(Console, SecondsText),
	NATIVE_CLS_PROP_NOVAR(Console, StartTime),
	NATIVE_CLS_PROP_NOVAR(Console, TextLines),
	NATIVE_CLS_PROP_NOVAR(Console, TimeDemoFont),
	NATIVE_CLS_PROP_NOVAR(Console, TopLine),
	NATIVE_CLS_PROP_NOVAR(Console, TypedStr),
	NATIVE_CLS_PROP_NOVAR(Console, Viewport),
	NATIVE_CLS_PROP_NOVAR(Console, bNoDrawWorld),
	NATIVE_CLS_PROP_NOVAR(Console, bNoStuff),
	NATIVE_CLS_PROP_NOVAR(Console, bRestartTimeDemo),
	NATIVE_CLS_PROP_NOVAR(Console, bSaveTimeDemoToFile),
	NATIVE_CLS_PROP_NOVAR(Console, bStartTimeDemo),
	NATIVE_CLS_PROP_NOVAR(Console, bTimeDemo),
	NATIVE_CLS_PROP_NOVAR(Console, bTyping),
	NATIVE_CLS_PROP_NOVAR(Console, fpsText),
	NATIVE_CLS_PROP_NOVAR(Console, numLines),
	NATIVE_CLS_PROP_NOVAR(Console, vtblOut),
};

static NativeClassProperty NativeProps_PlayerStart[] =
{
	NATIVE_CLS_PROP_NOVAR(PlayerStart, TeamNumber),
	NATIVE_CLS_PROP_NOVAR(PlayerStart, bCoopStart),
	NATIVE_CLS_PROP_NOVAR(PlayerStart, bEnabled),
	NATIVE_CLS_PROP_NOVAR(PlayerStart, bSinglePlayerStart),
};

static NativeClassProperty NativeProps_Pickup[] =
{
	NATIVE_CLS_PROP_NOVAR(Pickup, ExpireMessage),
	NATIVE_CLS_PROP_NOVAR(Pickup, Inv),
	NATIVE_CLS_PROP_NOVAR(Pickup, NumCopies),
	NATIVE_CLS_PROP_NOVAR(Pickup, bAutoActivate),
	NATIVE_CLS_PROP_NOVAR(Pickup, bCanActivate),
	NATIVE_CLS_PROP_NOVAR(Pickup, bCanHaveMultipleCopies),
};

static NativeClassProperty NativeProps_Brush[] =
{
	NATIVE_CLS_PROP_NOVAR(Brush, BrushColor),
	NATIVE_CLS_PROP_NOVAR(Brush, CsgOper),
	NATIVE_CLS_PROP_NOVAR(Brush, MainScale),
	NATIVE_CLS_PROP_NOVAR(Brush, PolyFlags),
	NATIVE_CLS_PROP_NOVAR(Brush, PostPivot),
	NATIVE_CLS_PROP_NOVAR(Brush, PostScale),
	NATIVE_CLS_PROP_NOVAR(Brush, TempScale),
	NATIVE_CLS_PROP_NOVAR(Brush, UnusedLightMesh),
	NATIVE_CLS_PROP_NOVAR(Brush, bColored),
};

static NativeClassProperty NativeProps_ScoreBoard[] =
{
	NATIVE_CLS_PROP_NOVAR(ScoreBoard, OwnerHUD),
	NATIVE_CLS_PROP_NOVAR(ScoreBoard, RegFont),
};

static NativeClassProperty NativeProps_Spectator[] =
{
	NATIVE_CLS_PROP_NOVAR(Spectator, bChaseCam),
};

static NativeClassProperty NativeProps_InventorySpot[] =
{
	NATIVE_CLS_PROP_NOVAR(InventorySpot, markedItem),
};

static NativeClassProperty NativeProps_Decal[] =
{
	NATIVE_CLS_PROP_NOVAR(Decal, LastRenderedTime),
	NATIVE_CLS_PROP_NOVAR(Decal, MultiDecalLevel),
	NATIVE_CLS_PROP_NOVAR(Decal, SurfList),
};

static NativeClassProperty NativeProps_PatrolPoint[] =
{
	NATIVE_CLS_PROP_NOVAR(PatrolPoint, AnimCount),
	NATIVE_CLS_PROP_NOVAR(PatrolPoint, NextPatrolPoint),
	NATIVE_CLS_PROP_NOVAR(PatrolPoint, Nextpatrol),
	NATIVE_CLS_PROP_NOVAR(PatrolPoint, PatrolAnim),
	NATIVE_CLS_PROP_NOVAR(PatrolPoint, PatrolSound),
	NATIVE_CLS_PROP_NOVAR(PatrolPoint, lookDir),
	NATIVE_CLS_PROP_NOVAR(PatrolPoint, numAnims),
	NATIVE_CLS_PROP_NOVAR(PatrolPoint, pausetime),
};

static NativeClassProperty NativeProps_Counter[] =
{
	NATIVE_CLS_PROP_NOVAR(Counter, CompleteMessage),
	NATIVE_CLS_PROP_NOVAR(Counter, CountMessage),
	NATIVE_CLS_PROP_NOVAR(Counter, NumToCount),
	NATIVE_CLS_PROP_NOVAR(Counter, OriginalNum),
	NATIVE_CLS_PROP_NOVAR(Counter, bShowMessage),
};

static NativeClassProperty NativeProps_Bitmap[] =
{
	NATIVE_CLS_PROP_NOVAR(Bitmap, Format),
	NATIVE_CLS_PROP_NOVAR(Bitmap, InternalTime),
	NATIVE_CLS_PROP_NOVAR(Bitmap, MaxColor),
	NATIVE_CLS_PROP_NOVAR(Bitmap, MipZero),
	NATIVE_CLS_PROP_NOVAR(Bitmap, Palette),
	NATIVE_CLS_PROP_NOVAR(Bitmap, UBits),
	NATIVE_CLS_PROP_NOVAR(Bitmap, UClamp),
	NATIVE_CLS_PROP_NOVAR(Bitmap, USize),
	NATIVE_CLS_PROP_NOVAR(Bitmap, VBits),
	NATIVE_CLS_PROP_NOVAR(Bitmap, VClamp),
	NATIVE_CLS_PROP_NOVAR(Bitmap, VSize),
};

static NativeClassProperty NativeProps_MapList[] =
{
	NATIVE_CLS_PROP_NOVAR(MapList, MapNum),
	NATIVE_CLS_PROP_NOVAR(MapList, Maps),
};

static NativeClassProperty NativeProps_Effects[] =
{
	NATIVE_CLS_PROP_NOVAR(Effects, EffectSound1),
	NATIVE_CLS_PROP_NOVAR(Effects, EffectSound2),
	NATIVE_CLS_PROP_NOVAR(Effects, bOnlyTriggerable),
};

static NativeClassProperty NativeProps_StatLogFile[] =
{
	NATIVE_CLS_PROP_NOVAR(StatLogFile, LogAr),
	NATIVE_CLS_PROP_NOVAR(StatLogFile, StatLogFile),
	NATIVE_CLS_PROP_NOVAR(StatLogFile, StatLogFinal),
	NATIVE_CLS_PROP_NOVAR(StatLogFile, bWatermark),
};

static NativeClassProperty NativeProps_LevelSummary[] =
{
	NATIVE_CLS_PROP_NOVAR(LevelSummary, Author),
	NATIVE_CLS_PROP_NOVAR(LevelSummary, IdealPlayerCount),
	NATIVE_CLS_PROP_NOVAR(LevelSummary, LevelEnterText),
	NATIVE_CLS_PROP_NOVAR(LevelSummary, RecommendedEnemies),
	NATIVE_CLS_PROP_NOVAR(LevelSummary, RecommendedTeammates),
	NATIVE_CLS_PROP_NOVAR(LevelSummary, Title),
};

static NativeClassProperty NativeProps_ScriptedTexture[] =
{
	NATIVE_CLS_PROP_NOVAR(ScriptedTexture, Junk1),
	NATIVE_CLS_PROP_NOVAR(ScriptedTexture, Junk2),
	NATIVE_CLS_PROP_NOVAR(ScriptedTexture, Junk3),
	NATIVE_CLS_PROP_NOVAR(ScriptedTexture, LocalTime),
	NATIVE_CLS_PROP_NOVAR(ScriptedTexture, NotifyActor),
	NATIVE_CLS_PROP_NOVAR(ScriptedTexture, SourceTexture),
};

static NativeClassProperty NativeProps_Engine[] =
{
	NATIVE_CLS_PROP_NOVAR(Engine, Audio),
	NATIVE_CLS_PROP_NOVAR(Engine, AudioDevice),
	NATIVE_CLS_PROP_NOVAR(Engine, CacheSizeMegs),
	NATIVE_CLS_PROP_NOVAR(Engine, Client),
	NATIVE_CLS_PROP_NOVAR(Engine, ClientCycles),
	NATIVE_CLS_PROP_NOVAR(Engine, Console),
	NATIVE_CLS_PROP_NOVAR(Engine, CurrentTickRate),
	NATIVE_CLS_PROP_NOVAR(Engine, Cylinder),
	NATIVE_CLS_PROP_NOVAR(Engine, GameCycles),
	NATIVE_CLS_PROP_NOVAR(Engine, GameRenderDevice),
	NATIVE_CLS_PROP_NOVAR(Engine, Language),
	NATIVE_CLS_PROP_NOVAR(Engine, NetworkDevice),
	NATIVE_CLS_PROP_NOVAR(Engine, Render),
	NATIVE_CLS_PROP_NOVAR(Engine, TickCycles),
	NATIVE_CLS_PROP_NOVAR(Engine, UseSound),
};

static NativeClassProperty NativeProps_TriggerLight[] =
{
	NATIVE_CLS_PROP_NOVAR(TriggerLight, Alpha),
	NATIVE_CLS_PROP_NOVAR(TriggerLight, ChangeTime),
	NATIVE_CLS_PROP_NOVAR(TriggerLight, Direction),
	NATIVE_CLS_PROP_NOVAR(TriggerLight, InitialBrightness),
	NATIVE_CLS_PROP_NOVAR(TriggerLight, RemainOnTime),
	NATIVE_CLS_PROP_NOVAR(TriggerLight, SavedTrigger),
	NATIVE_CLS_PROP_NOVAR(TriggerLight, bDelayFullOn),
	NATIVE_CLS_PROP_NOVAR(TriggerLight, bInitiallyOn),
	NATIVE_CLS_PROP_NOVAR(TriggerLight, poundTime),
};

static NativeClassProperty NativeProps_SpecialEvent[] =
{
	NATIVE_CLS_PROP_NOVAR(SpecialEvent, Damage),
	NATIVE_CLS_PROP_NOVAR(SpecialEvent, DamageString),
	NATIVE_CLS_PROP_NOVAR(SpecialEvent, DamageType),
	NATIVE_CLS_PROP_NOVAR(SpecialEvent, Message),
	NATIVE_CLS_PROP_NOVAR(SpecialEvent, Sound),
	NATIVE_CLS_PROP_NOVAR(SpecialEvent, bBroadcast),
	NATIVE_CLS_PROP_NOVAR(SpecialEvent, bPlayerViewRot),
};

static NativeClassProperty NativeProps_RoundRobin[] =
{
	NATIVE_CLS_PROP_NOVAR(RoundRobin, OutEvents),
	NATIVE_CLS_PROP_NOVAR(RoundRobin, bLoop),
	NATIVE_CLS_PROP_NOVAR(RoundRobin, i),
};

static NativeClassProperty NativeProps_MusicEvent[] =
{
	NATIVE_CLS_PROP_NOVAR(MusicEvent, CdTrack),
	NATIVE_CLS_PROP_NOVAR(MusicEvent, Song),
	NATIVE_CLS_PROP_NOVAR(MusicEvent, SongSection),
	NATIVE_CLS_PROP_NOVAR(MusicEvent, Transition),
	NATIVE_CLS_PROP_NOVAR(MusicEvent, bAffectAllPlayers),
	NATIVE_CLS_PROP_NOVAR(MusicEvent, bOnceOnly),
	NATIVE_CLS_PROP_NOVAR(MusicEvent, bSilence),
};

static NativeClassProperty NativeProps_HomeBase[] =
{
	NATIVE_CLS_PROP_NOVAR(HomeBase, Extent),
	NATIVE_CLS_PROP_NOVAR(HomeBase, lookDir),
};

static NativeClassProperty NativeProps_Dispatcher[] =
{
	NATIVE_CLS_PROP_NOVAR(Dispatcher, OutDelays),
	NATIVE_CLS_PROP_NOVAR(Dispatcher, OutEvents),
	NATIVE_CLS_PROP_NOVAR(Dispatcher, i),
};

static NativeClassProperty NativeProps_DemoRecSpectator[] =
{
	NATIVE_CLS_PROP_NOVAR(DemoRecSpectator, PlaybackActor),
	NATIVE_CLS_PROP_NOVAR(DemoRecSpectator, PlaybackGRI),
};

static NativeClassProperty NativeProps_DamageType[] =
{
	NATIVE_CLS_PROP_NOVAR(DamageType, AltName),
	NATIVE_CLS_PROP_NOVAR(DamageType, DamageEffect),
	NATIVE_CLS_PROP_NOVAR(DamageType, Name),
	NATIVE_CLS_PROP_NOVAR(DamageType, ViewFlash),
	NATIVE_CLS_PROP_NOVAR(DamageType, ViewFog),
};

static NativeClassProperty NativeProps_Ambushpoint[] =
{
	NATIVE_CLS_PROP_NOVAR(Ambushpoint, SightRadius),
	NATIVE_CLS_PROP_NOVAR(Ambushpoint, bSniping),
	NATIVE_CLS_PROP_NOVAR(Ambushpoint, lookDir),
	NATIVE_CLS_PROP_NOVAR(Ambushpoint, survivecount),
};

static NativeClassProperty NativeProps_WarpZoneMarker[] =
{
	NATIVE_CLS_PROP_NOVAR(WarpZoneMarker, TriggerActor),
	NATIVE_CLS_PROP_NOVAR(WarpZoneMarker, TriggerActor2),
	NATIVE_CLS_PROP_NOVAR(WarpZoneMarker, markedWarpZone),
};

static NativeClassProperty NativeProps_LiftCenter[] =
{
	NATIVE_CLS_PROP_NOVAR(LiftCenter, LastTriggerTime),
	NATIVE_CLS_PROP_NOVAR(LiftCenter, LiftOffset),
	NATIVE_CLS_PROP_NOVAR(LiftCenter, LiftTag),
	NATIVE_CLS_PROP_NOVAR(LiftCenter, LiftTrigger),
	NATIVE_CLS_PROP_NOVAR(LiftCenter, MaxDist2D),
	NATIVE_CLS_PROP_NOVAR(LiftCenter, MaxZDiffAdd),
	NATIVE_CLS_PROP_NOVAR(LiftCenter, MyLift),
	NATIVE_CLS_PROP_NOVAR(LiftCenter, RecommendedTrigger),
};

static NativeClassProperty NativeProps_RenderIterator[] =
{
	NATIVE_CLS_PROP_NOVAR(RenderIterator, Frame),
	NATIVE_CLS_PROP_NOVAR(RenderIterator, Index),
	NATIVE_CLS_PROP_NOVAR(RenderIterator, MaxItems),
	NATIVE_CLS_PROP_NOVAR(RenderIterator, Observer),
};

static NativeClassProperty NativeProps_FractalTexture[] =
{
	NATIVE_CLS_PROP_NOVAR(FractalTexture, AuxPhase),
	NATIVE_CLS_PROP_NOVAR(FractalTexture, DrawPhase),
	NATIVE_CLS_PROP_NOVAR(FractalTexture, GlobalPhase),
	NATIVE_CLS_PROP_NOVAR(FractalTexture, LightOutput),
	NATIVE_CLS_PROP_NOVAR(FractalTexture, SoundOutput),
	NATIVE_CLS_PROP_NOVAR(FractalTexture, UMask),
	NATIVE_CLS_PROP_NOVAR(FractalTexture, VMask),
};

static NativeClassProperty NativeProps_WaterTexture[] =
{
	NATIVE_CLS_PROP_NOVAR(WaterTexture, DropType),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, Drops),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, FX_Amplitude),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, FX_Depth),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, FX_Frequency),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, FX_Phase),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, FX_Radius),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, FX_Size),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, FX_Speed),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, FX_Time),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, NumDrops),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, OldWaveAmp),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, RenderTable),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, SourceFields),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, WaterParity),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, WaterTable),
	NATIVE_CLS_PROP_NOVAR(WaterTexture, WaveAmp),
};

static NativeClassProperty NativeProps_WaveTexture[] =
{
	NATIVE_CLS_PROP_NOVAR(WaveTexture, BumpMapAngle),
	NATIVE_CLS_PROP_NOVAR(WaveTexture, BumpMapLight),
	NATIVE_CLS_PROP_NOVAR(WaveTexture, PhongRange),
	NATIVE_CLS_PROP_NOVAR(WaveTexture, PhongSize),
};

static NativeClassProperty NativeProps_FireTexture[] =
{
	NATIVE_CLS_PROP_NOVAR(FireTexture, DrawMode),
	NATIVE_CLS_PROP_NOVAR(FireTexture, FX_Area),
	NATIVE_CLS_PROP_NOVAR(FireTexture, FX_AuxSize),
	NATIVE_CLS_PROP_NOVAR(FireTexture, FX_Frequency),
	NATIVE_CLS_PROP_NOVAR(FireTexture, FX_Heat),
	NATIVE_CLS_PROP_NOVAR(FireTexture, FX_HorizSpeed),
	NATIVE_CLS_PROP_NOVAR(FireTexture, FX_Phase),
	NATIVE_CLS_PROP_NOVAR(FireTexture, FX_Size),
	NATIVE_CLS_PROP_NOVAR(FireTexture, FX_VertSpeed),
	NATIVE_CLS_PROP_NOVAR(FireTexture, NumSparks),
	NATIVE_CLS_PROP_NOVAR(FireTexture, OldRenderHeat),
	NATIVE_CLS_PROP_NOVAR(FireTexture, PenDownX),
	NATIVE_CLS_PROP_NOVAR(FireTexture, PenDownY),
	NATIVE_CLS_PROP_NOVAR(FireTexture, RenderHeat),
	NATIVE_CLS_PROP_NOVAR(FireTexture, RenderTable),
	NATIVE_CLS_PROP_NOVAR(FireTexture, SparkType),
	NATIVE_CLS_PROP_NOVAR(FireTexture, Sparks),
	NATIVE_CLS_PROP_NOVAR(FireTexture, SparksLimit),
	NATIVE_CLS_PROP_NOVAR(FireTexture, StarStatus),
	NATIVE_CLS_PROP_NOVAR(FireTexture, bRising),
};

static NativeClassProperty NativeProps_WetTexture[] =
{
	NATIVE_CLS_PROP_NOVAR(WetTexture, LocalSourceBitmap),
	NATIVE_CLS_PROP_NOVAR(WetTexture, OldSourceTex),
	NATIVE_CLS_PROP_NOVAR(WetTexture, SourceTexture),
};

static NativeClassProperty NativeProps_IceTexture[] =
{
	NATIVE_CLS_PROP_NOVAR(IceTexture, Amplitude),
	NATIVE_CLS_PROP_NOVAR(IceTexture, ForceRefresh),
	NATIVE_CLS_PROP_NOVAR(IceTexture, Frequency),
	NATIVE_CLS_PROP_NOVAR(IceTexture, GlassTexture),
	NATIVE_CLS_PROP_NOVAR(IceTexture, HorizPanSpeed),
	NATIVE_CLS_PROP_NOVAR(IceTexture, LocalSource),
	NATIVE_CLS_PROP_NOVAR(IceTexture, MasterCount),
	NATIVE_CLS_PROP_NOVAR(IceTexture, MoveIce),
	NATIVE_CLS_PROP_NOVAR(IceTexture, OldGlassTex),
	NATIVE_CLS_PROP_NOVAR(IceTexture, OldSourceTex),
	NATIVE_CLS_PROP_NOVAR(IceTexture, OldUDisplace),
	NATIVE_CLS_PROP_NOVAR(IceTexture, OldVDisplace),
	NATIVE_CLS_PROP_NOVAR(IceTexture, PanningStyle),
	NATIVE_CLS_PROP_NOVAR(IceTexture, SourceTexture),
	NATIVE_CLS_PROP_NOVAR(IceTexture, TickAccu),
	NATIVE_CLS_PROP_NOVAR(IceTexture, TimeMethod),
	NATIVE_CLS_PROP_NOVAR(IceTexture, UDisplace),
	NATIVE_CLS_PROP_NOVAR(IceTexture, UPosition),
	NATIVE_CLS_PROP_NOVAR(IceTexture, VDisplace),
	NATIVE_CLS_PROP_NOVAR(IceTexture, VPosition),
	NATIVE_CLS_PROP_NOVAR(IceTexture, VertPanSpeed),
};

static NativeClassProperty NativeProps_InternetLink[] =
{
	NATIVE_CLS_PROP_NOVAR(InternetLink, DataPending),
	NATIVE_CLS_PROP_NOVAR(InternetLink, LinkMode),
	NATIVE_CLS_PROP_NOVAR(InternetLink, Port),
	NATIVE_CLS_PROP_NOVAR(InternetLink, PrivateResolveInfo),
	NATIVE_CLS_PROP_NOVAR(InternetLink, ReceiveMode),
	NATIVE_CLS_PROP_NOVAR(InternetLink, RemoteSocket),
	NATIVE_CLS_PROP_NOVAR(InternetLink, Socket),
};

static NativeClassProperty NativeProps_UdpLink[] =
{
	NATIVE_CLS_PROP_NOVAR(UdpLink, BroadcastAddr),
};

static NativeClassProperty NativeProps_TcpLink[] =
{
	NATIVE_CLS_PROP_NOVAR(TcpLink, AcceptClass),
	NATIVE_CLS_PROP_NOVAR(TcpLink, LinkState),
	NATIVE_CLS_PROP_NOVAR(TcpLink, RemoteAddr),
	NATIVE_CLS_PROP_NOVAR(TcpLink, SendFIFO),
};

static NativeClassProperty NativeProps_PathNodeIterator[] =
{
	NATIVE_CLS_PROP_NOVAR(PathNodeIterator, NodePath),
	NATIVE_CLS_PROP_NOVAR(PathNodeIterator, NodeCount),
	NATIVE_CLS_PROP_NOVAR(PathNodeIterator, NodeIndex),
	NATIVE_CLS_PROP_NOVAR(PathNodeIterator, NodeCost),
	NATIVE_CLS_PROP_NOVAR(PathNodeIterator, NodeStart),
};

static NativeClassProperty NativeProps_PawnPathNodeIterator[] =
{
	NATIVE_CLS_PROP_NOVAR(PawnPathNodeIterator, Pawn),
};

static NativeClassProperty NativeProps_ConEvent[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEvent, Conversation),
	NATIVE_CLS_PROP_NOVAR(ConEvent, Label),
	NATIVE_CLS_PROP_NOVAR(ConEvent, eventType),
	NATIVE_CLS_PROP_NOVAR(ConEvent, nextEvent),
};

static NativeClassProperty NativeProps_ConEventRandomLabel[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventRandomLabel, bCycleEvents),
	NATIVE_CLS_PROP_NOVAR(ConEventRandomLabel, bCycleOnce),
	NATIVE_CLS_PROP_NOVAR(ConEventRandomLabel, bCycleRandom),
	NATIVE_CLS_PROP_NOVAR(ConEventRandomLabel, bLabelsCycled),
	NATIVE_CLS_PROP_NOVAR(ConEventRandomLabel, cycleIndex),
	NATIVE_CLS_PROP_NOVAR(ConEventRandomLabel, labels),
};

static NativeClassProperty NativeProps_Conversation[] =
{
	NATIVE_CLS_PROP_NOVAR(Conversation, CreatedBy),
	NATIVE_CLS_PROP_NOVAR(Conversation, Description),
	NATIVE_CLS_PROP_NOVAR(Conversation, audioPackageName),
	NATIVE_CLS_PROP_NOVAR(Conversation, bCanBeInterrupted),
	NATIVE_CLS_PROP_NOVAR(Conversation, bCannotBeInterrupted),
	NATIVE_CLS_PROP_NOVAR(Conversation, bDataLinkCon),
	NATIVE_CLS_PROP_NOVAR(Conversation, bDisplayOnce),
	NATIVE_CLS_PROP_NOVAR(Conversation, bFirstPerson),
	NATIVE_CLS_PROP_NOVAR(Conversation, bGenerateAudioNames),
	NATIVE_CLS_PROP_NOVAR(Conversation, bInvokeBump),
	NATIVE_CLS_PROP_NOVAR(Conversation, bInvokeFrob),
	NATIVE_CLS_PROP_NOVAR(Conversation, bInvokeRadius),
	NATIVE_CLS_PROP_NOVAR(Conversation, bInvokeSight),
	NATIVE_CLS_PROP_NOVAR(Conversation, bNonInteractive),
	NATIVE_CLS_PROP_NOVAR(Conversation, bRandomCamera),
	NATIVE_CLS_PROP_NOVAR(Conversation, conName),
	NATIVE_CLS_PROP_NOVAR(Conversation, conOwnerName),
	NATIVE_CLS_PROP_NOVAR(Conversation, conversationID),
	NATIVE_CLS_PROP_NOVAR(Conversation, eventList),
	NATIVE_CLS_PROP_NOVAR(Conversation, flagRefList),
	NATIVE_CLS_PROP_NOVAR(Conversation, lastPlayedTime),
	NATIVE_CLS_PROP_NOVAR(Conversation, ownerRefCount),
	NATIVE_CLS_PROP_NOVAR(Conversation, radiusDistance),
};

static NativeClassProperty NativeProps_DeusExDecoration[] =
{
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, Flammability),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, FragType),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, HitPoints),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, ItemArticle),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, ItemName),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, NextLabel),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, NextState),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, bCanBeBase),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, bExplosive),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, bFlammable),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, bFloating),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, bGenerateFlies),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, bHighlight),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, bInvincible),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, explosionDamage),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, explosionRadius),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, flyGen),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, gradualHurtCounter),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, gradualHurtSteps),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, minDamageThreshold),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, moverTag),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, origRot),
	NATIVE_CLS_PROP_NOVAR(DeusExDecoration, pushSoundId),
};

static NativeClassProperty NativeProps_DeusExPlayer[] =
{
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ActiveComputer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, AddedNanoKey),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, AugPrefs),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, AugmentationSystem),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, BarkManager),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, BleedRate),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, BurnString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, CanCarryOnlyOne),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, CannotDropHere),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, CannotLift),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ClientinHandPending),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ClotPeriod),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, CombatDifficulty),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ConHistory),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ConPlay),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ConversationActor),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, Credits),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, DXGame),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, DamageShield),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, DataLinkPlay),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, DropCounter),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, Energy),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, EnergyDepleted),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, EnergyDrain),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, EnergyDrainTotal),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, EnergyMax),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, FirstGoal),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, FirstImage),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, FirstLog),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, FirstNote),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, FlashTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, FloorMaterial),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, FrobTarget),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, FrobTime),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, GlobalDebugObj),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, GoalAdded),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, HUDThemeName),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, HandsFull),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, HeadString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, HealedPointLabel),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, HealedPointsLabel),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, InventoryFull),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, JoltMagnitude),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, KeyList),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, KeyRing),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, LastGoal),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, LastLog),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, LastNote),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, LastRefreshTime),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, LastinHand),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, LegsString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, MPDamageMult),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, MaxFrobDistance),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, MaxRegenPoint),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, MenuThemeName),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, NextMap),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, NintendoImmunityTime),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, NintendoImmunityTimeLeft),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, NoRoomToLift),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, NoneString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, NoteAdded),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, PlayerSkin),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, PoisonString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, PrimaryGoalCompleted),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, QuickSaveGameTitle),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, RegenRate),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, RunSilentValue),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, SecondaryGoalCompleted),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ServerTimeDiff),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ServerTimeLastRefresh),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ShieldStatus),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ShieldTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, SkillPointsAvail),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, SkillPointsAward),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, SkillPointsTotal),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, SkillSystem),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, TakenOverString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ThemeManager),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, TooHeavyToLift),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, TooMuchAmmo),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, TorsoString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, TruePlayerName),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, UIBackground),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, ViewModelActor),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, WallMaterial),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, WallNormal),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, WarrenSlot),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, WarrenTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, WeaponUnCloak),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, WithString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, WithTheString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, aDrone),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bAlwaysRun),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bAmmoDisplayVisible),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bAskedToTrain),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bAugDisplayVisible),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bAutoReload),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bBeltIsMPInventory),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bBuySkills),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bCanLean),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bCompassVisible),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bConfirmNoteDeletes),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bConfirmSaveDeletes),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bCrosshairVisible),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bCrouchOn),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bDisplayAllGoals),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bDisplayAmmoByClip),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bDisplayCompletedGoals),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bFirstOptionsSynced),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bForceDuck),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bHUDBackgroundTranslucent),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bHUDBordersTranslucent),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bHUDBordersVisible),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bHUDShowAllAugs),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bHelpMessages),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bHitDisplayVisible),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bIgnoreNextShowMenu),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bInHandTransition),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bKillerProfile),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bMenusTranslucent),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bNPCHighlighting),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bNintendoImmunity),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bObjectBeltVisible),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bObjectNames),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bQuotesEnabled),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bSavingSkillsAugs),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bSecondOptionsSynced),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bShowAmmoDescriptions),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bSpyDroneActive),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bStartNewGameAfterIntro),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bStartingNewGame),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bSubtitles),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bToggleCrouch),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bToggleWalk),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bWarrenEMPField),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, bWasCrouchOn),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, curLeanDist),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, drugEffectTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, inHand),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, inHandPending),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, invSlots),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, invulnSph),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, killProfile),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, lastFirstPersonConvoActor),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, lastFirstPersonConvoTime),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, lastThirdPersonConvoActor),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, lastThirdPersonConvoTime),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, lastbDuck),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, logTimeout),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, maxInvCols),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, maxInvRows),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, maxLogLines),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, mpMsgCode),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, mpMsgFlags),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, mpMsgOptionalParam),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, mpMsgOptionalString),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, mpMsgServerFlags),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, mpMsgTime),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, musicChangeTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, musicCheckTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, musicMode),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, myBurner),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, myKiller),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, myPoisoner),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, myProjKiller),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, myTurretKiller),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, poisonCounter),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, poisonDamage),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, poisonTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, prevLeanDist),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, saveCount),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, saveTime),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, savedSection),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, spyDroneLevel),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, spyDroneLevelValue),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, strStartMap),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, swimBubbleTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, swimDuration),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, swimTimer),
	NATIVE_CLS_PROP_NOVAR(DeusExPlayer, translucencyLevel),
};

static NativeClassProperty NativeProps_DeusExSaveInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, Day),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, Description),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, DirectoryIndex),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, Hour),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, MapName),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, Minute),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, MissionLocation),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, Month),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, Second),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, Snapshot),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, Year),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, bCheatsEnabled),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, saveCount),
	NATIVE_CLS_PROP_NOVAR(DeusExSaveInfo, saveTime),
};

static NativeClassProperty NativeProps_DumpLocation[] =
{
	NATIVE_CLS_PROP_NOVAR(DumpLocation, Player),
	NATIVE_CLS_PROP_NOVAR(DumpLocation, currentDumpFileIndex),
	NATIVE_CLS_PROP_NOVAR(DumpLocation, currentDumpFileLocation),
	NATIVE_CLS_PROP_NOVAR(DumpLocation, currentDumpLocation),
	NATIVE_CLS_PROP_NOVAR(DumpLocation, currentDumpLocationIndex),
	NATIVE_CLS_PROP_NOVAR(DumpLocation, currentUser),
	NATIVE_CLS_PROP_NOVAR(DumpLocation, dumpFile),
	NATIVE_CLS_PROP_NOVAR(DumpLocation, dumpFileDirectory),
	NATIVE_CLS_PROP_NOVAR(DumpLocation, dumpLocationCount),
};

static NativeClassProperty NativeProps_GameDirectory[] =
{
	NATIVE_CLS_PROP_NOVAR(GameDirectory, currentFilter),
	NATIVE_CLS_PROP_NOVAR(GameDirectory, directoryList),
	NATIVE_CLS_PROP_NOVAR(GameDirectory, gameDirectoryType),
	NATIVE_CLS_PROP_NOVAR(GameDirectory, loadedSaveInfoPointers),
	NATIVE_CLS_PROP_NOVAR(GameDirectory, tempSaveInfo),
};

static NativeClassProperty NativeProps_ParticleIterator[] =
{
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, OwnerDrawScale),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, OwnerLifeSpan),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, OwnerRiseRate),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, OwnerZoneGravity),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, Particles),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, bOwnerFades),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, bOwnerScales),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, bOwnerUsesGravity),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, nextFreeParticle),
	NATIVE_CLS_PROP_NOVAR(ParticleIterator, proxy),
};

static NativeClassProperty NativeProps_ScriptedPawn[] =
{
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ActorAvoiding),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AgitationCheckTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AgitationDecayRate),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AgitationSustainTime),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AgitationTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AlarmActor),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AlarmTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AlliancesEx),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AvoidAccuracy),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AvoidBumpTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, AvoidWallTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, BackpedalTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, BaseAccuracy),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, BaseAssHeight),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, BeamCheckTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, BleedRate),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, BodyIndex),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, BurnPeriod),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CarcassCheckTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CarcassHateTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CarcassTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CarcassType),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, Carcasses),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CheckPeriod),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CloakEMPTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CloakThreshold),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CloseCombatMult),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ClotPeriod),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ConvOrderTag),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ConvOrders),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ConversationActor),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, Cowardice),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CrouchRate),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CrouchTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CycleCandidate),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CycleCumulative),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CycleDistance),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CyclePeriod),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, CycleTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, DeathTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, DesiredPrePivot),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, DestAttempts),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, DistressTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, DropCounter),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, EnemyLastSeen),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, EnemyReadiness),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, EnemyTimeout),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, EnemyTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, FearDecayRate),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, FearLevel),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, FearSustainTime),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, FearTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, FireAngle),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, FireElevation),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, FireTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, FutzTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, HarmAccuracy),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, HomeActor),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, HomeExtent),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, HomeLoc),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, HomeRot),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, HomeTag),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, InitialAlliances),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, InitialInventory),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, LastDestLoc),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, LastDestPoint),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, LastPainAnim),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, LastPainTime),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, MaxProvocations),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, MinHealth),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, MinRange),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, NextAnim),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, NextDirection),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, NumCarcasses),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ObstacleTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, OrderActor),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, OrderTag),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, Orders),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, PlayerAgitationTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, PotentialEnemyAlliance),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, PotentialEnemyTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, PrePivotOffset),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, PrePivotTime),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ProjectileSpeed),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, RaiseAlarm),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, RandomWandering),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ReactionLevel),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ReloadTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, Restlessness),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SeatActor),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SeatHack),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SeatLocation),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SeatSlot),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SeekLevel),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SeekPawn),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SeekType),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, ShadowScale),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SightPercentage),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SpecialTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SprintRate),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, StandRate),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, SurprisePeriod),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, TakeHitTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, TurnDirection),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, WalkSound),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, WalkingSpeed),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, Wanderlust),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, WeaponTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, WorldPosition),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bAcceptBump),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bAimForHead),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bAlliancesChanged),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bAlwaysPatrol),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bAttacking),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bAvoidAim),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bAvoidHarm),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bBurnedToDeath),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCanBleed),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCanConverse),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCanCrouch),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCanFire),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCanSit),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCanTurnHead),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bClearedObstacle),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCloakOn),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bConvEndState),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bConversationEndedNormally),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCower),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bCrouching),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bDancing),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bDefendHome),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bDisappear),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bDistressed),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bEmitDistress),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bEnableCheckDest),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFacingTarget),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearAlarm),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearCarcass),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearDistress),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearHacking),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearIndirectInjury),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearInjury),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearProjectiles),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearShot),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bFearWeapon),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHasCloak),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHasShadow),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHateCarcass),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHateDistress),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHateHacking),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHateIndirectInjury),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHateInjury),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHateShot),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHateWeapon),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHighlight),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bHokeyPokey),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bImportant),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bInConversation),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bInTransientState),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bInWorld),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bInitialized),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bInterruptSeek),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bInterruptState),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bInvincible),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bKeepWeaponDrawn),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLeaveAfterFleeing),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLikesNeutral),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForAlarm),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForCarcass),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForDistress),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForEnemy),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForFutz),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForHacking),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForIndirectInjury),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForInjury),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForLoudNoise),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForProjectiles),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForShot),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bLookingForWeapon),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bMustFaceTarget),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bNoNegativeAlliances),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bPausing),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bPlayIdle),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReactAlarm),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReactCarcass),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReactDistress),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReactFutz),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReactLoudNoise),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReactPresence),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReactProjectiles),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReactShot),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReadyToReload),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bReverseAlliances),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bRunningStealthy),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSeatHackUsed),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSeatLocationValid),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSeekCover),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSeekLocation),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSeekPostCombat),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bShowPain),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSitAnywhere),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSitInterpolation),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSitting),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSpawnBubbles),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bSprint),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bStandInterpolation),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bStaring),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bStunned),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bTickVisibleOnly),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bUseFallbackWeapons),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bUseFirstSeatOnly),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bUseHome),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bUseSecondaryAttack),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bWalkAround),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bWorldBlockActors),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bWorldBlockPlayers),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, bWorldCollideActors),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, cycleIndex),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, destLoc),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, destPoint),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, lastPoints),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, maxRange),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, poisonCounter),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, poisonDamage),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, poisonTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, poisoner),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, remainingSitTime),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, remainingStandTime),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, runAnimMult),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, seekDistance),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, sleepTime),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, swimBubbleTimer),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, useLoc),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, useRot),
	NATIVE_CLS_PROP_NOVAR(ScriptedPawn, walkAnimMult),
};

static NativeClassProperty NativeProps_DeusExTextParser[] =
{
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, DefaultColor),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, PlayerName),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, Text),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, bParagraphStarted),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastColor),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastEmailCC),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastEmailFrom),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastEmailName),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastEmailSubject),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastEmailTo),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastFileDescription),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastFileName),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastName),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastTag),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, lastText),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, playerFirstName),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, tagEndPos),
	NATIVE_CLS_PROP_NOVAR(DeusExTextParser, textPos),
};

static NativeClassProperty NativeProps_BorderWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(BorderWindow, BottomMargin),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, DragX),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, DragY),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, MoveCursor),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, TopMargin),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, bDownDrag),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, bLeftDrag),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, bMarginsFromBorder),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, bResizeable),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, bRightDrag),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, bSmoothBorder),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, bStretchBorder),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, bUpDrag),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderBottom),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderBottomLeft),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderBottomRight),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderLeft),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderRight),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderStyle),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderTop),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderTopLeft),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, borderTopRight),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, center),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, childBottomMargin),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, childLeftMargin),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, childRightMargin),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, childTopMargin),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, dragHeight),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, dragWidth),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, hMoveCursor),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, lastMouseX),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, lastMouseY),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, leftMargin),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, rightMargin),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, tlMoveCursor),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, trMoveCursor),
	NATIVE_CLS_PROP_NOVAR(BorderWindow, vMoveCursor),
};

static NativeClassProperty NativeProps_ButtonWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, Info),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, activateDelay),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, activateTimer),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, bAutoRepeat),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, bButtonPressed),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, bEnableRightMouseClick),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, bMousePressed),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, clickSound),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, curTextColor),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, curTexture),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, curTileColor),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, initialDelay),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, lastInputKey),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, pressSound),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, repeatRate),
	NATIVE_CLS_PROP_NOVAR(ButtonWindow, repeatTime),
};

static NativeClassProperty NativeProps_CheckboxWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(CheckboxWindow, bRightSide),
	NATIVE_CLS_PROP_NOVAR(CheckboxWindow, checkboxColor),
	NATIVE_CLS_PROP_NOVAR(CheckboxWindow, checkboxSpacing),
	NATIVE_CLS_PROP_NOVAR(CheckboxWindow, checkboxStyle),
	NATIVE_CLS_PROP_NOVAR(CheckboxWindow, textureHeight),
	NATIVE_CLS_PROP_NOVAR(CheckboxWindow, textureWidth),
	NATIVE_CLS_PROP_NOVAR(CheckboxWindow, toggleOff),
	NATIVE_CLS_PROP_NOVAR(CheckboxWindow, toggleOn),
};

static NativeClassProperty NativeProps_ClipWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ClipWindow, areaHSize),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, areaVSize),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, bFillWindow),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, bForceChildHeight),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, bForceChildWidth),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, bSnapToUnits),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, childH),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, childHSize),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, childV),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, childVSize),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, hMult),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, prefHUnits),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, prefVUnits),
	NATIVE_CLS_PROP_NOVAR(ClipWindow, vMult),
};

static NativeClassProperty NativeProps_ComputerWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, FontColor),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, Player),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, TextWindow),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, TextX),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, TextY),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bComputerStartInvoked),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bCursorVisible),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bEchoKey),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bFirstTick),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bGamePaused),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bIgnoreGamePaused),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bIgnoreTick),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bInvokeComputerStart),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bLastLineWrapped),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bPauseProcessing),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bShowCursor),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bWaitingForKey),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, bWordWrap),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, backgroundTextures),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, colGraphicTile),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, computerSoundVolume),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, cursorBlinkSpeed),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, cursorColor),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, cursorHeight),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, cursorNextEvent),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, cursorTexture),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, cursorWidth),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, displayBuffer),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, eventTimeInterval),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, fadeOutStart),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, fadeOutTimer),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, fadeSpeed),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, fontHeight),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, fontWidth),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, inputKey),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, inputMask),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, inputWindow),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, queuedBuffer),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, queuedBufferStart),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, textCols),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, textFont),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, textRows),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, textSound),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, throttle),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, timeCurrent),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, timeLastEvent),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, timeNextEvent),
	NATIVE_CLS_PROP_NOVAR(ComputerWindow, typingSound),
};

static NativeClassProperty NativeProps_EditWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(EditWindow, bCursorShowing),
	NATIVE_CLS_PROP_NOVAR(EditWindow, bDragging),
	NATIVE_CLS_PROP_NOVAR(EditWindow, bEditable),
	NATIVE_CLS_PROP_NOVAR(EditWindow, bSelectWords),
	NATIVE_CLS_PROP_NOVAR(EditWindow, bSingleLine),
	NATIVE_CLS_PROP_NOVAR(EditWindow, bUppercaseOnly),
	NATIVE_CLS_PROP_NOVAR(EditWindow, blinkDelay),
	NATIVE_CLS_PROP_NOVAR(EditWindow, blinkPeriod),
	NATIVE_CLS_PROP_NOVAR(EditWindow, blinkStart),
	NATIVE_CLS_PROP_NOVAR(EditWindow, bufferList),
	NATIVE_CLS_PROP_NOVAR(EditWindow, currentUndo),
	NATIVE_CLS_PROP_NOVAR(EditWindow, deleteSound),
	NATIVE_CLS_PROP_NOVAR(EditWindow, dragDelay),
	NATIVE_CLS_PROP_NOVAR(EditWindow, editCursor),
	NATIVE_CLS_PROP_NOVAR(EditWindow, editCursorColor),
	NATIVE_CLS_PROP_NOVAR(EditWindow, editCursorShadow),
	NATIVE_CLS_PROP_NOVAR(EditWindow, enterSound),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertColor),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertHeight),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertHookPos),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertPos),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertPrefHeight),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertPrefWidth),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertPreferredCol),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertTexture),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertType),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertWidth),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertX),
	NATIVE_CLS_PROP_NOVAR(EditWindow, insertY),
	NATIVE_CLS_PROP_NOVAR(EditWindow, inverseColor),
	NATIVE_CLS_PROP_NOVAR(EditWindow, lastConfigHeight),
	NATIVE_CLS_PROP_NOVAR(EditWindow, lastConfigWidth),
	NATIVE_CLS_PROP_NOVAR(EditWindow, maxSize),
	NATIVE_CLS_PROP_NOVAR(EditWindow, maxUndos),
	NATIVE_CLS_PROP_NOVAR(EditWindow, moveSound),
	NATIVE_CLS_PROP_NOVAR(EditWindow, selectColor),
	NATIVE_CLS_PROP_NOVAR(EditWindow, selectEnd),
	NATIVE_CLS_PROP_NOVAR(EditWindow, selectEndRow),
	NATIVE_CLS_PROP_NOVAR(EditWindow, selectEndX),
	NATIVE_CLS_PROP_NOVAR(EditWindow, selectStart),
	NATIVE_CLS_PROP_NOVAR(EditWindow, selectStartRow),
	NATIVE_CLS_PROP_NOVAR(EditWindow, selectStartX),
	NATIVE_CLS_PROP_NOVAR(EditWindow, selectTexture),
	NATIVE_CLS_PROP_NOVAR(EditWindow, showAreaHeight),
	NATIVE_CLS_PROP_NOVAR(EditWindow, showAreaWidth),
	NATIVE_CLS_PROP_NOVAR(EditWindow, showAreaX),
	NATIVE_CLS_PROP_NOVAR(EditWindow, showAreaY),
	NATIVE_CLS_PROP_NOVAR(EditWindow, typeSound),
	NATIVE_CLS_PROP_NOVAR(EditWindow, unchangedUndo),
};

static NativeClassProperty NativeProps_ExtString[] =
{
	NATIVE_CLS_PROP_NOVAR(ExtString, Text),
	NATIVE_CLS_PROP_NOVAR(ExtString, speechPage),
};

static NativeClassProperty NativeProps_FlagBase[] =
{
	NATIVE_CLS_PROP_NOVAR(FlagBase, defaultFlagExpiration),
	NATIVE_CLS_PROP_NOVAR(FlagBase, hashTable),
};

static NativeClassProperty NativeProps_GC[] =
{
	NATIVE_CLS_PROP_NOVAR(GC, Canvas),
	NATIVE_CLS_PROP_NOVAR(GC, HAlign),
	NATIVE_CLS_PROP_NOVAR(GC, PolyFlags),
	NATIVE_CLS_PROP_NOVAR(GC, Style),
	NATIVE_CLS_PROP_NOVAR(GC, TextColor),
	NATIVE_CLS_PROP_NOVAR(GC, VAlign),
	NATIVE_CLS_PROP_NOVAR(GC, bDrawEnabled),
	NATIVE_CLS_PROP_NOVAR(GC, bFree),
	NATIVE_CLS_PROP_NOVAR(GC, bMasked),
	NATIVE_CLS_PROP_NOVAR(GC, bModulated),
	NATIVE_CLS_PROP_NOVAR(GC, bParseMetachars),
	NATIVE_CLS_PROP_NOVAR(GC, bSmoothed),
	NATIVE_CLS_PROP_NOVAR(GC, bTextTranslucent),
	NATIVE_CLS_PROP_NOVAR(GC, bTranslucent),
	NATIVE_CLS_PROP_NOVAR(GC, bWordWrap),
	NATIVE_CLS_PROP_NOVAR(GC, baselineOffset),
	NATIVE_CLS_PROP_NOVAR(GC, boldFont),
	NATIVE_CLS_PROP_NOVAR(GC, gcClipRect),
	NATIVE_CLS_PROP_NOVAR(GC, gcCount),
	NATIVE_CLS_PROP_NOVAR(GC, gcFree),
	NATIVE_CLS_PROP_NOVAR(GC, gcOwner),
	NATIVE_CLS_PROP_NOVAR(GC, gcStack),
	NATIVE_CLS_PROP_NOVAR(GC, hMultiplier),
	NATIVE_CLS_PROP_NOVAR(GC, normalFont),
	NATIVE_CLS_PROP_NOVAR(GC, textPlane),
	NATIVE_CLS_PROP_NOVAR(GC, textPolyFlags),
	NATIVE_CLS_PROP_NOVAR(GC, textVSpacing),
	NATIVE_CLS_PROP_NOVAR(GC, tileColor),
	NATIVE_CLS_PROP_NOVAR(GC, tilePlane),
	NATIVE_CLS_PROP_NOVAR(GC, underlineHeight),
	NATIVE_CLS_PROP_NOVAR(GC, underlineTexture),
	NATIVE_CLS_PROP_NOVAR(GC, vMultiplier),
};

static NativeClassProperty NativeProps_LargeTextWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(LargeTextWindow, lineHeight),
	NATIVE_CLS_PROP_NOVAR(LargeTextWindow, queryRowData),
	NATIVE_CLS_PROP_NOVAR(LargeTextWindow, queryTextParams),
	NATIVE_CLS_PROP_NOVAR(LargeTextWindow, rowData),
	NATIVE_CLS_PROP_NOVAR(LargeTextWindow, tempRowData),
	NATIVE_CLS_PROP_NOVAR(LargeTextWindow, textParams),
	NATIVE_CLS_PROP_NOVAR(LargeTextWindow, vSpace),
};

static NativeClassProperty NativeProps_ListWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ListWindow, ActivateSound),
	NATIVE_CLS_PROP_NOVAR(ListWindow, Delimiter),
	NATIVE_CLS_PROP_NOVAR(ListWindow, anchorLine),
	NATIVE_CLS_PROP_NOVAR(ListWindow, bAutoExpandColumns),
	NATIVE_CLS_PROP_NOVAR(ListWindow, bAutoSort),
	NATIVE_CLS_PROP_NOVAR(ListWindow, bDragging),
	NATIVE_CLS_PROP_NOVAR(ListWindow, bHotKeys),
	NATIVE_CLS_PROP_NOVAR(ListWindow, bMultiSelect),
	NATIVE_CLS_PROP_NOVAR(ListWindow, colMargin),
	NATIVE_CLS_PROP_NOVAR(ListWindow, cols),
	NATIVE_CLS_PROP_NOVAR(ListWindow, focusColor),
	NATIVE_CLS_PROP_NOVAR(ListWindow, focusLine),
	NATIVE_CLS_PROP_NOVAR(ListWindow, focusTexture),
	NATIVE_CLS_PROP_NOVAR(ListWindow, focusThickness),
	NATIVE_CLS_PROP_NOVAR(ListWindow, highlightColor),
	NATIVE_CLS_PROP_NOVAR(ListWindow, highlightTexture),
	NATIVE_CLS_PROP_NOVAR(ListWindow, hotKeyCol),
	NATIVE_CLS_PROP_NOVAR(ListWindow, hotKeyString),
	NATIVE_CLS_PROP_NOVAR(ListWindow, hotKeyTimer),
	NATIVE_CLS_PROP_NOVAR(ListWindow, inverseColor),
	NATIVE_CLS_PROP_NOVAR(ListWindow, lastIndex),
	NATIVE_CLS_PROP_NOVAR(ListWindow, lineSize),
	NATIVE_CLS_PROP_NOVAR(ListWindow, moveSound),
	NATIVE_CLS_PROP_NOVAR(ListWindow, numSelected),
	NATIVE_CLS_PROP_NOVAR(ListWindow, remainingDelay),
	NATIVE_CLS_PROP_NOVAR(ListWindow, rowMargin),
	NATIVE_CLS_PROP_NOVAR(ListWindow, rows),
};

static NativeClassProperty NativeProps_ModalWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ModalWindow, acceleratorTable),
	NATIVE_CLS_PROP_NOVAR(ModalWindow, bDirtyAccelerators),
	NATIVE_CLS_PROP_NOVAR(ModalWindow, focusMode),
	NATIVE_CLS_PROP_NOVAR(ModalWindow, preferredFocus),
	NATIVE_CLS_PROP_NOVAR(ModalWindow, tabGroupWindowList),
};

static NativeClassProperty NativeProps_PlayerPawnExt[] =
{
	NATIVE_CLS_PROP_NOVAR(PlayerPawnExt, FlagBase),
	NATIVE_CLS_PROP_NOVAR(PlayerPawnExt, RootWindow),
	NATIVE_CLS_PROP_NOVAR(PlayerPawnExt, actorCount),
	NATIVE_CLS_PROP_NOVAR(PlayerPawnExt, actorList),
};

static NativeClassProperty NativeProps_RadioBoxWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(RadioBoxWindow, bOneCheck),
	NATIVE_CLS_PROP_NOVAR(RadioBoxWindow, currentSelection),
	NATIVE_CLS_PROP_NOVAR(RadioBoxWindow, toggleButtons),
};

static NativeClassProperty NativeProps_RootWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(RootWindow, DefaultMoveCursor),
	NATIVE_CLS_PROP_NOVAR(RootWindow, FocusWindow),
	NATIVE_CLS_PROP_NOVAR(RootWindow, MouseX),
	NATIVE_CLS_PROP_NOVAR(RootWindow, MouseY),
	NATIVE_CLS_PROP_NOVAR(RootWindow, TickCycles),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bClipRender),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bCursorVisible),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bMouseButtonLocked),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bMouseMoveLocked),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bMouseMoved),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bPositionalSound),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bRender),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bShowFrames),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bShowStats),
	NATIVE_CLS_PROP_NOVAR(RootWindow, bStretchRawBackground),
	NATIVE_CLS_PROP_NOVAR(RootWindow, clickCount),
	NATIVE_CLS_PROP_NOVAR(RootWindow, debugTexture),
	NATIVE_CLS_PROP_NOVAR(RootWindow, defaultEditCursor),
	NATIVE_CLS_PROP_NOVAR(RootWindow, defaultHorizontalMoveCursor),
	NATIVE_CLS_PROP_NOVAR(RootWindow, defaultTopLeftMoveCursor),
	NATIVE_CLS_PROP_NOVAR(RootWindow, defaultTopRightMoveCursor),
	NATIVE_CLS_PROP_NOVAR(RootWindow, defaultVerticalMoveCursor),
	NATIVE_CLS_PROP_NOVAR(RootWindow, firstButtonMouseX),
	NATIVE_CLS_PROP_NOVAR(RootWindow, firstButtonMouseY),
	NATIVE_CLS_PROP_NOVAR(RootWindow, frameTimer),
	NATIVE_CLS_PROP_NOVAR(RootWindow, grabbedWindow),
	NATIVE_CLS_PROP_NOVAR(RootWindow, hMultiplier),
	NATIVE_CLS_PROP_NOVAR(RootWindow, handleKeyboardRef),
	NATIVE_CLS_PROP_NOVAR(RootWindow, handleMouseRef),
	NATIVE_CLS_PROP_NOVAR(RootWindow, initCount),
	NATIVE_CLS_PROP_NOVAR(RootWindow, keyDownMap),
	NATIVE_CLS_PROP_NOVAR(RootWindow, lastButtonPress),
	NATIVE_CLS_PROP_NOVAR(RootWindow, lastButtonType),
	NATIVE_CLS_PROP_NOVAR(RootWindow, lastButtonWindow),
	NATIVE_CLS_PROP_NOVAR(RootWindow, lastMouseWindow),
	NATIVE_CLS_PROP_NOVAR(RootWindow, maxMouseDist),
	NATIVE_CLS_PROP_NOVAR(RootWindow, multiClickTimeout),
	NATIVE_CLS_PROP_NOVAR(RootWindow, nextRootWindow),
	NATIVE_CLS_PROP_NOVAR(RootWindow, paintCycles),
	NATIVE_CLS_PROP_NOVAR(RootWindow, parentPawn),
	NATIVE_CLS_PROP_NOVAR(RootWindow, prevMouseX),
	NATIVE_CLS_PROP_NOVAR(RootWindow, prevMouseY),
	NATIVE_CLS_PROP_NOVAR(RootWindow, rawBackground),
	NATIVE_CLS_PROP_NOVAR(RootWindow, rawBackgroundHeight),
	NATIVE_CLS_PROP_NOVAR(RootWindow, rawBackgroundWidth),
	NATIVE_CLS_PROP_NOVAR(RootWindow, rawColor),
	NATIVE_CLS_PROP_NOVAR(RootWindow, renderHeight),
	NATIVE_CLS_PROP_NOVAR(RootWindow, renderWidth),
	NATIVE_CLS_PROP_NOVAR(RootWindow, renderX),
	NATIVE_CLS_PROP_NOVAR(RootWindow, renderY),
	NATIVE_CLS_PROP_NOVAR(RootWindow, rootFrame),
	NATIVE_CLS_PROP_NOVAR(RootWindow, snapshotHeight),
	NATIVE_CLS_PROP_NOVAR(RootWindow, snapshotWidth),
	NATIVE_CLS_PROP_NOVAR(RootWindow, vMultiplier),
};

static NativeClassProperty NativeProps_ScaleManagerWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, Scale),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, Spacing),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, bStretchScaleField),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, bStretchValueField),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, childHAlign),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, childVAlign),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, decButton),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, incButton),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, marginHeight),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, marginWidth),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, orientation),
	NATIVE_CLS_PROP_NOVAR(ScaleManagerWindow, valueField),
};

static NativeClassProperty NativeProps_ScaleWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, RemainingTime),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, ThumbHeight),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, ThumbWidth),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, absEndScale),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, absStartScale),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, bDraggingThumb),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, bDrawEndTicks),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, bRepeatScaleTexture),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, bRepeatThumbTexture),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, bSpanThumb),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, bStretchScale),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, borderPattern),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, clickSound),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, currentPos),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, dragSound),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, endOffset),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, enumStrings),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, fromValue),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, initialDelay),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, initialPos),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, marginHeight),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, marginWidth),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, mousePos),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, numPositions),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, orientation),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, postCapH),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, postCapHeight),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, postCapTexture),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, postCapW),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, postCapWidth),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, postCapXOff),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, postCapYOff),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, preCapH),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, preCapHeight),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, preCapTexture),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, preCapW),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, preCapWidth),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, preCapXOff),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, preCapYOff),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, repeatDir),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, repeatRate),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleBorderColor),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleBorderSize),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleColor),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleH),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleHeight),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleStyle),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleTexture),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleW),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleWidth),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleX),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, scaleY),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, setSound),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, spanRange),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, startOffset),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbBorderColor),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbBorderSize),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbColor),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbH),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbStep),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbStyle),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbTexture),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbW),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbX),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, thumbY),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickColor),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickH),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickHeight),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickStyle),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickTexture),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickW),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickWidth),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickX),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, tickY),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, toValue),
	NATIVE_CLS_PROP_NOVAR(ScaleWindow, valueFmt),
};

static NativeClassProperty NativeProps_ScrollAreaWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, ClipWindow),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, DownButton),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, LeftButton),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, RightButton),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, UpButton),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, bHLastShow),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, bHideScrollbars),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, bVLastShow),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, hScale),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, hScaleMgr),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, marginHeight),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, marginWidth),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, scrollbarDistance),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, vScale),
	NATIVE_CLS_PROP_NOVAR(ScrollAreaWindow, vScaleMgr),
};

static NativeClassProperty NativeProps_TextLogWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(TextLogWindow, Lines),
	NATIVE_CLS_PROP_NOVAR(TextLogWindow, bPaused),
	NATIVE_CLS_PROP_NOVAR(TextLogWindow, bTooTall),
	NATIVE_CLS_PROP_NOVAR(TextLogWindow, textTimeout),
};

static NativeClassProperty NativeProps_TextWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(TextWindow, HAlign),
	NATIVE_CLS_PROP_NOVAR(TextWindow, MaxLines),
	NATIVE_CLS_PROP_NOVAR(TextWindow, MinWidth),
	NATIVE_CLS_PROP_NOVAR(TextWindow, Text),
	NATIVE_CLS_PROP_NOVAR(TextWindow, VAlign),
	NATIVE_CLS_PROP_NOVAR(TextWindow, bTextIsAccelerator),
	NATIVE_CLS_PROP_NOVAR(TextWindow, bWordWrap),
	NATIVE_CLS_PROP_NOVAR(TextWindow, hMargin),
	NATIVE_CLS_PROP_NOVAR(TextWindow, minLines),
	NATIVE_CLS_PROP_NOVAR(TextWindow, vMargin),
};

static NativeClassProperty NativeProps_TileWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(TileWindow, bEqualHeight),
	NATIVE_CLS_PROP_NOVAR(TileWindow, bEqualWidth),
	NATIVE_CLS_PROP_NOVAR(TileWindow, bFillParent),
	NATIVE_CLS_PROP_NOVAR(TileWindow, bWrap),
	NATIVE_CLS_PROP_NOVAR(TileWindow, hChildAlign),
	NATIVE_CLS_PROP_NOVAR(TileWindow, hDirection),
	NATIVE_CLS_PROP_NOVAR(TileWindow, hMargin),
	NATIVE_CLS_PROP_NOVAR(TileWindow, majorSpacing),
	NATIVE_CLS_PROP_NOVAR(TileWindow, minorSpacing),
	NATIVE_CLS_PROP_NOVAR(TileWindow, orientation),
	NATIVE_CLS_PROP_NOVAR(TileWindow, rowArray),
	NATIVE_CLS_PROP_NOVAR(TileWindow, vChildAlign),
	NATIVE_CLS_PROP_NOVAR(TileWindow, vDirection),
	NATIVE_CLS_PROP_NOVAR(TileWindow, vMargin),
};

static NativeClassProperty NativeProps_ToggleWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ToggleWindow, disableSound),
	NATIVE_CLS_PROP_NOVAR(ToggleWindow, enableSound),
};

static NativeClassProperty NativeProps_ViewportWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, DefaultColor),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, DefaultTexture),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, FOV),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, Location),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, Rotation),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, bClearZ),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, bEnableViewport),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, bOriginActorDestroyed),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, bShowActor),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, bShowWeapons),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, bUseEyeHeight),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, bUseViewRotation),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, bWatchEyeHeight),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, lastLocation),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, lastRotation),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, originActor),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, relLocation),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, relRotation),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, viewportFrame),
	NATIVE_CLS_PROP_NOVAR(ViewportWindow, watchActor),
};

static NativeClassProperty NativeProps_Window[] =
{
	NATIVE_CLS_PROP_NOVAR(Window, Background),
	NATIVE_CLS_PROP_NOVAR(Window, Height),
	NATIVE_CLS_PROP_NOVAR(Window, SoundVolume),
	NATIVE_CLS_PROP_NOVAR(Window, TextColor),
	NATIVE_CLS_PROP_NOVAR(Window, Width),
	NATIVE_CLS_PROP_NOVAR(Window, X),
	NATIVE_CLS_PROP_NOVAR(Window, Y),
	NATIVE_CLS_PROP_NOVAR(Window, acceleratorKey),
	NATIVE_CLS_PROP_NOVAR(Window, att),
	NATIVE_CLS_PROP_NOVAR(Window, bBeingDestroyed),
	NATIVE_CLS_PROP_NOVAR(Window, bConfigured),
	NATIVE_CLS_PROP_NOVAR(Window, bDrawRawBackground),
	NATIVE_CLS_PROP_NOVAR(Window, bIsInitialized),
	NATIVE_CLS_PROP_NOVAR(Window, bIsSelectable),
	NATIVE_CLS_PROP_NOVAR(Window, bIsSensitive),
	NATIVE_CLS_PROP_NOVAR(Window, bIsVisible),
	NATIVE_CLS_PROP_NOVAR(Window, bLastHeightSpecified),
	NATIVE_CLS_PROP_NOVAR(Window, bLastWidthSpecified),
	NATIVE_CLS_PROP_NOVAR(Window, bNeedsQuery),
	NATIVE_CLS_PROP_NOVAR(Window, bNeedsReconfigure),
	NATIVE_CLS_PROP_NOVAR(Window, bSmoothBackground),
	NATIVE_CLS_PROP_NOVAR(Window, bSpecialText),
	NATIVE_CLS_PROP_NOVAR(Window, bStretchBackground),
	NATIVE_CLS_PROP_NOVAR(Window, bTextTranslucent),
	NATIVE_CLS_PROP_NOVAR(Window, bTickEnabled),
	NATIVE_CLS_PROP_NOVAR(Window, backgroundStyle),
	NATIVE_CLS_PROP_NOVAR(Window, boldFont),
	NATIVE_CLS_PROP_NOVAR(Window, clientObject),
	NATIVE_CLS_PROP_NOVAR(Window, colMajorIndex),
	NATIVE_CLS_PROP_NOVAR(Window, defaultCursor),
	NATIVE_CLS_PROP_NOVAR(Window, defaultCursorColor),
	NATIVE_CLS_PROP_NOVAR(Window, defaultCursorShadow),
	NATIVE_CLS_PROP_NOVAR(Window, defaultHotX),
	NATIVE_CLS_PROP_NOVAR(Window, defaultHotY),
	NATIVE_CLS_PROP_NOVAR(Window, firstChild),
	NATIVE_CLS_PROP_NOVAR(Window, firstTimer),
	NATIVE_CLS_PROP_NOVAR(Window, focusSound),
	NATIVE_CLS_PROP_NOVAR(Window, freeTimer),
	NATIVE_CLS_PROP_NOVAR(Window, gGc),
	NATIVE_CLS_PROP_NOVAR(Window, hMargin0),
	NATIVE_CLS_PROP_NOVAR(Window, hMargin1),
	NATIVE_CLS_PROP_NOVAR(Window, hardcodedHeight),
	NATIVE_CLS_PROP_NOVAR(Window, hardcodedWidth),
	NATIVE_CLS_PROP_NOVAR(Window, holdHeight),
	NATIVE_CLS_PROP_NOVAR(Window, holdWidth),
	NATIVE_CLS_PROP_NOVAR(Window, holdX),
	NATIVE_CLS_PROP_NOVAR(Window, holdY),
	NATIVE_CLS_PROP_NOVAR(Window, invisibleSound),
	NATIVE_CLS_PROP_NOVAR(Window, lastChild),
	NATIVE_CLS_PROP_NOVAR(Window, lastQueryHeight),
	NATIVE_CLS_PROP_NOVAR(Window, lastQueryWidth),
	NATIVE_CLS_PROP_NOVAR(Window, lastSpecifiedHeight),
	NATIVE_CLS_PROP_NOVAR(Window, lastSpecifiedWidth),
	NATIVE_CLS_PROP_NOVAR(Window, lockCount),
	NATIVE_CLS_PROP_NOVAR(Window, maxClicks),
	NATIVE_CLS_PROP_NOVAR(Window, nextSibling),
	NATIVE_CLS_PROP_NOVAR(Window, normalFont),
	NATIVE_CLS_PROP_NOVAR(Window, parentOwner),
	NATIVE_CLS_PROP_NOVAR(Window, prevSibling),
	NATIVE_CLS_PROP_NOVAR(Window, rowMajorIndex),
	NATIVE_CLS_PROP_NOVAR(Window, textPlane),
	NATIVE_CLS_PROP_NOVAR(Window, textVSpacing),
	NATIVE_CLS_PROP_NOVAR(Window, tileColor),
	NATIVE_CLS_PROP_NOVAR(Window, tilePlane),
	NATIVE_CLS_PROP_NOVAR(Window, unfocusSound),
	NATIVE_CLS_PROP_NOVAR(Window, vMargin0),
	NATIVE_CLS_PROP_NOVAR(Window, vMargin1),
	NATIVE_CLS_PROP_NOVAR(Window, visibleSound),
	NATIVE_CLS_PROP_NOVAR(Window, wGc),
	NATIVE_CLS_PROP_NOVAR(Window, winClipRect),
	NATIVE_CLS_PROP_NOVAR(Window, winHAlign),
	NATIVE_CLS_PROP_NOVAR(Window, winParent),
	NATIVE_CLS_PROP_NOVAR(Window, winVAlign),
	NATIVE_CLS_PROP_NOVAR(Window, windowType),
};

static NativeClassProperty NativeProps_ConAudioList[] =
{
	NATIVE_CLS_PROP_NOVAR(ConAudioList, ConAudioList),
	NATIVE_CLS_PROP_NOVAR(ConAudioList, audioCount),
};

static NativeClassProperty NativeProps_ConCamera[] =
{
	NATIVE_CLS_PROP_NOVAR(ConCamera, Rotation),
	NATIVE_CLS_PROP_NOVAR(ConCamera, bCameraLocationSaved),
	NATIVE_CLS_PROP_NOVAR(ConCamera, bDebug),
	NATIVE_CLS_PROP_NOVAR(ConCamera, bInteractiveCamera),
	NATIVE_CLS_PROP_NOVAR(ConCamera, bUsingFallback),
	NATIVE_CLS_PROP_NOVAR(ConCamera, cameraActor),
	NATIVE_CLS_PROP_NOVAR(ConCamera, cameraFallbackPositions),
	NATIVE_CLS_PROP_NOVAR(ConCamera, cameraHeightPositions),
	NATIVE_CLS_PROP_NOVAR(ConCamera, cameraMode),
	NATIVE_CLS_PROP_NOVAR(ConCamera, cameraOffset),
	NATIVE_CLS_PROP_NOVAR(ConCamera, cameraPosition),
	NATIVE_CLS_PROP_NOVAR(ConCamera, cameraType),
	NATIVE_CLS_PROP_NOVAR(ConCamera, centerModifier),
	NATIVE_CLS_PROP_NOVAR(ConCamera, conLightSpeaker),
	NATIVE_CLS_PROP_NOVAR(ConCamera, conLightSpeakingTo),
	NATIVE_CLS_PROP_NOVAR(ConCamera, cosAngle),
	NATIVE_CLS_PROP_NOVAR(ConCamera, currentFallback),
	NATIVE_CLS_PROP_NOVAR(ConCamera, distanceMultiplier),
	NATIVE_CLS_PROP_NOVAR(ConCamera, firstActor),
	NATIVE_CLS_PROP_NOVAR(ConCamera, firstActorRotation),
	NATIVE_CLS_PROP_NOVAR(ConCamera, heightFallbackTrigger),
	NATIVE_CLS_PROP_NOVAR(ConCamera, heightModifier),
	NATIVE_CLS_PROP_NOVAR(ConCamera, ignoreSetActors),
	NATIVE_CLS_PROP_NOVAR(ConCamera, lastFirstActor),
	NATIVE_CLS_PROP_NOVAR(ConCamera, lastLocation),
	NATIVE_CLS_PROP_NOVAR(ConCamera, lastRotation),
	NATIVE_CLS_PROP_NOVAR(ConCamera, lastSecondActor),
	NATIVE_CLS_PROP_NOVAR(ConCamera, secondActor),
	NATIVE_CLS_PROP_NOVAR(ConCamera, setActorCount),
};

static NativeClassProperty NativeProps_ConChoice[] =
{
	NATIVE_CLS_PROP_NOVAR(ConChoice, bDisplayAsSpeech),
	NATIVE_CLS_PROP_NOVAR(ConChoice, choiceLabel),
	NATIVE_CLS_PROP_NOVAR(ConChoice, choiceText),
	NATIVE_CLS_PROP_NOVAR(ConChoice, flagRef),
	NATIVE_CLS_PROP_NOVAR(ConChoice, nextChoice),
	NATIVE_CLS_PROP_NOVAR(ConChoice, skillLevelNeeded),
	NATIVE_CLS_PROP_NOVAR(ConChoice, skillNeeded),
	NATIVE_CLS_PROP_NOVAR(ConChoice, soundID),
};

static NativeClassProperty NativeProps_ConEventAddCredits[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventAddCredits, creditsToAdd),
};

static NativeClassProperty NativeProps_ConEventAddGoal[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventAddGoal, bGoalCompleted),
	NATIVE_CLS_PROP_NOVAR(ConEventAddGoal, bPrimaryGoal),
	NATIVE_CLS_PROP_NOVAR(ConEventAddGoal, goalName),
	NATIVE_CLS_PROP_NOVAR(ConEventAddGoal, goalText),
};

static NativeClassProperty NativeProps_ConEventAddNote[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventAddNote, bNoteAdded),
	NATIVE_CLS_PROP_NOVAR(ConEventAddNote, noteText),
};

static NativeClassProperty NativeProps_ConEventAddSkillPoints[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventAddSkillPoints, awardMessage),
	NATIVE_CLS_PROP_NOVAR(ConEventAddSkillPoints, pointsToAdd),
};

static NativeClassProperty NativeProps_ConEventAnimation[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventAnimation, Sequence),
	NATIVE_CLS_PROP_NOVAR(ConEventAnimation, bFinishAnim),
	NATIVE_CLS_PROP_NOVAR(ConEventAnimation, bLoopAnim),
	NATIVE_CLS_PROP_NOVAR(ConEventAnimation, eventOwner),
	NATIVE_CLS_PROP_NOVAR(ConEventAnimation, eventOwnerName),
};

static NativeClassProperty NativeProps_ConEventCheckFlag[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventCheckFlag, flagRef),
	NATIVE_CLS_PROP_NOVAR(ConEventCheckFlag, setLabel),
};

static NativeClassProperty NativeProps_ConEventCheckObject[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventCheckObject, ObjectName),
	NATIVE_CLS_PROP_NOVAR(ConEventCheckObject, checkObject),
	NATIVE_CLS_PROP_NOVAR(ConEventCheckObject, failLabel),
};

static NativeClassProperty NativeProps_ConEventCheckPersona[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventCheckPersona, Value),
	NATIVE_CLS_PROP_NOVAR(ConEventCheckPersona, condition),
	NATIVE_CLS_PROP_NOVAR(ConEventCheckPersona, jumpLabel),
	NATIVE_CLS_PROP_NOVAR(ConEventCheckPersona, personaType),
};

static NativeClassProperty NativeProps_ConEventChoice[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventChoice, ChoiceList),
	NATIVE_CLS_PROP_NOVAR(ConEventChoice, bClearScreen),
};

static NativeClassProperty NativeProps_ConEventComment[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventComment, commentText),
};

static NativeClassProperty NativeProps_ConEventJump[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventJump, conID),
	NATIVE_CLS_PROP_NOVAR(ConEventJump, jumpCon),
	NATIVE_CLS_PROP_NOVAR(ConEventJump, jumpLabel),
};

static NativeClassProperty NativeProps_ConEventMoveCamera[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, Rotation),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, cameraActor),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, cameraActorName),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, cameraOffset),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, cameraPosition),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, cameraTransition),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, cameraType),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, centerModifier),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, distanceMultiplier),
	NATIVE_CLS_PROP_NOVAR(ConEventMoveCamera, heightModifier),
};

static NativeClassProperty NativeProps_ConEventSetFlag[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventSetFlag, flagRef),
};

static NativeClassProperty NativeProps_ConEventSpeech[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventSpeech, ConSpeech),
	NATIVE_CLS_PROP_NOVAR(ConEventSpeech, bBold),
	NATIVE_CLS_PROP_NOVAR(ConEventSpeech, bContinued),
	NATIVE_CLS_PROP_NOVAR(ConEventSpeech, speaker),
	NATIVE_CLS_PROP_NOVAR(ConEventSpeech, speakerName),
	NATIVE_CLS_PROP_NOVAR(ConEventSpeech, speakingTo),
	NATIVE_CLS_PROP_NOVAR(ConEventSpeech, speakingToName),
	NATIVE_CLS_PROP_NOVAR(ConEventSpeech, speechFont),
};

static NativeClassProperty NativeProps_ConEventTrade[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventTrade, eventOwner),
	NATIVE_CLS_PROP_NOVAR(ConEventTrade, eventOwnerName),
};

static NativeClassProperty NativeProps_ConEventTransferObject[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventTransferObject, ObjectName),
	NATIVE_CLS_PROP_NOVAR(ConEventTransferObject, failLabel),
	NATIVE_CLS_PROP_NOVAR(ConEventTransferObject, fromActor),
	NATIVE_CLS_PROP_NOVAR(ConEventTransferObject, fromName),
	NATIVE_CLS_PROP_NOVAR(ConEventTransferObject, giveObject),
	NATIVE_CLS_PROP_NOVAR(ConEventTransferObject, toActor),
	NATIVE_CLS_PROP_NOVAR(ConEventTransferObject, toName),
	NATIVE_CLS_PROP_NOVAR(ConEventTransferObject, transferCount),
};

static NativeClassProperty NativeProps_ConEventTrigger[] =
{
	NATIVE_CLS_PROP_NOVAR(ConEventTrigger, triggerTag),
};

static NativeClassProperty NativeProps_ConFlagRef[] =
{
	NATIVE_CLS_PROP_NOVAR(ConFlagRef, FlagName),
	NATIVE_CLS_PROP_NOVAR(ConFlagRef, Value),
	NATIVE_CLS_PROP_NOVAR(ConFlagRef, expiration),
	NATIVE_CLS_PROP_NOVAR(ConFlagRef, nextFlagRef),
};

static NativeClassProperty NativeProps_ConHistory[] =
{
	NATIVE_CLS_PROP_NOVAR(ConHistory, Next),
	NATIVE_CLS_PROP_NOVAR(ConHistory, bInfoLink),
	NATIVE_CLS_PROP_NOVAR(ConHistory, conOwnerName),
	NATIVE_CLS_PROP_NOVAR(ConHistory, firstEvent),
	NATIVE_CLS_PROP_NOVAR(ConHistory, lastEvent),
	NATIVE_CLS_PROP_NOVAR(ConHistory, strDescription),
	NATIVE_CLS_PROP_NOVAR(ConHistory, strLocation),
};

static NativeClassProperty NativeProps_ConHistoryEvent[] =
{
	NATIVE_CLS_PROP_NOVAR(ConHistoryEvent, Next),
	NATIVE_CLS_PROP_NOVAR(ConHistoryEvent, Speech),
	NATIVE_CLS_PROP_NOVAR(ConHistoryEvent, conSpeaker),
	NATIVE_CLS_PROP_NOVAR(ConHistoryEvent, soundID),
};

static NativeClassProperty NativeProps_ConItem[] =
{
	NATIVE_CLS_PROP_NOVAR(ConItem, ConObject),
	NATIVE_CLS_PROP_NOVAR(ConItem, Next),
};

static NativeClassProperty NativeProps_ConListItem[] =
{
	NATIVE_CLS_PROP_NOVAR(ConListItem, Next),
	NATIVE_CLS_PROP_NOVAR(ConListItem, con),
};

static NativeClassProperty NativeProps_ConSpeech[] =
{
	NATIVE_CLS_PROP_NOVAR(ConSpeech, Speech),
	NATIVE_CLS_PROP_NOVAR(ConSpeech, soundID),
};

static NativeClassProperty NativeProps_ConversationList[] =
{
	NATIVE_CLS_PROP_NOVAR(ConversationList, conversations),
	NATIVE_CLS_PROP_NOVAR(ConversationList, missionDescription),
	NATIVE_CLS_PROP_NOVAR(ConversationList, missionNumber),
};

static NativeClassProperty NativeProps_ConversationMissionList[] =
{
	NATIVE_CLS_PROP_NOVAR(ConversationMissionList, missions),
};

static NativeClassProperty NativeProps_Augmentation[] =
{
	NATIVE_CLS_PROP_NOVAR(Augmentation, ActivateSound),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AlwaysActiveLabel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AugActivated),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AugAlreadyHave),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AugDeactivated),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AugLocsText),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AugNowHave),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AugNowHaveAtLevel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AugmentationLocation),
	NATIVE_CLS_PROP_NOVAR(Augmentation, AugmentationName),
	NATIVE_CLS_PROP_NOVAR(Augmentation, CanUpgradeLabel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, CurrentLevel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, CurrentLevelLabel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, DeActivateSound),
	NATIVE_CLS_PROP_NOVAR(Augmentation, Description),
	NATIVE_CLS_PROP_NOVAR(Augmentation, EnergyRate),
	NATIVE_CLS_PROP_NOVAR(Augmentation, EnergyRateLabel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, HotKeyNum),
	NATIVE_CLS_PROP_NOVAR(Augmentation, Icon),
	NATIVE_CLS_PROP_NOVAR(Augmentation, IconHeight),
	NATIVE_CLS_PROP_NOVAR(Augmentation, IconWidth),
	NATIVE_CLS_PROP_NOVAR(Augmentation, LevelValues),
	NATIVE_CLS_PROP_NOVAR(Augmentation, LoopSound),
	NATIVE_CLS_PROP_NOVAR(Augmentation, MPConflictSlot),
	NATIVE_CLS_PROP_NOVAR(Augmentation, MPInfo),
	NATIVE_CLS_PROP_NOVAR(Augmentation, MaxLevel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, MaximumLabel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, Next),
	NATIVE_CLS_PROP_NOVAR(Augmentation, OccupiesSlotLabel),
	NATIVE_CLS_PROP_NOVAR(Augmentation, Player),
	NATIVE_CLS_PROP_NOVAR(Augmentation, bAlwaysActive),
	NATIVE_CLS_PROP_NOVAR(Augmentation, bAutomatic),
	NATIVE_CLS_PROP_NOVAR(Augmentation, bBoosted),
	NATIVE_CLS_PROP_NOVAR(Augmentation, bHasIt),
	NATIVE_CLS_PROP_NOVAR(Augmentation, bIsActive),
	NATIVE_CLS_PROP_NOVAR(Augmentation, bUsingMedbot),
	NATIVE_CLS_PROP_NOVAR(Augmentation, smallIcon),
};

static NativeClassProperty NativeProps_AugmentationManager[] =
{
	NATIVE_CLS_PROP_NOVAR(AugmentationManager, AugLocationFull),
	NATIVE_CLS_PROP_NOVAR(AugmentationManager, AugLocs),
	NATIVE_CLS_PROP_NOVAR(AugmentationManager, FirstAug),
	NATIVE_CLS_PROP_NOVAR(AugmentationManager, NoAugInSlot),
	NATIVE_CLS_PROP_NOVAR(AugmentationManager, Player),
	NATIVE_CLS_PROP_NOVAR(AugmentationManager, augClasses),
	NATIVE_CLS_PROP_NOVAR(AugmentationManager, defaultAugs),
};

static NativeClassProperty NativeProps_DataVaultImageNote[] =
{
	NATIVE_CLS_PROP_NOVAR(DataVaultImageNote, bExpanded),
	NATIVE_CLS_PROP_NOVAR(DataVaultImageNote, nextNote),
	NATIVE_CLS_PROP_NOVAR(DataVaultImageNote, noteText),
	NATIVE_CLS_PROP_NOVAR(DataVaultImageNote, posX),
	NATIVE_CLS_PROP_NOVAR(DataVaultImageNote, posY),
};

static NativeClassProperty NativeProps_DeusExLevelInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, ConversationPackage),
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, MapAuthor),
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, MapName),
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, MissionLocation),
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, Script),
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, TrueNorth),
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, bMultiPlayerMap),
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, missionNumber),
	NATIVE_CLS_PROP_NOVAR(DeusExLevelInfo, startupMessage),
};

static NativeClassProperty NativeProps_DeusExLog[] =
{
	NATIVE_CLS_PROP_NOVAR(DeusExLog, Next),
	NATIVE_CLS_PROP_NOVAR(DeusExLog, Text),
};

static NativeClassProperty NativeProps_LaserIterator[] =
{
	NATIVE_CLS_PROP_NOVAR(LaserIterator, Beams),
	NATIVE_CLS_PROP_NOVAR(LaserIterator, NextItem),
	NATIVE_CLS_PROP_NOVAR(LaserIterator, SavedRot),
	NATIVE_CLS_PROP_NOVAR(LaserIterator, bRandomBeam),
	NATIVE_CLS_PROP_NOVAR(LaserIterator, prevRand),
	NATIVE_CLS_PROP_NOVAR(LaserIterator, prevloc),
	NATIVE_CLS_PROP_NOVAR(LaserIterator, proxy),
	NATIVE_CLS_PROP_NOVAR(LaserIterator, savedLoc),
};

static NativeClassProperty NativeProps_Skill[] =
{
	NATIVE_CLS_PROP_NOVAR(Skill, CurrentLevel),
	NATIVE_CLS_PROP_NOVAR(Skill, Description),
	NATIVE_CLS_PROP_NOVAR(Skill, LevelValues),
	NATIVE_CLS_PROP_NOVAR(Skill, Next),
	NATIVE_CLS_PROP_NOVAR(Skill, Player),
	NATIVE_CLS_PROP_NOVAR(Skill, SkillAtMaximum),
	NATIVE_CLS_PROP_NOVAR(Skill, SkillIcon),
	NATIVE_CLS_PROP_NOVAR(Skill, SkillName),
	NATIVE_CLS_PROP_NOVAR(Skill, bAutomatic),
	NATIVE_CLS_PROP_NOVAR(Skill, bConversationBased),
	NATIVE_CLS_PROP_NOVAR(Skill, cost),
	NATIVE_CLS_PROP_NOVAR(Skill, itemNeeded),
	NATIVE_CLS_PROP_NOVAR(Skill, skillLevelStrings),
};

static NativeClassProperty NativeProps_SkillManager[] =
{
	NATIVE_CLS_PROP_NOVAR(SkillManager, FirstSkill),
	NATIVE_CLS_PROP_NOVAR(SkillManager, NoSkillMessage),
	NATIVE_CLS_PROP_NOVAR(SkillManager, NoToolMessage),
	NATIVE_CLS_PROP_NOVAR(SkillManager, Player),
	NATIVE_CLS_PROP_NOVAR(SkillManager, SuccessMessage),
	NATIVE_CLS_PROP_NOVAR(SkillManager, YourSkillLevelAt),
	NATIVE_CLS_PROP_NOVAR(SkillManager, skillClasses),
};

static NativeClassProperty NativeProps_Flag[] =
{
	NATIVE_CLS_PROP_NOVAR(Flag, FlagBase),
	NATIVE_CLS_PROP_NOVAR(Flag, FlagName),
	NATIVE_CLS_PROP_NOVAR(Flag, expiration),
	NATIVE_CLS_PROP_NOVAR(Flag, flagHash),
	NATIVE_CLS_PROP_NOVAR(Flag, flagType),
	NATIVE_CLS_PROP_NOVAR(Flag, nextFlag),
};

static NativeClassProperty NativeProps_FlagBool[] =
{
	NATIVE_CLS_PROP_NOVAR(FlagBool, bValue),
};

static NativeClassProperty NativeProps_FlagByte[] =
{
	NATIVE_CLS_PROP_NOVAR(FlagByte, byteValue),
};

static NativeClassProperty NativeProps_FlagFloat[] =
{
	NATIVE_CLS_PROP_NOVAR(FlagFloat, floatValue),
};

static NativeClassProperty NativeProps_FlagInt[] =
{
	NATIVE_CLS_PROP_NOVAR(FlagInt, intValue),
};

static NativeClassProperty NativeProps_FlagName[] =
{
	NATIVE_CLS_PROP_NOVAR(FlagName, nameValue),
};

static NativeClassProperty NativeProps_FlagRotator[] =
{
	NATIVE_CLS_PROP_NOVAR(FlagRotator, rotatorValue),
};

static NativeClassProperty NativeProps_FlagVector[] =
{
	NATIVE_CLS_PROP_NOVAR(FlagVector, vectorValue),
};

static NativeClassProperty NativeProps_TabGroupWindow[] =
{
	NATIVE_CLS_PROP_NOVAR(TabGroupWindow, bSizeChildrenToParent),
	NATIVE_CLS_PROP_NOVAR(TabGroupWindow, bSizeParentToChildren),
	NATIVE_CLS_PROP_NOVAR(TabGroupWindow, colMajorWindowList),
	NATIVE_CLS_PROP_NOVAR(TabGroupWindow, firstAbsX),
	NATIVE_CLS_PROP_NOVAR(TabGroupWindow, firstAbsY),
	NATIVE_CLS_PROP_NOVAR(TabGroupWindow, rowMajorWindowList),
	NATIVE_CLS_PROP_NOVAR(TabGroupWindow, tabGroupIndex),
};

static NativeClassProperty NativeProps_XParticleEmitter[] =
{
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, ActiveCount),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bHasInitilized),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bKillNextTick),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bHasSpecialParts),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bWasPostDestroyed),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bHasInitView),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, PartCombiners),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bUSNotifyParticles),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bNotifyNetReceive),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bUSModifyParticles),
	NATIVE_CLS_PROP_NOVAR(XParticleEmitter, bNotOnPortals),
};

static NativeClassProperty NativeProps_XEmitter[] =
{
	NATIVE_CLS_PROP_NOVAR(XEmitter, NextParticleTime),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpawnInterval),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ResetTimer),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpeedScaleCount),
	NATIVE_CLS_PROP_NOVAR(XEmitter, DrawScaleCount),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleTexCount),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ColorScaleCount),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CacheRot),
	NATIVE_CLS_PROP_NOVAR(XEmitter, OldSpawnPosition),
	NATIVE_CLS_PROP_NOVAR(XEmitter, RendBoundingBox),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpawnCombiners),
	NATIVE_CLS_PROP_NOVAR(XEmitter, LifeTimeCombiners),
	NATIVE_CLS_PROP_NOVAR(XEmitter, DestructCombiners),
	NATIVE_CLS_PROP_NOVAR(XEmitter, WallHitCombiners),
	NATIVE_CLS_PROP_NOVAR(XEmitter, TSpawnC),
	NATIVE_CLS_PROP_NOVAR(XEmitter, TLifeTimeC),
	NATIVE_CLS_PROP_NOVAR(XEmitter, TDestructC),
	NATIVE_CLS_PROP_NOVAR(XEmitter, TWallHitC),
	NATIVE_CLS_PROP_NOVAR(XEmitter, MaxParticles),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticlesPerSec),
	NATIVE_CLS_PROP_NOVAR(XEmitter, LODFactor),
	NATIVE_CLS_PROP_NOVAR(XEmitter, LifetimeRange),
	NATIVE_CLS_PROP_NOVAR(XEmitter, AutoResetTime),
	NATIVE_CLS_PROP_NOVAR(XEmitter, FinishedSpawningTrigger),
	NATIVE_CLS_PROP_NOVAR(XEmitter, RevolutionOffset),
	NATIVE_CLS_PROP_NOVAR(XEmitter, RevolutionsPerSec),
	NATIVE_CLS_PROP_NOVAR(XEmitter, RevolutionTimeScale),
	NATIVE_CLS_PROP_NOVAR(XEmitter, RevolutionOffsetUnAxis),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleTextures),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleStyle),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleSpawnTag),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleSpawnCClass),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleKillTag),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleKillCClass),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleWallHitTag),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleWallHitCClass),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CombinedParticleCount),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleLifeTimeCClass),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleLifeTimeSDelay),
	NATIVE_CLS_PROP_NOVAR(XEmitter, FadeInTime),
	NATIVE_CLS_PROP_NOVAR(XEmitter, FadeOutTime),
	NATIVE_CLS_PROP_NOVAR(XEmitter, FadeInMaxAmount),
	NATIVE_CLS_PROP_NOVAR(XEmitter, StartingScale),
	NATIVE_CLS_PROP_NOVAR(XEmitter, Scale3DRange),
	NATIVE_CLS_PROP_NOVAR(XEmitter, TimeScale),
	NATIVE_CLS_PROP_NOVAR(XEmitter, TimeDrawScale3D),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpriteAnimationType),
	NATIVE_CLS_PROP_NOVAR(XEmitter, PartSpriteForwardZ),
	NATIVE_CLS_PROP_NOVAR(XEmitter, VisibilityBox),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CullDistance),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CullDistanceFadeDist),
	NATIVE_CLS_PROP_NOVAR(XEmitter, BoxLocation),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SphereCylinderRange),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpawnPosType),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpawnOffsetMultiplier),
	NATIVE_CLS_PROP_NOVAR(XEmitter, UseActorCoords),
	NATIVE_CLS_PROP_NOVAR(XEmitter, VertexLimitBBox),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SingleIVert),
	NATIVE_CLS_PROP_NOVAR(XEmitter, TriggerAction),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpawnParts),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpeedScale),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleAcceleration),
	NATIVE_CLS_PROP_NOVAR(XEmitter, BoxVelocity),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SphereCylVelocity),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpawnVelType),
	NATIVE_CLS_PROP_NOVAR(XEmitter, VelocityLossRate),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpeedTimeScale3D),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleCollision),
	NATIVE_CLS_PROP_NOVAR(XEmitter, WallImpactAction),
	NATIVE_CLS_PROP_NOVAR(XEmitter, WaterImpactAction),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleExtent),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleBounchyness), // Sic
	NATIVE_CLS_PROP_NOVAR(XEmitter, HittingActorKickVelScale),
	NATIVE_CLS_PROP_NOVAR(XEmitter, MinBounceVelocity),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ImpactSound),
	NATIVE_CLS_PROP_NOVAR(XEmitter, SpawnSound),
	NATIVE_CLS_PROP_NOVAR(XEmitter, DestroySound),
	NATIVE_CLS_PROP_NOVAR(XEmitter, MinImpactVelForSnd),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ForcesList),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ForcesTags),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleColor),
	NATIVE_CLS_PROP_NOVAR(XEmitter, ParticleColorScale),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CoronaColor),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CoronaTexture),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CoronaFadeTimeScale),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CoronaMaxScale),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CoronaScaling),
	NATIVE_CLS_PROP_NOVAR(XEmitter, MaxCoronaDistance),
	NATIVE_CLS_PROP_NOVAR(XEmitter, CoronaOffset),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bRevolutionEnabled),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bEffectsVelocity),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bDisabled), // For the emitter as a whole
	NATIVE_CLS_PROP_NOVAR(XEmitter, bRespawnParticles),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bAutoDestroy),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bAutoReset),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bSpawnInitParticles),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bDisableRender),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bUseRandomTex),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bBoxVisibility),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bAutoVisibilityBox),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bDistanceCulling),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bStatisEmitter),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bNoUpdateOnInvis),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bRelativeToRotation),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bUseRelativeLocation),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bGradualSpawnCoords),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bUseMeshAnim),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bVelRelativeToRotation),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bCylRangeBasedOnPos),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bAccelRelativeToRot),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bCheckLineOfSight),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bActorsBlockSight),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bParticleCoronaEnabled),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bCOffsetRelativeToRot),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bHasLossVel),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bHasAliveParticles),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bDestruction),
	NATIVE_CLS_PROP_NOVAR(XEmitter, bRotationRequest),
	NATIVE_CLS_PROP_NOVAR(XEmitter, BACKUP_Disabled),
};

static NativeClassProperty NativeProps_EmitterGarbageCollector[] =
{
	NATIVE_CLS_PROP_NOVAR(EmitterGarbageCollector, GarbagePtr),
	NATIVE_CLS_PROP_NOVAR(EmitterGarbageCollector, bCleanUp),
	NATIVE_CLS_PROP_NOVAR(EmitterGarbageCollector, CleanUpTime),
};

static NativeClassProperty NativeProps_XParticleForces[] =
{
	NATIVE_CLS_PROP_NOVAR(XParticleForces, EffectingRadius),
	NATIVE_CLS_PROP_NOVAR(XParticleForces, EffectingBox),
	NATIVE_CLS_PROP_NOVAR(XParticleForces, EffectPartLifeTime),
	NATIVE_CLS_PROP_NOVAR(XParticleForces, OldTagName),
	NATIVE_CLS_PROP_NOVAR(XParticleForces, bEnabled),
	NATIVE_CLS_PROP_NOVAR(XParticleForces, bUseBoxForcePosition),
};

static NativeClassProperty NativeProps_VelocityForce[] =
{
	NATIVE_CLS_PROP_NOVAR(VelocityForce, VelocityToAdd),
	NATIVE_CLS_PROP_NOVAR(VelocityForce, bChangeAcceleration),
	NATIVE_CLS_PROP_NOVAR(VelocityForce, bInstantChange),
};

static NativeClassProperty NativeProps_KillParticleForce[] =
{
	NATIVE_CLS_PROP_NOVAR(KillParticleForce, LifeTimeDrainAmount),
};

static NativeClassProperty NativeProps_ParticleConcentrateForce[] =
{
	NATIVE_CLS_PROP_NOVAR(ParticleConcentrateForce, CenterPointOffset),
	NATIVE_CLS_PROP_NOVAR(ParticleConcentrateForce, DrainSpeed),
	NATIVE_CLS_PROP_NOVAR(ParticleConcentrateForce, bSetsAcceleration),
	NATIVE_CLS_PROP_NOVAR(ParticleConcentrateForce, bActorDistanceSuckIn),
	NATIVE_CLS_PROP_NOVAR(ParticleConcentrateForce, MaxDistance),
};

static NativeClassProperty NativeProps_XBeamEmitter[] =
{
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, BeamTarget),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, NoiseTimeScale),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, NoiseSwapTime),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, Segments),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, TextureUV),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, NoiseRange),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, TurnRate),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, BeamPointScaling),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, StartTexture),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, EndTexture),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, RenderDataModel),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, SegmentScales),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, bDynamicNoise),
	NATIVE_CLS_PROP_NOVAR(XBeamEmitter, bDoBeamNoise),
};

static NativeClassProperty NativeProps_XMeshEmitter[] =
{
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, ParticleMesh),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, ParticleFatness),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, RotationsPerSec),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, InitialRot),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, ParticleRotation),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, ParticleAnim),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, PartAnimRate),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, PartAnimFrameStart),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, AnimateByActor),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, RandAnims),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, bRenderParticles),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, bParticlesRandFrame),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, bMeshEnvironmentMapping),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, bRelativeToMoveDir),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, bPartAnimLoop),
	NATIVE_CLS_PROP_NOVAR(XMeshEmitter, bAnimateParticles),
};

static NativeClassProperty NativeProps_XSpriteEmitter[] =
{
	NATIVE_CLS_PROP_NOVAR(XSpriteEmitter, RotationsPerSec),
	NATIVE_CLS_PROP_NOVAR(XSpriteEmitter, InitialRot),
	NATIVE_CLS_PROP_NOVAR(XSpriteEmitter, RotNormal),
	NATIVE_CLS_PROP_NOVAR(XSpriteEmitter, ParticleRotation),
	NATIVE_CLS_PROP_NOVAR(XSpriteEmitter, RotateByVelocityScale),
};

static NativeClassProperty NativeProps_XWeatherEmitter[] =
{
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, NextParticleTime),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, SpawnInterval),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, ParticleTexCount),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, LastCamPosition),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, VecArea),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, CachedCoords),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, TransfrmCoords),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, NoRainBounds),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, SheetModel),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, WallHitEmitters),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, WaterHitEmitters),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, WallHitEvent),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, WallHitEmitter),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, WallHitMinZ),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, WaterHitEvent),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, WaterHitEmitter),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, PartTextures),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, Position),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, AppearArea),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, ParticlesColor),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, Lifetime),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, Speed),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, Size),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, AppearAreaType),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, WeatherType),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, ParticleCount),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, PartStyle),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, FadeOutDistance),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, bUseAreaSpawns),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, bParticleColorEnabled),
	NATIVE_CLS_PROP_NOVAR(XWeatherEmitter, bIsEnabled),
};

static NativeClassProperty NativeProps_XTrailEmitter[] =
{
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, ParticleData),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, TrailType),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, TrailThreshold),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, MaxTrailLength),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, TextureUV),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, Trail),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, OldTrailSport),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, TexOffset),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, bSmoothEntryPoint),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, bDynamicParticleCount),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, bTexContinous),
	NATIVE_CLS_PROP_NOVAR(XTrailEmitter, bSettingTrail),
};

static NativeClassProperty NativeProps_XRainRestrictionVolume[] =
{
	NATIVE_CLS_PROP_NOVAR(XRainRestrictionVolume, BoundsMin),
	NATIVE_CLS_PROP_NOVAR(XRainRestrictionVolume, BoundsMax),
};

static NativeClassProperty NativeProps_DistantLightActor[] =
{
	NATIVE_CLS_PROP_NOVAR(DistantLightActor, NewLightRadius),
};

static NativeClassProperty NativeProps_DynamicZoneInfo[] =
{
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, NextDynamicZone),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, ZoneAreaType),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, BoxMin),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, BoxMax),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, CylinderSize),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, SphereSize),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, MatchOnlyZone),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, bUseRelativeToRotation),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, bMovesForceTouchUpdate),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, bUpdateTouchers),
	NATIVE_CLS_PROP_NOVAR(DynamicZoneInfo, OldPose),
};

static NativeClassProperty NativeProps_Projector[] =
{
	NATIVE_CLS_PROP_NOVAR(Projector, FrustumPlanes),
	NATIVE_CLS_PROP_NOVAR(Projector, DecalActors),
	NATIVE_CLS_PROP_NOVAR(Projector, DecalNodes),
	NATIVE_CLS_PROP_NOVAR(Projector, Box),
	NATIVE_CLS_PROP_NOVAR(Projector, VisBox),
	NATIVE_CLS_PROP_NOVAR(Projector, TexData),

	NATIVE_CLS_PROP_NOVAR(Projector, ProjectTexture),
	NATIVE_CLS_PROP_NOVAR(Projector, FOV),
	NATIVE_CLS_PROP_NOVAR(Projector, MaxDistance),
	NATIVE_CLS_PROP_NOVAR(Projector, ProjectorScale),
	NATIVE_CLS_PROP_NOVAR(Projector, ProjectStyle),

	NATIVE_CLS_PROP_NOVAR(Projector, bProjectActors),
	NATIVE_CLS_PROP_NOVAR(Projector, bProjectBSPBackfaces),
	NATIVE_CLS_PROP_NOVAR(Projector, bProjectMeshBackfaces),
	NATIVE_CLS_PROP_NOVAR(Projector, bProjectBSP),
	NATIVE_CLS_PROP_NOVAR(Projector, bGradualFade),
	NATIVE_CLS_PROP_NOVAR(Projector, bUseBetterActorAttach),
	NATIVE_CLS_PROP_NOVAR(Projector, bHasAttached),
	NATIVE_CLS_PROP_NOVAR(Projector, bProjecting),
};

static NativeClassProperty NativeProps_DynamicCorona[] =
{
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, bEnabled),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, bDirectionalCorona),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, bBrightnessDependent),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, MaxSize),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, DisplayDistance),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, CoronaSize),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, FadeOutDistance),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, RollRate),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, CoronaFadeTimeScale),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, CoronaColor),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, CloseDistanceColor),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, CoronaAttenuate),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, DirTexture),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, DirCoronaLength),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, DirCoronaWide),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, DirCoronaPullback),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, DirCoronaMinDot),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, DirCoronaMaxDot),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, bFlipUV),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, bRotateUV),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, bHideNormalCorona),
	NATIVE_CLS_PROP_NOVAR(DynamicCorona, LensFlares),
};

static NativeClassProperty NativeProps_WeaponMuzzleFlash[] =
{
	NATIVE_CLS_PROP_NOVAR(WeaponMuzzleFlash, bConstantMuzzle),
	NATIVE_CLS_PROP_NOVAR(WeaponMuzzleFlash, bStrobeMuzzle),
	NATIVE_CLS_PROP_NOVAR(WeaponMuzzleFlash, bFlashTimer),
	NATIVE_CLS_PROP_NOVAR(WeaponMuzzleFlash, bCurrentlyVisible),
};

static NativeClassProperty NativeProps_WeaponAttachment[] =
{
	NATIVE_CLS_PROP_NOVAR(WeaponAttachment, bCopyDisplay),
	NATIVE_CLS_PROP_NOVAR(WeaponAttachment, WeaponOwner),
	NATIVE_CLS_PROP_NOVAR(WeaponAttachment, MyMuzzleFlash),
	NATIVE_CLS_PROP_NOVAR(WeaponAttachment, LastUpdateTime),
};

static NativeClassProperty NativeProps_SkeletalMeshInstance[] =
{
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, SpaceBases),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, CachedLinks),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, bHasUpdated),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, LastDrawnMesh),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, CachedAnim),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, CachedOrientations),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, CachedPositions),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, TweenStartFrame),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, Base),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, bHasCachedFrame),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, bWasTweening),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, CachedTweenSeq),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, Modifiers),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, Channels),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, TChannelPtr),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, AttachedActors),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, AttachedBoneIndex),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, AttachedBoneName),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, MyAttachment),
	NATIVE_CLS_PROP_NOVAR(SkeletalMeshInstance, HardAttachFlags),
};

static NativeClassProperty NativeProps_AnimationNotify[] =
{
	NATIVE_CLS_PROP_NOVAR(AnimationNotify, AnimationNotify),
	NATIVE_CLS_PROP_NOVAR(AnimationNotify, NumNotifies),
	NATIVE_CLS_PROP_NOVAR(AnimationNotify, Owner),
	NATIVE_CLS_PROP_NOVAR(AnimationNotify, bInitialized),
	NATIVE_CLS_PROP_NOVAR(AnimationNotify, bErrorOccured),
};

static NativeClassProperty NativeProps_StaticLightData[] =
{
	NATIVE_CLS_PROP_NOVAR(StaticLightData, HasLightmap),
};

static NativeClassProperty NativeProps_StaticMeshActor[] =
{
	NATIVE_CLS_PROP_NOVAR(StaticMeshActor, StaticLightD),
	NATIVE_CLS_PROP_NOVAR(StaticMeshActor, bBuildStaticLights),
	NATIVE_CLS_PROP_NOVAR(StaticMeshActor, bComputeUnlitColor),
};

static NativeClassProperty NativeProps_RMusic_Player[] =
{
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, RMusic_Volume),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, bAlwaysLoadCodecs),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, RMusic_PluginsDirectory),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, RMusic_Directory),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, bIncludeDebugInfo),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, bAuthoritative),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, bUseCurrentPaths),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, FaderUpdateTime),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, NextTrack),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, NextLoop),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, bIsOn),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, RMusic_LocalPlayer),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, RMusic_CurLevel),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, RMusic_OldLevel),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, bHasDSP),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, fDSPUpdateTime),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, fDSPUpdateDelay),
	NATIVE_CLS_PROP_NOVAR(RMusic_Player, nextEvent),
};

static std::map<NameString, std::vector<std::pair<NameString, PropertyDataOffset>>>& GetNatPropList()
{
	static std::map<NameString, std::vector<std::pair<NameString, PropertyDataOffset>>> list;
	return list;
}

PropertyDataOffset FindNativePropertyOffset(UStruct* cls, const NameString& propName)
{
	const auto& list = GetNatPropList();

	// Find the property
	const auto it = list.find(propName);
	if (it != list.end())
	{
		// Search the class and its base classes
		for (UStruct* cur = cls; cur; cur = cur->BaseStruct)
		{
			// Check if the property matches the class
			for (const auto& prop : it->second)
			{
				if (prop.first == cur->Name)
				{
					// It matched, return the offset
					return prop.second;
				}
			}
		}
	}
	// This property is not a native property
	return {};
}

template<typename T>
static void RegisterNativeProps(const T& list)
{
	for (const NativeClassProperty& prop : list)
	{
		GetNatPropList()[prop.propName].push_back({ prop.className, prop.offset });
	}
}

void InitNativeClassProperties(PackageManager* packages)
{
	RegisterNativeProps(NativeProps_Object);
	RegisterNativeProps(NativeProps_Commandlet);
	RegisterNativeProps(NativeProps_Pawn);
	RegisterNativeProps(NativeProps_Actor);
	RegisterNativeProps(NativeProps_LevelInfo);
	RegisterNativeProps(NativeProps_Inventory);
	RegisterNativeProps(NativeProps_PlayerPawn);
	RegisterNativeProps(NativeProps_PlayerReplicationInfo);
	RegisterNativeProps(NativeProps_Weapon);
	RegisterNativeProps(NativeProps_GameInfo);
	RegisterNativeProps(NativeProps_ZoneInfo);
	RegisterNativeProps(NativeProps_Canvas);
	RegisterNativeProps(NativeProps_SavedMove);
	RegisterNativeProps(NativeProps_StatLog);
	RegisterNativeProps(NativeProps_Texture);
	RegisterNativeProps(NativeProps_Ammo);
	RegisterNativeProps(NativeProps_NavigationPoint);
	RegisterNativeProps(NativeProps_Mutator);
	RegisterNativeProps(NativeProps_Mover);
	RegisterNativeProps(NativeProps_HUD);
	RegisterNativeProps(NativeProps_Decoration);
	RegisterNativeProps(NativeProps_TestInfo);
	RegisterNativeProps(NativeProps_GameReplicationInfo);
	RegisterNativeProps(NativeProps_Menu);
	RegisterNativeProps(NativeProps_LiftExit);
	RegisterNativeProps(NativeProps_Trigger);
	RegisterNativeProps(NativeProps_Player);
	RegisterNativeProps(NativeProps_LocalMessage);
	RegisterNativeProps(NativeProps_locationid);
	RegisterNativeProps(NativeProps_Carcass);
	RegisterNativeProps(NativeProps_InterpolationPoint);
	RegisterNativeProps(NativeProps_Projectile);
	RegisterNativeProps(NativeProps_Teleporter);
	RegisterNativeProps(NativeProps_Palette);
	RegisterNativeProps(NativeProps_SpawnNotify);
	RegisterNativeProps(NativeProps_Fragment);
	RegisterNativeProps(NativeProps_WarpZoneInfo);
	RegisterNativeProps(NativeProps_Console);
	RegisterNativeProps(NativeProps_PlayerStart);
	RegisterNativeProps(NativeProps_Pickup);
	RegisterNativeProps(NativeProps_Brush);
	RegisterNativeProps(NativeProps_ScoreBoard);
	RegisterNativeProps(NativeProps_Spectator);
	RegisterNativeProps(NativeProps_InventorySpot);
	RegisterNativeProps(NativeProps_Decal);
	RegisterNativeProps(NativeProps_PatrolPoint);
	RegisterNativeProps(NativeProps_Counter);
	RegisterNativeProps(NativeProps_Bitmap);
	RegisterNativeProps(NativeProps_MapList);
	RegisterNativeProps(NativeProps_Effects);
	RegisterNativeProps(NativeProps_StatLogFile);
	RegisterNativeProps(NativeProps_LevelSummary);
	RegisterNativeProps(NativeProps_FractalTexture);
	RegisterNativeProps(NativeProps_WaterTexture);
	RegisterNativeProps(NativeProps_WaveTexture);
	RegisterNativeProps(NativeProps_FireTexture);
	RegisterNativeProps(NativeProps_WetTexture);
	RegisterNativeProps(NativeProps_IceTexture);
	RegisterNativeProps(NativeProps_ScriptedTexture);
	RegisterNativeProps(NativeProps_Engine);
	RegisterNativeProps(NativeProps_TriggerLight);
	RegisterNativeProps(NativeProps_SpecialEvent);
	RegisterNativeProps(NativeProps_RoundRobin);
	RegisterNativeProps(NativeProps_MusicEvent);
	RegisterNativeProps(NativeProps_HomeBase);
	RegisterNativeProps(NativeProps_Dispatcher);
	RegisterNativeProps(NativeProps_DemoRecSpectator);
	RegisterNativeProps(NativeProps_DamageType);
	RegisterNativeProps(NativeProps_Ambushpoint);
	RegisterNativeProps(NativeProps_WarpZoneMarker);
	RegisterNativeProps(NativeProps_LiftCenter);
	RegisterNativeProps(NativeProps_RenderIterator);
	RegisterNativeProps(NativeProps_InternetLink);
	RegisterNativeProps(NativeProps_UdpLink);
	RegisterNativeProps(NativeProps_TcpLink);
	RegisterNativeProps(NativeProps_RMusic_Player);
	if (packages->IsUnreal1())
	{
		RegisterNativeProps(NativeProps_PathNodeIterator);
		RegisterNativeProps(NativeProps_PawnPathNodeIterator);
	}
	if (packages->IsUnreal1_227())
	{
		RegisterNativeProps(NativeProps_Light);
		RegisterNativeProps(NativeProps_AnimationNotify);
		RegisterNativeProps(NativeProps_WeaponMuzzleFlash);
		RegisterNativeProps(NativeProps_WeaponAttachment);
		RegisterNativeProps(NativeProps_DistantLightActor);
		RegisterNativeProps(NativeProps_DynamicCorona);
		RegisterNativeProps(NativeProps_XParticleEmitter);
		RegisterNativeProps(NativeProps_XParticleForces);
		RegisterNativeProps(NativeProps_VelocityForce);
		RegisterNativeProps(NativeProps_KillParticleForce);
		RegisterNativeProps(NativeProps_ParticleConcentrateForce);
		RegisterNativeProps(NativeProps_XEmitter);
		RegisterNativeProps(NativeProps_EmitterGarbageCollector);
		RegisterNativeProps(NativeProps_XBeamEmitter);
		RegisterNativeProps(NativeProps_XMeshEmitter);
		RegisterNativeProps(NativeProps_XSpriteEmitter);
		RegisterNativeProps(NativeProps_XTrailEmitter);
		RegisterNativeProps(NativeProps_XWeatherEmitter);
		RegisterNativeProps(NativeProps_XRainRestrictionVolume);
		RegisterNativeProps(NativeProps_DynamicZoneInfo);
		RegisterNativeProps(NativeProps_Projector);
		RegisterNativeProps(NativeProps_StaticLightData);
	}
	if (packages->IsDeusEx())
	{
		RegisterNativeProps(NativeProps_ConEvent);
		RegisterNativeProps(NativeProps_ConEventRandomLabel);
		RegisterNativeProps(NativeProps_Conversation);
		RegisterNativeProps(NativeProps_DeusExDecoration);
		RegisterNativeProps(NativeProps_DeusExPlayer);
		RegisterNativeProps(NativeProps_DeusExSaveInfo);
		RegisterNativeProps(NativeProps_DumpLocation);
		RegisterNativeProps(NativeProps_GameDirectory);
		RegisterNativeProps(NativeProps_ParticleIterator);
		RegisterNativeProps(NativeProps_ScriptedPawn);
		RegisterNativeProps(NativeProps_DeusExTextParser);
		RegisterNativeProps(NativeProps_BorderWindow);
		RegisterNativeProps(NativeProps_ButtonWindow);
		RegisterNativeProps(NativeProps_CheckboxWindow);
		RegisterNativeProps(NativeProps_ClipWindow);
		RegisterNativeProps(NativeProps_ComputerWindow);
		RegisterNativeProps(NativeProps_EditWindow);
		RegisterNativeProps(NativeProps_ExtString);
		RegisterNativeProps(NativeProps_FlagBase);
		RegisterNativeProps(NativeProps_GC);
		RegisterNativeProps(NativeProps_LargeTextWindow);
		RegisterNativeProps(NativeProps_ListWindow);
		RegisterNativeProps(NativeProps_ModalWindow);
		RegisterNativeProps(NativeProps_PlayerPawnExt);
		RegisterNativeProps(NativeProps_RadioBoxWindow);
		RegisterNativeProps(NativeProps_RootWindow);
		RegisterNativeProps(NativeProps_ScaleManagerWindow);
		RegisterNativeProps(NativeProps_ScaleWindow);
		RegisterNativeProps(NativeProps_ScrollAreaWindow);
		RegisterNativeProps(NativeProps_TextLogWindow);
		RegisterNativeProps(NativeProps_TextWindow);
		RegisterNativeProps(NativeProps_TileWindow);
		RegisterNativeProps(NativeProps_ToggleWindow);
		RegisterNativeProps(NativeProps_ViewportWindow);
		RegisterNativeProps(NativeProps_Window);
		RegisterNativeProps(NativeProps_ConAudioList);
		RegisterNativeProps(NativeProps_ConCamera);
		RegisterNativeProps(NativeProps_ConChoice);
		RegisterNativeProps(NativeProps_ConEventAddCredits);
		RegisterNativeProps(NativeProps_ConEventAddGoal);
		RegisterNativeProps(NativeProps_ConEventAddNote);
		RegisterNativeProps(NativeProps_ConEventAddSkillPoints);
		RegisterNativeProps(NativeProps_ConEventAnimation);
		RegisterNativeProps(NativeProps_ConEventCheckFlag);
		RegisterNativeProps(NativeProps_ConEventCheckObject);
		RegisterNativeProps(NativeProps_ConEventCheckPersona);
		RegisterNativeProps(NativeProps_ConEventChoice);
		RegisterNativeProps(NativeProps_ConEventComment);
		RegisterNativeProps(NativeProps_ConEventJump);
		RegisterNativeProps(NativeProps_ConEventMoveCamera);
		RegisterNativeProps(NativeProps_ConEventSetFlag);
		RegisterNativeProps(NativeProps_ConEventSpeech);
		RegisterNativeProps(NativeProps_ConEventTrade);
		RegisterNativeProps(NativeProps_ConEventTransferObject);
		RegisterNativeProps(NativeProps_ConEventTrigger);
		RegisterNativeProps(NativeProps_ConFlagRef);
		RegisterNativeProps(NativeProps_ConHistory);
		RegisterNativeProps(NativeProps_ConHistoryEvent);
		RegisterNativeProps(NativeProps_ConItem);
		RegisterNativeProps(NativeProps_ConListItem);
		RegisterNativeProps(NativeProps_ConSpeech);
		RegisterNativeProps(NativeProps_ConversationList);
		RegisterNativeProps(NativeProps_ConversationMissionList);
		RegisterNativeProps(NativeProps_Augmentation);
		RegisterNativeProps(NativeProps_AugmentationManager);
		RegisterNativeProps(NativeProps_DataVaultImageNote);
		RegisterNativeProps(NativeProps_DeusExLevelInfo);
		RegisterNativeProps(NativeProps_DeusExLog);
		RegisterNativeProps(NativeProps_LaserIterator);
		RegisterNativeProps(NativeProps_Skill);
		RegisterNativeProps(NativeProps_SkillManager);
		RegisterNativeProps(NativeProps_Flag);
		RegisterNativeProps(NativeProps_FlagBool);
		RegisterNativeProps(NativeProps_FlagByte);
		RegisterNativeProps(NativeProps_FlagFloat);
		RegisterNativeProps(NativeProps_FlagInt);
		RegisterNativeProps(NativeProps_FlagName);
		RegisterNativeProps(NativeProps_FlagRotator);
		RegisterNativeProps(NativeProps_FlagVector);
		RegisterNativeProps(NativeProps_TabGroupWindow);
	}
}
