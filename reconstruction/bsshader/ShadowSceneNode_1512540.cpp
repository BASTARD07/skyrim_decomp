// Source exposure: mixed (community headers; FNV, Fallout 3 and Fallout 4 sibling declarations; the pinned image listing)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations
// Adapted bodies: none
// 0x1512540 ShadowSceneNode::AccumulateLight_se99752_ae106400
// CI hash: 0x1512540 ?ShadowSceneNode_AccumulateLight_1@@YAXPEAVShadowSceneNode@@PEAVBSLight@@PEAUShadowObjectArray@@_N@Z
#include "ShadowSceneNode_1512540.h"

// ShadowSceneNode_AccumulateLight_1: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name is ShadowSceneNode::AccumulateLight_se99752_ae106400
// Attaches the geometry a light reaches: through the rooms and portals of the portal graph when there is one, else the children of the scene.
// A caller that passes a list collects the objects there instead of attaching them to the light.
void ShadowSceneNode_AccumulateLight_1(ShadowSceneNode* a_scene, BSLight* a_light, ShadowObjectArray* a_list, bool a_flag)
{
    bool portalStrict = a_light->portalStrict;
    if (!a_light->Unk_03()) {
        PushGeometryListFence(a_light);
    }

    BSCullingProcess* process = a_light->cullingProcess;
    NiCamera* camera;
    if (!process) {
        MemoryContextScope scope(0x20);
        BSParabolicCullingProcess* created = new BSParabolicCullingProcess(0);
        BSPortalGraphEntry* entry = new BSPortalGraphEntry;
        NiCameraObject* created_camera = new NiCameraObject;
        camera = created_camera;
        camera->world.translate = a_light->light->world.translate;
        created->UpdateLightPlanes(camera, a_light->light->radius.x, true);
        created->SetPortalGraphEntry(entry);
        a_light->cullingProcess = created;
        process = created;
    } else {
        camera = process->camera;
        camera->world.translate = a_light->light->world.translate;
        if (process->GetRTTI() == &g_parabolicCullingRTTI) {
            static_cast<BSParabolicCullingProcess*>(process)->UpdateLightPlanes(camera, a_light->light->radius.x, false);
        } else {
            process->camera = camera;
        }
    }

    std::uint32_t i = 0;
    if (a_light->objectNode) {
        if (a_list) {
            a_list->Append(a_light->objectNode);
        } else {
            AttachObjectToLight(a_light, a_light->objectNode, process, a_flag);
        }
    } else if (a_scene->portalGraph && a_scene->portalGraph->rooms.iSize > 0) {
        camera->world.translate = a_light->light->world.translate;
        camera->world.rotate = a_light->light->world.rotate;
        process->GetPortalGraphEntry()->ClearRoomAccumList();
        process->GetPortalGraphEntry()->ClearVisibility();
        if (portalStrict) {
            NiPointer<BSMultiBoundRoom> room = process->GetPortalGraphEntry()->root;
            BSPortalGraph* mainGraph = g_mainShadowSceneNode->portalGraph;
            if (!PortalGraphIsCompatibleEntry(mainGraph, process->GetPortalGraphEntry())) {
                room = nullptr;
                BSPortalGraph* mainGraph2 = g_mainShadowSceneNode->portalGraph;
                process->GetPortalGraphEntry()->SetPortalGraph(mainGraph2);
                std::uint32_t ver = static_cast<BSPortalGraphEx*>(g_mainShadowSceneNode->portalGraph)->version;
                process->GetPortalGraphEntry()->version = ver;
            }
            float nearPlane = camera->frustum.nearPlane;
            float dz = nearPlane * camera->world.rotate.entry[6];
            float dy = nearPlane * camera->world.rotate.entry[3];
            NiPoint3 point(nearPlane * camera->world.rotate.entry[0] + camera->world.translate.x, dy + camera->world.translate.y, dz + camera->world.translate.z);
            if (room) {
                if (!static_cast<BSMultiBoundRoomEx*>(room.m_pObject)->ContainsPoint(&point)) {
                    room = nullptr;
                } else {
                    a_scene->PropagateRoomVisibility(room, process, &process->planes, true, !a_light->Unk_03());
                }
            }
            BSPortalGraph* graph = a_scene->portalGraph;
            if (graph->rooms.iSize > 0) {
                for (auto it = BSTArrayIterator<BSMultiBoundRoom*>(static_cast<BSMultiBoundRoom**>(graph->rooms.QBuffer())); it != graph->rooms.end();) {
                    BSMultiBoundRoom* other = *it;
                    ++it;
                    if (!other || other == room) {
                        continue;
                    }
                    if (!static_cast<BSMultiBoundRoomEx*>(other)->ContainsPoint(&point)) {
                        continue;
                    }
                    a_scene->PropagateRoomVisibility(other, process, &process->planes, true, !a_light->Unk_03());
                    if (!room) {
                        room = other;
                        }
            }
            }
            if (!room) {
                a_scene->PropagateRoomVisibility(nullptr, process, &process->planes, true, !a_light->Unk_03());
            }
            process->GetPortalGraphEntry()->SetRoomRoot(room);
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (other && !process->GetPortalGraphEntry()->FindVisibility(other)) {
                    RemoveLightRoom(a_light, process->GetPortalGraphEntry(), other);
                }
            }
        } else {
            process->GetPortalGraphEntry()->openAllowed = true;
            process->GetPortalGraphEntry()->SetPortalGraph(a_scene->portalGraph);
            float radius = a_light->light->radius.x;
            BoundView bound;
            bound.center = a_light->light->world.translate;
            bound.radius = radius;
            BSPortalGraph* graph = a_scene->portalGraph;
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (!other) {
                    continue;
                }
                if (static_cast<BSMultiBoundRoomEx*>(other)->IntersectsBound(&bound)) {
                    AddLightRoom(a_light, process->GetPortalGraphEntry(), other, true);
                } else {
                    RemoveLightRoom(a_light, process->GetPortalGraphEntry(), other);
                }
            }
        }

        a_light->portalSharedNodes.Clear(false);
        for (auto roomIt = process->GetPortalGraphEntry()->rooms.begin(); roomIt != process->GetPortalGraphEntry()->rooms.end();) {
            BSMultiBoundRoom* room = *roomIt;
            ++roomIt;
            if (!room) {
                continue;
            }
            if (!portalStrict) {
                if (!a_list) {
                    AttachObjectToLight(a_light, ObjectOf(room), process, a_flag);
                }
            } else {
                if (!process->GetPortalGraphEntry()->FindVisibility(room)) {
                    continue;
                }
                if (!a_list) {
                    AttachCulledChildren(a_light, ObjectOf(room), process, a_flag);
                }
            }
            if (FindArrayIndex(a_light->rooms, room) == 0xFFFFFFFF) {
                AppendLightRoom(&a_light->rooms, room);
            }
            if (FindArrayIndex(room->lights, a_light) == 0xFFFFFFFF) {
                room->lights.Add(a_light);
            }
            if (a_list) {
                AppendRoomToAccumList(a_list, room);
            }
            NiTListItem<BSPortal*>* pos = room->portals.head;
            while (pos) {
                BSPortal* portal = room->portals.GetNext(pos);
                if (!portal) {
                    continue;
                }
                if (FindArrayIndex(portal->portalSharedNode->lights, a_light) == 0xFFFFFFFF) {
                    portal->portalSharedNode->lights.Add(a_light);
                }
                if (FindArrayIndex(a_light->portals, portal) == 0xFFFFFFFF) {
                    a_light->portals.Add(portal);
                }
                if (a_list) {
                    BSMultiBoundRoom* reached = FindPortalRoom(g_mainShadowSceneNode, process, portal);
                    if (reached) {
                        process->GetPortalGraphEntry()->AddVisibilityToMap(portal->portalSharedNode, reached);
                    }
                    AppendSharedNode(a_list, portal->portalSharedNode);
                } else {
                    BSPortalSharedNode* shared = portal->portalSharedNode;
                    if (FindArrayIndex(a_light->portalSharedNodes, shared) == 0xFFFFFFFF) {
                        if (!portalStrict) {
                            AttachObjectToLight(a_light, ObjectOf(shared), process, a_flag);
                        } else {
                            AttachCulledChildren(a_light, ObjectOf(shared), process, a_flag);
                        }
                        AppendLightSharedNode(&a_light->portalSharedNodes, portal->portalSharedNode);
                    }
                }
            }
        }

        if (process->GetPortalGraphEntry()->openAllowed) {
            BSPortalGraphEx* graph = process->GetPortalGraphEntry()->portalGraph;
            if (graph) {
                AttachAlwaysRenderList(a_list, graph->alwaysRender, a_light, process, a_flag);
            }
            NiNodeChildren& kids = static_cast<NiNodeView*>(static_cast<NiAVObject*>(a_scene))->children;
            NiNode* node = (kids.emptyRunStart > 6 && kids.data[6]) ? kids.data[6]->AsNode() : nullptr;
            if (node) {
                AttachOrAppend(a_list, node, a_light, process, a_flag);
            }
        }
        for (std::uint32_t i = 0; i < a_scene->portalGraph->GetAlwaysRenderCount(); ++i) {
            CullableObject* object = a_scene->portalGraph->GetAlwaysRenderAt(i);
            if (!object) {
                continue;
            }
            if (a_list) {
                a_list->Append(ObjectOf(object));
            } else {
                AttachObjectToLight(a_light, ObjectOf(object), process, a_flag);
            }
        }
    } else {
        if (a_list) {
            a_list->Clear(false);
        }
        NiNodeChildren& kids = static_cast<NiNodeView*>(static_cast<NiAVObject*>(a_scene))->children;
        if (a_scene != g_mainShadowSceneNode) {
            for (; i < kids.emptyRunStart; ++i) {
                NiAVObject* child = kids.data[i];
                if (child) {
                    NiNode* node = child->AsNode();
                    if (node) {
                        a_list->Add(node);
                    }
                }
            }
        } else {
            NiNode* first = (kids.emptyRunStart > 3 && kids.data[3]) ? kids.data[3]->AsNode() : nullptr;
            AttachOrAppend(a_list, first, a_light, nullptr, a_flag);
            if (kids.emptyRunStart > 6 && kids.data[6]) {
                NiNode* second = kids.data[6]->AsNode();
                if (second) {
                    AttachOrAppend(a_list, second, a_light, nullptr, a_flag);
                }
            }
        }
        if (a_scene->portalGraph) {
            for (std::uint32_t i = 0; i < a_scene->portalGraph->GetAlwaysRenderCount(); ++i) {
                CullableObject* object = a_scene->portalGraph->GetAlwaysRenderAt(i);
                if (object && !object->parent) {
                    a_list->Add(ObjectOf(object));
                }
            }
        }
    }

    if (!a_light->Unk_03()) {
        RemoveStaleGeometry(a_light);
    }
}
