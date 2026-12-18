#pragma once

#include "ULight.h"

class UTexture;

enum class ECoronaAttenuateType : uint8_t
{
    CATT_WorldOnly,
    CATT_WorldNMovers,
    CATT_Actors
};

struct LensFlare
{
    UTexture* Texture;
    float Opacity;
    float Scale;
    float Offset;
    float RollRate;
};

// Unreal 227 class
class UDynamicCorona : public ULight
{
public:
    using ULight::ULight;

    BitfieldBool bEnabled() { return BoolValue(PropOffsets_DynamicCorona.bEnabled); }
    BitfieldBool bDirectionalCorona() { return BoolValue(PropOffsets_DynamicCorona.bDirectionalCorona); }
    BitfieldBool bBrightnessDependent() { return BoolValue(PropOffsets_DynamicCorona.bBrightnessDependent); }
    float& MaxSize() { return Value<float>(PropOffsets_DynamicCorona.MaxSize); }
    float& DisplayDistance() { return Value<float>(PropOffsets_DynamicCorona.DisplayDistance); }
    float& CoronaSize() { return Value<float>(PropOffsets_DynamicCorona.CoronaSize); }
    float& FadeOutDistance() { return Value<float>(PropOffsets_DynamicCorona.FadeOutDistance); }
    float& RollRate() { return Value<float>(PropOffsets_DynamicCorona.RollRate); }
    float& CoronaFadeTimeScale() { return Value<float>(PropOffsets_DynamicCorona.CoronaFadeTimeScale); }
    Color& CoronaColor() { return Value<Color>(PropOffsets_DynamicCorona.CoronaColor); }
    Color& CloseDistanceColor() { return Value<Color>(PropOffsets_DynamicCorona.CloseDistanceColor); }
    ECoronaAttenuateType CoronaAttenuate() { return static_cast<ECoronaAttenuateType>(Value<uint8_t>(PropOffsets_DynamicCorona.CoronaAttenuate)); }
    UTexture*& DirTexture() { return Value<UTexture*>(PropOffsets_DynamicCorona.DirTexture); }
    float& DirCoronaLength() { return Value<float>(PropOffsets_DynamicCorona.DirCoronaLength); }
    float& DirCoronaWide() { return Value<float>(PropOffsets_DynamicCorona.DirCoronaWide); }
    float& DirCoronaPullback() { return Value<float>(PropOffsets_DynamicCorona.DirCoronaPullback); }
    float& DirCoronaMinDot() { return Value<float>(PropOffsets_DynamicCorona.DirCoronaMinDot); }
    float& DirCoronaMaxDot() { return Value<float>(PropOffsets_DynamicCorona.DirCoronaMaxDot); }
    BitfieldBool bFlipUV() { return BoolValue(PropOffsets_DynamicCorona.bFlipUV); }
    BitfieldBool bRotateUV() { return BoolValue(PropOffsets_DynamicCorona.bRotateUV); }
    BitfieldBool bHideNormalCorona() { return BoolValue(PropOffsets_DynamicCorona.bHideNormalCorona); }
    TypedScriptArray<LensFlare> LensFlares() { return DynamicArray<LensFlare>(PropOffsets_DynamicCorona.LensFlares); }
};