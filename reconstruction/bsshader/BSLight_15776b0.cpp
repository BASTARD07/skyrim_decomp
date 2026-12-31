// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x15776b0 BSLight::AttachNodeChildren
// CI hash: 0x15776b0 ?AttachNodeChildren@BSLight@@QEAAXPEAVNiNode@@PEAVBSCullingProcess@@_N@Z
// Adapted bodies: none
// IsCandidate, a_light, a_object, a_strict: GUESS(low)
#include "BSLight_15776b0.h"

// guess: whether the light may be attached to an object at all. Without a_strict every object qualifies.
static inline bool IsCandidate(const BSLight& a_light, const NiAVObject* a_object, bool a_strict)
{
    return !a_strict || TestBit(a_object->flags, 26) || a_light.objectNode || TestBit(a_object->flags, 11);
}

// Attaches what lies below a node to the light. Directly below the shadow scene node, a child with a multi-bound counts only when the light reaches that bound.
void BSLight::AttachNodeChildren(NiNode* a_node, BSCullingProcess* a_culling, bool a_arg3)
{
    NiNode* node = a_node ? a_node->AsNode() : nullptr;
    // NOTE: original quirk: with a_arg3 the flags of the node are read before the test for a missing node.
    if (!IsCandidate(*this, node, a_arg3)) {
        return;
    }
    if (!node) {
        return;
    }
    if (node->parent && node->parent->GetRTTI() == &g_shadowSceneNodeRTTI33d4100) {
        const NiLight* curLight = light;
        const NiPoint3 at = curLight->worldTranslate;
        const NiPoint3 adjust = (g_renderMode == 0x16 || g_renderMode == 0x11) ? g_posAdjustState->posAdjust : g_zeroPoint;
        NiBound lightBound;
        lightBound.center.x = at.x + adjust.x;
        lightBound.center.y = at.y + adjust.y;
        lightBound.center.z = at.z + adjust.z;
        lightBound.radius = curLight->radius.x;
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            NiAVObject* child = node->children[i];
            if (!child) {
                continue;
            }
            NiNode* childNode = child->AsNode();
            if (childNode) {
                bool reached = true;
                if (!TestBit(childNode->flags, 11)) {
                    BSMultiBoundNode* room = childNode->AsMultiBoundNode();
                    if (room && IsCandidate(*this, room, a_arg3)) {
                        reached = room->multiBound->data->CheckBound(lightBound) != 0;
                    }
                }
                if (reached) {
                    for (std::uint32_t j = 0; j < childNode->childrenSize; ++j) {
                        NiAVObject* grandChild = childNode->children[j];
                        if (grandChild && IsCandidate(*this, grandChild, a_arg3)) {
                            AttachSubtree(grandChild, a_culling, a_arg3);
                        }
                    }
                }
            } else {
                BSGeometry* geometry = child->AsGeometry();
                if (geometry) {
                    AttachGeometry(geometry);
                }
            }
        }
    } else {
        AttachSubtree(node, a_culling, a_arg3);
    }
}
