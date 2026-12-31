// Source exposure: mixed (sibling source of f4_decomp; the pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_f_o2.cpp:557 (counterpart: TESWaterSystem::ComputeWaterVisibility)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 (similar body: BSTArray::operator[])
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x52c760 TESWaterSystem::ComputeWaterVisibility
// Adapted bodies: TESWaterSystem::ComputeWaterVisibility (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_f_o2.cpp:557, CC0-1.0)
// object, geometry, boundNode, passesFade, currentWorld, visible, frustum, sharedNode, room, index, shapeVisible, shadowScene: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// entry, planeStates, baseVisible: GUESS(low)
#include "TESWaterSystem_52c760.h"

// A node with a bound of its own keeps the answer there; anything else is tested against the camera of the world.
inline bool TESWaterSystem::IsWaterObjectVisible(NiAVObject* a_object)
{
    if (a_object) {
        if (a_object->parent && a_object->parent->GetRTTI() == &g_rttiMultiBoundNode332e3c0) {
            return static_cast<BSMultiBoundNode*>(a_object->parent)->multiBound->data->cullResult == BSMBCullResult::kCullVisible;
        }
        return NodeInFrustum(a_object, Main::WorldRootCamera());
    }
    return false;
}

// Tests a piece of water against the portals or the occluders and keeps the answer in its bounds.
bool TESWaterSystem::ComputeWaterVisibility(TESWaterObject* a_water, const NiPoint3& a_viewPoint, BSCullingProcess* a_culler)
{
    NiAVObject* object = a_water->shape.get();
    BSGeometry* geometry = object->AsGeometry();
    BSMultiBoundNode* boundNode = static_cast<BSMultiBoundNode*>(object->parent);
    bool passesFade = true;
    BSFadeNode* fadeNode = nullptr;
    if (geometry && geometry->refCount > 1 && geometry->shaderProperty.get()) {
        fadeNode = geometry->shaderProperty->fadeNode;
        passesFade = fadeNode->currentFade > 0.01f;
    }

    TESWorldSpace* currentWorld = worldSpace;
    if (!currentWorld) {
        currentWorld = g_tes32303b8->GetWorldSpace();
    }

    bool visible;
    if (g_tes32303b8->interiorCell || (currentWorld && (currentWorld->flags & TESWorldSpace::kFixedDimensions))) {
        // NOTE: original: the fade node is not tested, although it is null when nothing above has set it.
        NiNode* parent = fadeNode->parent;
        if (parent) {
            BSPortalGraphEntry* entry = a_culler->portalGraphEntry;
            BSCompoundFrustum* frustum;
            if (parent->GetRTTI() == &g_multiBoundRoomRTTI) {
                frustum = entry->FindVisibility(parent);
            } else if (parent->GetRTTI() == &g_portalSharedNodeRTTI) {
                BSPortalSharedNode* sharedNode = static_cast<BSPortalSharedNode*>(parent);
                frustum = entry->FindVisibility(sharedNode);
                if (!frustum) {
                    const BSPortal* portal = sharedNode->portal;
                    const BSMultiBoundRoom* room = portal->entranceRoom;
                    frustum = entry->FindVisibility(room);
                }
                if (!frustum) {
                    const BSPortal* portal = sharedNode->portal;
                    const BSMultiBoundRoom* room = portal->exitRoom;
                    frustum = entry->FindVisibility(room);
                }
            } else {
                frustum = entry->visibleUnboundSpace ? &entry->compoundFrustum : nullptr;
            }
            if (frustum) {
                std::uint32_t planeStates[256];
                if (a_water->multiBounds.size() > 0) {
                    std::uint32_t index = 0;
                    visible = false;
                    do {
                        frustum->GetActivePlaneState(planeStates, 256);
                        BSMultiBoundShape* shape = a_water->multiBounds[index].get();
                        const std::uint32_t activePlanes = a_culler->activePlanes;
                        bool shapeVisible = frustum->skipViewFrustum || a_culler->TestBaseVisibility(*shape);
                        if (shapeVisible) {
                            shapeVisible = frustum->ProcessMultiBoundShape(shape);
                        }
                        shape->cullResult = shapeVisible ? BSMBCullResult::kCullVisible : BSMBCullResult::kCullCulled;
                        visible |= shapeVisible;
                        frustum->SetActivePlaneState(planeStates, 256);
                        a_culler->activePlanes = activePlanes;
                    } while (++index < a_water->multiBounds.size() && !visible);
                } else {
                    frustum->GetActivePlaneState(planeStates, 256);
                    const std::uint32_t activePlanes = a_culler->activePlanes;
                    const bool baseVisible = frustum->skipViewFrustum || a_culler->TestBaseVisibility3(object->worldBound);
                    visible = true;
                    if (!baseVisible || !frustum->Process(*object)) {
                        visible = false;
                    }
                    frustum->SetActivePlaneState(planeStates, 256);
                    a_culler->activePlanes = activePlanes;
                }
            } else {
                visible = false;
            }
        } else {
            visible = false;
            for (std::uint32_t index = 0; index < a_water->multiBounds.size() && !visible; ++index) {
                BSMultiBoundShape* shape = a_water->multiBounds[index].get();
                visible = a_culler->TestBaseVisibility(*shape);
                shape->cullResult = visible ? BSMBCullResult::kCullVisible : BSMBCullResult::kCullCulled;
            }
        }
        if (boundNode) {
            boundNode->multiBound->data->cullResult = visible ? BSMBCullResult::kCullVisible : BSMBCullResult::kCullCulled;
        }
    } else {
        ShadowSceneNode* shadowScene = g_shadowSceneNode20d68b0;
        if (!(object->flags & NiAVObject::kHidden) && passesFade && object->parent && object->parent->GetRTTI() == &g_rttiMultiBoundNode332e3c0) {
            visible = true;
            if (a_water->multiBounds.size() > 0) {
                boundNode->multiBound->data->cullResult = BSMBCullResult::kCullCulled;
                for (std::uint32_t index = 0; index < a_water->multiBounds.size(); ++index) {
                    BSMultiBoundShape* shape = a_water->multiBounds[index].get();
                    shape->cullResult = BSMBCullResult::kCullUntested;
                    shadowScene->TestCachedAABBVisibility(shape, a_viewPoint, *a_culler);
                    if (shape->cullResult == BSMBCullResult::kCullVisible) {
                        visible = IsVisiblePastOccluders1514e70(a_viewPoint, *a_culler, shape);
                        if (visible) {
                            boundNode->multiBound->data->cullResult = BSMBCullResult::kCullVisible;
                            break;
                        }
                    } else {
                        visible = false;
                    }
                }
            } else {
                boundNode->multiBound->data->cullResult = BSMBCullResult::kCullUntested;
                shadowScene->TestGeometryVisibility(boundNode, a_viewPoint, *a_culler);
                visible = IsWaterObjectVisible(a_water->shape.get());
                if (visible) {
                    visible = IsVisiblePastOccluders1514ce0(a_viewPoint, *a_culler, boundNode->multiBound.get());
                }
            }
        } else {
            visible = false;
        }
    }
    return visible;
}
