#pragma once

#include "Packages/Core/UObject.h"

class UFont;
class UViewport;

// Unreal 227
enum class ERenderZTest : uint8_t
{
	ZTEST_Less,
	ZTEST_Equal,
	ZTEST_LessEqual,
	ZTest_Greater,
	ZTEST_GreaterEqual,
	ZTEST_NotEqual,
	ZTEST_Always
};

struct CanvasPoly_U227
{
	vec3 Points[3];
	vec2 UV[3];
	vec4 Colors[3], Fog[3];
};

class UCanvas : public UObject
{
public:
	using UObject::UObject;

	UFont* BigFont = nullptr;
	float ClipX = 0.0f;
	float ClipY = 0.0f;
	float CurX = 0.0f;
	float CurY = 0.0f;
	float CurYL = 0.0f;
	Color DrawColor = {};
	UFont* Font = nullptr;
	UFont* LargeFont = nullptr;
	UFont* MedFont = nullptr;
	float OrgX = 0.0f;
	float OrgY = 0.0f;
	//int RenderPtr = 0; // Probably pointers internally and thus might be 64 bit in some game versions too
	//int FramePtr = 0;
	int SizeX = 0;
	int SizeY = 0;
	UFont* SmallFont = nullptr;
	float SpaceX = 0.0f;
	float SpaceY = 0.0f;
	uint8_t Style = 0;
	UViewport* Viewport = nullptr;
	float Z = 0.0f;
	BitfieldBool bCenter() { return BoolValue(PropOffsets_Canvas.bCenter); }
	BitfieldBool bNoSmooth() { return BoolValue(PropOffsets_Canvas.bNoSmooth); }
};
