// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units of this project).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; see the header
// context, built, bodyInfo, nodeCount, i, node, shapeInfo, shape, shapeContext, tasklet, havokShape, bodyContext, body: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fa6a0 CellMopp::BuildLandCollision
#include "CellMopp_3fa6a0.h"

// Builds a fixed body with a height field for every piece of a cell's land; false when the cell has its collision already.
bool CellMopp::BuildLandCollision(const LandCollisionData& a_data)
{
    AutoMemContext context(kShapeMemoryContext);
    bool           built = false;
    if (rigidBodies._size == 0) {
        if (a_data.nodes) {
            BodyInfo_3fa6a0 bodyInfo;
            bodyInfo.rigidBody.mass = 0.0f;
            bodyInfo.rigidBody.motionType = kMotionFixed;
            bodyInfo.rigidBody.friction = a_data.friction;
            bodyInfo.collisionFilterInfo = a_data.collisionFilter;
            bodyInfo.rigidBody.collisionFilterInfo = a_data.collisionFilter;

            const std::uint32_t nodeCount = a_data.nodeCount;
            if (nodeCount <= kMaxWeldingTasklets) {
                if (!weldingGroup.data) {
                    BSWin32TaskletManager::GetSingleton()->CreateTaskGroup(weldingGroup);
                } else if (!weldingGroup.data->unk08) {
                    weldingGroup.data->Unk_01(true);
                }
            }
            BSWin32TaskletManager::GetSingleton()->OpenTaskGroup(weldingGroup);

            for (std::uint32_t i = 0; i < a_data.nodeCount; ++i) {
                NiAVObject* node = a_data.nodes[i];
                if (node) {
                    bhkTriSampledHeightFieldBvTreeShapeCinfo shapeInfo;
                    shapeInfo.unk50 = nodeCount > kMaxWeldingTasklets;
                    shapeInfo.source.xRes = shapeInfo.source.zRes = a_data.pointsPerSide;
                    SetVector(shapeInfo.source.scale, a_data.scaleX * kHavokScale, a_data.scaleY * kHavokScale, a_data.scaleZ * kHavokScale, 0.0f);
                    shapeInfo.source.heights = a_data.heights + i * kPointsPerQuad;
                    shapeInfo.source.unk38 = a_data.unk24 - g_shapeRadius1a86420 * kHavokToGame;
                    Function1093390(&shapeInfo.source);

                    NiPointer<LandShape_3fa6a0> shape;
                    {
                        AutoMemContext shapeContext(kShapeMemoryContext);
                        shape = new LandShape_3fa6a0(&shapeInfo);
                    }
                    if (nodeCount <= kMaxWeldingTasklets) {
                        weldingTasklets[i].shape.Share(static_cast<SharedShape_3fa6a0*>(shape->referencedObject));
                        BSTasklet tasklet(&weldingTasklets[i]);
                        BSWin32TaskletManager::GetSingleton()->AttachTask(weldingGroup, tasklet, false);
                    }

                    hkpShape* havokShape = static_cast<hkpShape*>(shape->referencedObject);
                    bodyInfo.shape = havokShape;
                    bodyInfo.rigidBody.shape = havokShape;

                    AutoMemContext    bodyContext(kBodyMemoryContext);
                    RigidBody_3fa6a0* body = new RigidBody_3fa6a0(&bodyInfo);
                    body->Function1047f70(node, false);
                    rigidBodies.Add(NiPointer<RigidBody_3fa6a0>(body));
                }
            }
            BSWin32TaskletManager::GetSingleton()->CloseTaskGroup(weldingGroup);
        }
        built = true;
    }
    return built;
}
