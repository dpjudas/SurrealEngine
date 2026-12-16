
#include "Precomp.h"
#include "VisibleMesh.h"
#include "VisibleFrame.h"
#include "RenderSubsystem.h"
#include "RenderDevice/RenderDevice.h"
#include "Engine.h"
#include "VM/Frame.h"
#include "Packages/Engine/Actors/Pawn/UPawn.h"
#include "Packages/Engine/Actors/Inventory/UWeapon.h"
#include "Packages/Engine/Actors/Info/ULevelInfo.h"
#include "Packages/Engine/Actors/NavigationPoint/UNavigationPoint.h"
#include "Packages/Engine/Resources/Mesh/USkeletalMesh.h"
#include "Packages/Engine/Resources/Level/UModel.h"

bool VisibleMesh::DrawMesh(VisibleFrame* frame, UActor* actor, bool wireframe, bool translucentPass)
{
	UMesh* mesh = actor->Mesh();
	if (!mesh)
		return false;

	engine->render->Stats.Actors++;
	engine->Level->Light.UpdateLightList(actor);

	// DrawDebugInfo(frame, actor);

	mat4 objectToWorld = mat4::translate(actor->Location() + actor->PrePivot()) * Coords::Rotation(actor->Rotation()).ToMatrix() * mat4::scale(actor->DrawScale());
	mat4 meshToWorld = objectToWorld * mesh->meshToObject;

	// Note: using transpose seems to be wrong here
	mat3 meshNormalToWorld = mat3(Coords::Rotation(actor->Rotation()).ToMatrix() * Coords::Rotation(mesh->RotOrigin).ToMatrix());

	bool needsTranslucentPass = DrawMeshAtLocation(frame, actor, actor, mesh, meshToWorld, meshNormalToWorld, actor->DrawScale(), translucentPass);

	// Weapon attachment drawing:
	if (UPawn* pawn = UObject::TryCast<UPawn>(actor))
	{
		ULodMesh* pawnLodMesh = UObject::TryCast<ULodMesh>(mesh);
		UWeapon* weapon = pawn ? pawn->Weapon() : nullptr;
		UMesh* weaponMesh = weapon ? weapon->ThirdPersonMesh() : nullptr;
		if (weaponMesh && pawnLodMesh && attachmentTris.size() >= 3)
		{
			// Find attachment triangle location in the world:
			const vec3& v0 = attachmentTris[0];
			const vec3& v1 = attachmentTris[1];
			const vec3& v2 = attachmentTris[2];

			// Create a coordinate space converting from weapon to the world:
			Coords attachment;
			attachment.XAxis = normalize(v1 - v0);
			attachment.YAxis = normalize(cross(attachment.XAxis, v2 - v0));
			attachment.ZAxis = normalize(cross(attachment.XAxis, attachment.YAxis));
			attachment.Origin = -(v0 + v2) * 0.5f;

			// Place the weapon in this coordinate space:
			mat4 weaponMeshToWorld = attachment.ToMatrix() * mat4::scale(weapon->ThirdPersonScale()) * weaponMesh->meshToObject;
			mat3 weaponNormalToWorld = mat3::transpose(mat3(weaponMeshToWorld));
			needsTranslucentPass = DrawMeshAtLocation(frame, weapon, actor, weaponMesh, weaponMeshToWorld, weaponNormalToWorld, weapon->ThirdPersonScale(), translucentPass) || needsTranslucentPass;
		}
	}

	return needsTranslucentPass;
}

bool VisibleMesh::DrawMeshAtLocation(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, UMesh* mesh, const mat4& meshToWorld, const mat3& meshNormalToWorld, float scale, bool translucentPass)
{
	if (auto skeletalmesh = UObject::TryCast<USkeletalMesh>(mesh))
	{
		return DrawSkeletalMesh(frame, actor, lightLocationActor, skeletalmesh, meshToWorld, meshNormalToWorld, scale, translucentPass);
	}
	else
	{
		return DrawMesh(frame, actor, lightLocationActor, mesh, meshToWorld, meshNormalToWorld, scale, translucentPass);
	}
}

