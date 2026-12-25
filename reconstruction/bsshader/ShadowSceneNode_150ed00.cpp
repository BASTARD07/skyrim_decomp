// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:903
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142810dd0.cpp:159
// 0x150ed00 ShadowSceneNode::UpdateQueuedObjectLighting
// Adapted bodies: ShadowSceneNode::UpdateQueuedObjectLighting (fnv_decomp); NiTArray::GetAt in the header, from the merged unit NiNode_ee1330.
#include "ShadowSceneNode_150ed00.h"

// Refreshes the lights of all geometry below an object; of a switch node only the child that is on. Reports whether
// that worked for all of it.
bool ShadowSceneNode::UpdateQueuedObjectLighting(NiAVObject* a_object, ShadowSceneNode* a_sceneNode, bool a_activeLightsOnly, const BSMultiBoundRoom* a_room, const BSPortalSharedNode* a_portal)
{
    if (!a_object) {
        return true;
    }

    NiNode* node = a_object->AsNode();
    if (!node || a_object->worldBound.radiusBits == 0 || (a_object->flags & kHidden)) {
        return false;
    }

    bool          result = true;
    std::uint32_t i = 0;
    NiSwitchNode* switchNode = node->AsSwitchNode();
    if (switchNode) {
        NiAVObject* child = switchNode->GetActiveChild();
        if (child) {
            result &= UpdateQueuedObjectLighting(child, a_sceneNode, a_activeLightsOnly, a_room, a_portal);
        }
    } else {
        for (; i < node->children._freeIdx; ++i) {
            NiAVObject* child = node->children.GetAt(i).get();
            if (child) {
                if (child->AsGeometry()) {
                    result &= BSGeometry::AttachNearbyLights(child, a_sceneNode, a_activeLightsOnly, a_room, a_portal);
                } else {
                    result &= UpdateQueuedObjectLighting(child, a_sceneNode, a_activeLightsOnly, a_room, a_portal);
                }
            }
        }
    }
    return result;
}
