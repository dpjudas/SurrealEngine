#pragma once

#include "Math/mat.h"

class UActor;
class UMesh;
class USkeletalMesh;
struct MeshFace;
struct MeshVertex;
class ULodMesh;
class VisibleFrame;

struct BlendInfo
{
	int offsets[3];
	float t0, t1;
	float weight;
};

struct MeshLayerInfo
{
	const MeshVertex* frames[3];
	float t0, t1;
	float weight;
};

class VisibleMesh
{
public:
	bool DrawMesh(VisibleFrame* frame, UActor* actor, bool wireframe, bool translucentPass);

private:
	void DrawDebugInfo(VisibleFrame* frame, UActor* actor);
	bool DrawMeshAtLocation(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, UMesh* mesh, const mat4& meshToWorld, const mat3& meshNormalToWorld, float scale, bool translucentPass);
	bool DrawMesh(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, UMesh* mesh, const mat4& ObjectToWorld, const mat3& ObjectNormalToWorld, float scale, bool translucentPass);
	bool DrawMeshDX(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, UMesh* mesh, const mat4& ObjectToWorld, const mat3& ObjectNormalToWorld, float scale, bool translucentPass);
	bool DrawLodMesh(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, ULodMesh* mesh, const mat4& ObjectToWorld, const mat3& ObjectNormalToWorld, float scale, bool translucentPass);
	bool DrawLodMeshFaces(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, ULodMesh* mesh, const mat4& ObjectToWorld, const mat3& ObjectNormalToWorld, float scale, const MeshLayerInfo* layers, int numLayers, bool translucentPass);
	bool DrawSkeletalMesh(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, USkeletalMesh* mesh, const mat4& ObjectToWorld, const mat3& ObjectNormalToWorld, float scale, bool translucentPass);
	void SetupMeshTextures(UActor* actor, UMesh* mesh);
	void SetupLodMeshTextures(UActor* actor, ULodMesh* mesh);
	void FindAttachmentPoints(ULodMesh* mesh, const mat4& ObjectToWorld, const int* vertexOffsets, float t0, float t1);

	Array<vec3> attachmentTris;
};