bool VisibleMesh::DrawMesh(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, UMesh* mesh, const mat4& ObjectToWorld, const mat3& ObjectNormalToWorld, float scale, bool translucentPass)
{
	UActor* animSource = actor;
	if (engine->LaunchInfo.ue1Version > 219 && actor->bAnimByOwner() && actor->Owner())
		animSource = actor->Owner();

	MeshAnimSeq* seq = mesh->GetSequence(animSource->AnimSequence());
	if (!seq)
		return false;
	float animFrame = animSource->AnimFrame() * seq->NumFrames;

	int vertexOffsets[3];
	float t0, t1;

	if (animFrame >= 0.0f)
	{
		int frame0 = (int)animFrame;
		int frame1 = frame0 + 1;
		frame0 = frame0 % seq->NumFrames;
		frame1 = frame1 % seq->NumFrames;
		t0 = animFrame - (float)frame0;
		t1 = 0.0f;
		vertexOffsets[0] = clamp(seq->StartFrame + frame0, 0, mesh->AnimFrames - 1) * mesh->FrameVerts;
		vertexOffsets[1] = clamp(seq->StartFrame + frame1, 0, mesh->AnimFrames - 1) * mesh->FrameVerts;
		vertexOffsets[2] = 0;
	}
	else // Tween from old animation
	{
		t0 = animSource->TweenFromAnimFrame.T;
		t1 = clamp(animFrame + 1.0f, 0.0f, 1.0f);
		vertexOffsets[0] = clamp(animSource->TweenFromAnimFrame.Frame0, 0, mesh->AnimFrames - 1) * mesh->FrameVerts;
		vertexOffsets[1] = clamp(animSource->TweenFromAnimFrame.Frame1, 0, mesh->AnimFrames - 1) * mesh->FrameVerts;
		vertexOffsets[2] = clamp(seq->StartFrame, 0, mesh->AnimFrames - 1) * mesh->FrameVerts;
	}

	if (auto lodmesh = UObject::TryCast<ULodMesh>(mesh))
	{
		SetupTextures(actor, lodmesh, true);
		FindAttachmentPoints(lodmesh, ObjectToWorld, vertexOffsets, t0, t1);
	}
	else
	{
		SetupTextures(actor, mesh, false);
	}

	mesh->CheckBuffers();

	int blendCount = 1;
	MeshLayerInfo layers[5];
	for (int i = 0; i < 3; i++)
		layers[0].frames[i] = &mesh->Buffers.FrameVertices[vertexOffsets[i] / mesh->FrameVerts * mesh->Buffers.FrameSize];
	layers[0].t0 = t0;
	layers[0].t1 = t1;
	layers[0].weight = 1.0f;

	if (engine->LaunchInfo.IsDeusEx())
	{
		for (int i = 0; i < 4; i++)
		{
			if (animSource->BlendAnimSequence()[i].IsNone())
				continue;

			MeshAnimSeq* seq = mesh->GetSequence(animSource->BlendAnimSequence()[i]);
			if (!seq || seq->Name != animSource->BlendAnimSequence()[i])
				continue;

			float frame = animSource->BlendAnimFrame()[i] * seq->NumFrames;

			/*static bool loggedBlend[4] = {};
			if (!loggedBlend[i])
			{
				LogMessage("DrawMesh blend[" + std::to_string(i) + "]: seq='" + seq->Name.ToString() + "' frame=" + std::to_string(frame) + " StartFrame=" + std::to_string(seq->StartFrame) + " NumFrames=" + std::to_string(seq->NumFrames) + " FrameVerts=" + std::to_string(mesh->FrameVerts) + " weight=1.0");
				loggedBlend[i] = true;
			}*/

			MeshLayerInfo& b = layers[blendCount++];
			int offsets[3];

			if (frame >= 0.0f)
			{
				int f0 = (int)frame;
				int f1 = f0 + 1;

				f0 %= seq->NumFrames;
				f1 %= seq->NumFrames;

				b.t0 = frame - f0;
				b.t1 = 0.0f;

				offsets[0] = (seq->StartFrame + f0);
				offsets[1] = (seq->StartFrame + f1);
				offsets[2] = 0;

				b.weight = 1.0f;
			}
			else // Tween from old blend state to new frame 0
			{
				float tweenFactor = clamp(frame + 1.0f, 0.0f, 1.0f);

				if (animSource->TweenFromBlendAnimFrame[i].T < 0.0f)
				{
					offsets[0] = seq->StartFrame;
					offsets[1] = seq->StartFrame;
					offsets[2] = seq->StartFrame;
					b.t0 = 0.0f;
					b.t1 = 0.0f;
					b.weight = tweenFactor;
				}
				else
				{
					offsets[0] = animSource->TweenFromBlendAnimFrame[i].Frame0;
					offsets[1] = animSource->TweenFromBlendAnimFrame[i].Frame1;
					offsets[2] = seq->StartFrame;
					b.t0 = animSource->TweenFromBlendAnimFrame[i].T;
					b.t1 = tweenFactor;
					b.weight = 1.0f;
				}
			}

			for (int i = 0; i < 3; i++)
			{
				offsets[i] = clamp(offsets[i], 0, mesh->AnimFrames - 1);
				b.frames[i] = &mesh->Buffers.BlendVertices[offsets[i] * mesh->Buffers.FrameSize];
			}
		}
	}

	return DrawMeshFaces(frame, actor, lightLocationActor, mesh, ObjectToWorld, ObjectNormalToWorld, scale, layers, blendCount, translucentPass);
}

