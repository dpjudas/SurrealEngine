#pragma once

#include "Math/vec.h"
#include "Math/FrustumPlanes.h"

class BBox;

class ClipSpan
{
public:
	int16_t x0;
	int16_t x1;
};

class PortalSpan
{
public:
	int64_t y;
	int16_t x0;
	int16_t x1;
};

class BspClipper
{
public:
	BspClipper();
	~BspClipper();

	void Setup(const mat4& vertex_to_projection, const mat4& vertex_to_portal_plane, const Array<PortalSpan>& portalSpans, const vec4& portalPlane);

	bool CheckSurface(const vec3* vertices, uint32_t count, bool solid);
	bool IsAABBVisible(const BBox& bbox);

	Array<PortalSpan> CheckPortal(const vec3* vertices, uint32_t count);

	int numDrawSpans = 0;
	int numSurfs = 0;
	int numTris = 0;

	static constexpr int ViewportWidth = 2048;
	static constexpr int ViewportHeight = 1080;

private:
	bool IsVisible(int16_t y, int16_t x0, int16_t x1);

	struct ShadedVertex
	{
		vec4 position;
		float clipDistance;
	};

	bool DrawTriangle(const ShadedVertex* const* vert, bool solid, bool ccw);
	int ClipEdge(const ShadedVertex* const* verts);

	bool DrawClippedTriangle(const vec4* const* vertices, bool solid);
	bool DrawSpan(int16_t y, int16_t x0, int16_t x1, bool solid);

	static bool IsDegenerate(const vec4* const* vert);
	static bool IsFrontfacing(const vec4* const* vert);
	static void SortVertices(const vec4* const* vertices, const vec4** sortedVertices);

	Array<Array<ClipSpan>> Viewport;
	FrustumPlanes FrustumClip;
	mat4 VertexToProjection;
	mat4 VertexToPortalPlane;
	vec4 PortalPlane = vec4(0.0f);

	Array<PortalSpan> VisibleSpans;
	bool CollectSpans = false;

	enum { max_additional_vertices = 16 };
	float weightsbuffer[max_additional_vertices * 3 * 2];
	float* weights = nullptr;
};
