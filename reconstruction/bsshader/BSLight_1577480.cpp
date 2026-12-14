// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1577480 BSLight::AttachSubtree
// CI hash: 0x1577480 ?AttachSubtree@BSLight@@QEAAXPEAVNiAVObject@@PEAVBSCullingProcess@@_N@Z
// Adapted bodies: none
#include "BSLight_1577480.h"

// Recursively traverse a scene subtree and attach in-range visible geometry to this light.
void BSLight::AttachSubtree(NiAVObject* a_object, BSCullingProcess* a_culling, bool a_arg3)
{
    if (!TestBit(a_object->flags, 11) && !IsInRange(a_object->worldBound)) {
        return;
    }
    NiNode* node = a_object->AsNode();
    if (node) {
        if (!IsNodeVisible(node, a_culling)) {
            return;
        }
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            NiAVObject* child = node->children[i];
            if (!child) {
                continue;
            }
            const bool bit11 = TestBit(child->flags, 11);
            if (!bit11 && child->worldBound.radius == 0.0f) {
                continue;
            }
            if ((child->flags & 1) != 0) {
                continue;
            }
            if (!a_arg3 || TestBit(child->flags, 26) || objectNode || bit11) {
                AttachSubtree(child, a_culling, a_arg3);
            }
        }
    } else {
        BSGeometry* geom = a_object->AsGeometry();
        if (geom) {
            AttachGeometry(geom);
        }
    }
}