void VisibleMesh::SetupTextures(UActor* actor, UMesh* mesh, bool isLodMesh)
{
	if (engine->render->Mesh.textures.size() < mesh->Textures.size())
		engine->render->Mesh.textures.resize(mesh->Textures.size());

	engine->render->Mesh.envmap = nullptr;

	for (int i = 0; i < (int)mesh->Textures.size(); i++)
	{
		// Multiskins always take precedent
		UTexture* tex = actor->GetMultiskin(i);
		if (!tex)
		{
			// Skin acts as MultiSkin[0], unless the mesh group has no texture
			if (!mesh->Textures[i] || i == 0)
				tex = actor->Skin();

			// Check mesh skin next
			if (!tex)
				tex = mesh->Textures[i];

			// Check texture
			if (!tex)
				tex = actor->Texture();

			// Get the last multiskin
			if (!tex)
			{
				if (isLodMesh)
				{
					auto lodmesh = static_cast<ULodMesh*>(mesh);
					for (int j = 0; j < lodmesh->Materials.size(); j++)
					{
						UTexture* multiskin = actor->GetMultiskin(j);
						if (multiskin)
							tex = multiskin;
					}
				}
				else
				{
					for (int j = 0; j < mesh->Textures.size(); j++)
					{
						UTexture* multiskin = actor->GetMultiskin(j);
						if (multiskin)
							tex = multiskin;
					}
				}
			}
		}

		//if (tex)
		//{
		//	tex = tex->GetAnimTexture();
		//	Mesh.envmap = tex;
		//}

		engine->render->Mesh.textures[i] = tex;
	}

	if (actor->Texture())
	{
		engine->render->Mesh.envmap = actor->Texture();
	}
	else if (actor->Region().Zone && actor->Region().Zone->EnvironmentMap())
	{
		engine->render->Mesh.envmap = actor->Region().Zone->EnvironmentMap();
	}
	else if (actor->Level()->EnvironmentMap())
	{
		engine->render->Mesh.envmap = actor->Level()->EnvironmentMap();
	}
}

void VisibleMesh::FindAttachmentPoints(ULodMesh* mesh, const mat4& ObjectToWorld, const int* vertexOffsets, float t0, float t1)
{
	for (const MeshFace& face : mesh->SpecialFaces)
	{
		for (int i = 0; i < 3; i++)
		{
			size_t vbase = (size_t)face.Indices[i];
			size_t vindex = mesh->ReMapAnimVerts.empty() ? vbase : mesh->ReMapAnimVerts[vbase];
			size_t vindex0 = vindex + vertexOffsets[0];
			size_t vindex1 = vindex + vertexOffsets[1];

			if (vindex0 >= mesh->Verts.size() || vindex1 >= mesh->Verts.size())
				return; // out of bounds

			const vec3& v0 = mesh->Verts[vindex0];
			const vec3& v1 = mesh->Verts[vindex1];
			vec3 vertex = mix(v0, v1, t0);
			if (t1 != 0.0f)
			{
				size_t vindex2 = vindex + vertexOffsets[2];
				if (vindex2 >= mesh->Verts.size())
					return; // out of bounds

				const vec3& v2 = mesh->Verts[vindex2];
				vertex = mix(vertex, v2, t1);
			}

			attachmentTris.push_back((ObjectToWorld * vec4(vertex, 1.0f)).xyz());
		}
	}
}

