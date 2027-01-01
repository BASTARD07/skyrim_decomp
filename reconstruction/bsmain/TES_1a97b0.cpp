// Source exposure: mixed (Fallout 4 and New Vegas siblings; community declarations; merged units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142814ee0.cpp:610
// Adapted bodies: the room search, from the file above (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// node, room, worldID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written with other prefixes there
// cell, graph: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// boundNodes, cameraPosition, candidate, fade, first, land, landNodes, nearPoint, newFade, position, raised, sceneNode, step, terrainManager, viewDirection: GUESS(low)
// 0x1a97b0 TES::UpdatePortalVisibility
#include "TES_1a97b0.h"

// Works out for one view which rooms, bounded nodes and terrain can be seen, and fades new land in.
void TES::UpdatePortalVisibility(BSCullingProcess* a_process)
{
    NiCamera* camera = a_process->camera;
    const NiPoint3& cameraPosition = camera->world.translate;
    SetRelativeClipPlanes(a_process->planes, cameraPosition);
    const NiPoint3   position = cameraPosition;
    ShadowSceneNode* sceneNode = g_shadowSceneNode20d68b0;

    if (sceneNode->portalGraph) {
        a_process->pPortalGraphEntry->ClearVisibility();
        a_process->pPortalGraphEntry->ClearRoomAccumList();
        NiPointer<BSMultiBoundRoom> room = a_process->pPortalGraphEntry->QRoomRoot();

        const NiPoint3 viewDirection = camera->world.rotate.GetCol(0);
        const NiPoint3 nearPoint = cameraPosition + viewDirection * camera->viewFrustum.fNear;

        if (!g_shadowSceneNode20d68b0->QPortalGraph()->IsCompatibleEntry(a_process->pPortalGraphEntry) || g_shadowSceneNode20d68b0->QPortalGraph()->lMultiBoundRoomList.QSize() == 0) {
            room = nullptr;
            a_process->pPortalGraphEntry->SetPortalGraph(g_shadowSceneNode20d68b0->QPortalGraph());
            const std::uint32_t worldID = g_shadowSceneNode20d68b0->QPortalGraph()->uiWorldID;
            a_process->pPortalGraphEntry->uiWorldID = worldID;
        }

        if (room) {
            if (!room->QPointWithin(nearPoint)) {
                room = nullptr;
            } else {
                sceneNode->PropagateRoomVisibility(room, a_process, &a_process->planes, true, false);
            }
        }

        bool first = true;
        if (!room) {
            BSPortalGraph* graph = sceneNode->portalGraph;
            for (std::uint32_t i = 0; i < graph->lMultiBoundRoomList.QSize(); ++i) {
                BSMultiBoundRoom* candidate = graph->lMultiBoundRoomList[i];
                if (candidate && candidate->QPointWithin(nearPoint)) {
                    sceneNode->PropagateRoomVisibility(candidate, a_process, &a_process->planes, first, false);
                    if (!room) {
                        room = candidate;
                        first = false;
                    }
                }
            }
            if (!room) {
                sceneNode->PropagateRoomVisibility(nullptr, a_process, &a_process->planes, first, false);
            }
        }
        a_process->pPortalGraphEntry->SetRoomRoot(room);
    }

    if (interiorCell && !unk135) {
        NiNode* boundNodes = static_cast<NiNode*>(interiorCell->GetCellChildAt(TESObjectCELL::kMultiBoundNode));
        if (boundNodes) {
            for (std::uint32_t i = 0; i < boundNodes->children.GetSize(); ++i) {
                BSMultiBoundNode* node = static_cast<BSMultiBoundNode*>(boundNodes->children.GetAt(i).get());
                if (node && !node->GetMultiBoundRoom()) {
                    node->multiBound->data->cullResult = kCullUntested;
                    sceneNode->TestGeometryVisibility(node, position, a_process);
                }
            }
        }
    } else {
        if (worldSpace) {
            BGSTerrainManager* terrainManager = worldSpace->GetWorldTerrainManager();
            if (terrainManager) {
                terrainManager->Function516f50(camera);
                terrainManager->Function516960(camera);
            }
        }
        for (std::uint32_t x = 0; x < g_uGridsToLoad2079ea8.data.u; ++x) {
            for (std::uint32_t y = 0; y < g_uGridsToLoad2079ea8.data.u; ++y) {
                TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
                if (cell) {
                    NiNode* boundNodes = static_cast<NiNode*>(cell->GetCellChildAt(TESObjectCELL::kMultiBoundNode));
                    if (boundNodes) {
                        for (std::uint32_t i = 0; i < boundNodes->children.GetSize(); ++i) {
                            BSMultiBoundNode* node = static_cast<BSMultiBoundNode*>(boundNodes->children.GetAt(i).get());
                            if (node) {
                                node->UpdateWorldBound();
                                node->multiBound->data->cullResult = kCullUntested;
                                sceneNode->TestGeometryVisibility(node, position, a_process);
                            }
                        }
                    }

                    // NOTE: original: the land node is not tested before its children are read
                    NiNode* landNodes = static_cast<NiNode*>(cell->GetCellChildAt(TESObjectCELL::kLandNode));
                    for (std::uint32_t i = 0; i < landNodes->children.GetSize(); ++i) {
                        BSMultiBoundNode* node = static_cast<BSMultiBoundNode*>(landNodes->children.GetAt(i).get());
                        if (node) {
                            node->multiBound->data->cullResult = kCullUntested;
                            sceneNode->TestGeometryVisibility(node, position, a_process);
                        }
                    }

                    TESObjectLAND* land = cell->GetLand();
                    if (land) {
                        const float fade = land->Function2ad340();
                        const bool  isFadedIn = fade >= 1.0f;
                        if (!isFadedIn) {
                            float newFade;
                            if (g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->faderMenu) || g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->loadingMenu)) {
                                newFade = 1.0f;
                            } else {
                                const float step = g_frameSeconds20d68d4 / g_fadeSeconds20d666c;
                                const float raised = fade + (step < g_fadeStepLimit20d668c ? step : g_fadeStepLimit20d668c);
                                newFade = raised < 1.0f ? raised : 1.0f;
                            }
                            land->Function2ad3a0(newFade);
                        }
                    }
                }
            }
        }
    }
}