bool VisibleMesh::DrawMeshFaces(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, UMesh* mesh, const mat4& ObjectToWorld, const mat3& ObjectNormalToWorld, float scale, const MeshLayerInfo* layers, int numLayers, bool translucentPass)
{
	auto lightsys = &engine->Level->Light;
	float fatness = actor->Fatness() / 16.0f - 8.0f;

	uint32_t polyFlags = 0;
	switch (actor->Style())
	{
	default: break;
	case STY_None: break;
	case STY_AlphaBlend: break;
	case STY_Masked: polyFlags |= PF_Masked; break;
	case STY_Translucent: polyFlags |= PF_Translucent; break;
	case STY_Modulated: polyFlags |= PF_Modulated; break;
	}
	if (actor->bNoSmooth()) polyFlags |= PF_NoSmooth;
	if (actor->bSelected()) polyFlags |= PF_Selected;
	if (actor->bMeshEnviroMap()) polyFlags |= PF_Environment;
	if (actor->bMeshCurvy()) polyFlags |= PF_Flat;
	if (actor->bNoSmooth()) polyFlags |= PF_NoSmooth;
	if (actor->bUnlit() || actor->Region().ZoneNumber == 0) polyFlags |= PF_Unlit;

	UZoneInfo* zoneActor = engine->GetZoneActor(actor->Region().ZoneNumber);

	VertexLight vertexLight;
	lightsys->InitVertexLight(vertexLight, lightLocationActor, zoneActor, vec4((ObjectToWorld * (mesh->BoundingSphere.xyz(), 1.0f)).xyz(), mesh->BoundingSphere.z * scale));

	mat3 rotmat = mat3(frame->Frame.WorldToView * frame->Frame.ObjectToWorld);

	GouraudVertex* points = engine->render->GetTempGouraudVertexBuffer(mesh->Buffers.FrameSize);
	
	bool needTranslucentPass = false;
	for (const MeshDrawRange& range : mesh->Buffers.DrawRanges)
	{
		uint32_t renderflags = range.PolyFlags | polyFlags;
		UTexture* tex = (renderflags & PF_Environment) ? engine->render->Mesh.envmap : engine->render->Mesh.textures[range.TextureIndex];
		if (!tex)
			continue;

		bool isTranslucent = (renderflags & (PF_Translucent | PF_Modulated | PF_Highlighted)) != 0;
		if (isTranslucent && !translucentPass)
		{
			needTranslucentPass = true;
			continue;
		}
		else if (!isTranslucent && translucentPass)
		{
			// We already drew the opaque surface
			continue;
		}

		engine->render->UpdateTexture(tex);

		TextureInfo texinfo;
		engine->render->UpdateTextureInfo(texinfo, tex);

		bool unlit = !!(renderflags & PF_Unlit);
		bool twosided = !!(renderflags & PF_TwoSided);

		float uscale = (float)(texinfo.Texture ? texinfo.Texture->UsedMipmaps.front().Width : 256);
		float vscale = (float)(texinfo.Texture ? texinfo.Texture->UsedMipmaps.front().Height : 256);

		for (int i = range.Start, end = range.Start + range.Count; i < end; i++)
		{
			vec3 meshPoint, meshNormal;
			for (int layer = 0; layer < numLayers; layer++)
			{
				const MeshVertex& src0 = layers[layer].frames[0][i];
				const MeshVertex& src1 = layers[layer].frames[1][i];
				float t0 = layers[layer].t0;
				float t1 = layers[layer].t1;
				float weight = layers[layer].weight;

				vec3 layerPoint = mix(src0.Point + src0.Normal * fatness, src1.Point + src1.Normal * fatness, t0);
				vec3 layerNormal = mix(src0.Normal, src1.Normal, t0);
				if (t1 != 0.0f)
				{
					const MeshVertex& src2 = layers[layer].frames[2][i];
					layerPoint = mix(layerPoint, src2.Point + src2.Normal * fatness, t1);
					layerNormal = mix(layerNormal, src2.Normal, t1);
				}

				if (layer == 0)
				{
					meshPoint = layerPoint;
					meshNormal = layerNormal;
				}
				else
				{
					meshPoint += layerPoint * weight;
					meshNormal += layerNormal * weight;
				}
			}

			meshNormal = normalize(meshNormal);

			vec3 worldPoint = (ObjectToWorld * vec4(meshPoint, 1.0f)).xyz();
			vec3 worldNormal = ObjectNormalToWorld * meshNormal;

			GouraudVertex& dest = points[i];
			dest.Point = worldPoint;

			if (!(renderflags & PF_Environment))
			{
				dest.UV.x = layers[0].frames[0][i].UV.x * uscale;
				dest.UV.y = layers[0].frames[0][i].UV.y * vscale;
			}
			else
			{
				vec3 v = normalize(worldPoint);
				vec3 p = rotmat * reflect(v, worldNormal);
				dest.UV.x = (p.x + 1.0f) * 0.5f * uscale;
				dest.UV.y = (p.y + 1.0f) * 0.5f * vscale;
			}

			dest.Light = vertexLight.GetVertexLight(worldPoint, worldNormal, unlit, twosided);
			dest.Fog = vertexLight.GetVertexFog(worldPoint);
		}

		for (int i = range.Start, end = range.Start + range.Count; i + 2 < end; i += 3)
			frame->Device->DrawGouraudPolygon(texinfo, points + i, 3, renderflags | PF_RenderFog);
	}

	return needTranslucentPass;
}

bool VisibleMesh::DrawSkeletalMesh(VisibleFrame* frame, UActor* actor, UActor* lightLocationActor, USkeletalMesh* mesh, const mat4& ObjectToWorld, const mat3& ObjectNormalToWorld, float scale, bool translucentPass)
{
	return DrawMesh(frame, actor, lightLocationActor, mesh, ObjectToWorld, ObjectNormalToWorld, scale, translucentPass);
}

void VisibleMesh::DrawDebugInfo(VisibleFrame* frame, UActor* actor)
{
	auto pawn = UObject::TryCast<UPawn>(actor);
	if (!pawn || !pawn->StateFrame)
		return;

	// Draw debug line to where pawn is trying to go
	{
		vec3 end;
		LatentRunState latentState = pawn->StateFrame->GetLatentState();
		if (latentState == LatentRunState::MoveTo)
		{
			end = pawn->Destination();
		}
		else if (latentState == LatentRunState::MoveToward && pawn->MoveTarget())
		{
			end = pawn->MoveTarget()->Location();
		}
		else if (latentState == LatentRunState::StrafeTo)
		{
			end = pawn->Destination();
		}
		else if (latentState == LatentRunState::StrafeFacing)
		{
			end = pawn->Destination();
		}
		else
		{
			return;
		}

		vec3 start = pawn->Location();
		start.z += pawn->BaseEyeHeight();
		end.z += pawn->BaseEyeHeight();

		bool visible = pawn->FastTrace(end, start);
		engine->render->Device->Draw3DLine(
			visible ? vec4(1.0f, 1.0f, 1.0f, 1.0f) : vec4(1.0f, 0.0f, 0.0f, 1.0f),
			0,
			start,
			end);
	}

	// Draw desired rotation:
	{
		vec3 start = pawn->Location();
		start.z += pawn->BaseEyeHeight() * 0.5f;
		vec3 end = start + (Coords::Rotation(pawn->DesiredRotation()).ToMatrix() * vec4(1.0f, 0.0f, 0.0f, 1.0f)).xyz() * 100.0f;
		engine->render->Device->Draw3DLine(
			vec4(0.6f, 0.6f, 1.0f, 1.0f),
			0,
			start,
			end);

		end = pawn->Focus();
		engine->render->Device->Draw3DLine(
			vec4(0.6f, 1.0f, 0.6f, 1.0f),
			0,
			start,
			end);
	}

	// Draw last calculated path for the bot
	if (engine->LaunchInfo.ue1Version > 219)
	{
		vec3 start = pawn->Location();
		start.z += pawn->BaseEyeHeight();

		for (UNavigationPoint* p : pawn->RouteCache())
		{
			if (!p)
				break;
			vec3 end = p->Location();
			end.z += pawn->BaseEyeHeight();
			engine->render->Device->Draw3DLine(
				vec4(1.0f, 1.0f, 0.0f, 1.0f),
				0,
				start,
				end);
			start = end;
		}
	}
}
