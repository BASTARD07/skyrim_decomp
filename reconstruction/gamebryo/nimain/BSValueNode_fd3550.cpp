// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd3550 BSValueNode::BSValueNode
// Adapted bodies: none
#include "BSValueNode_fd3550.h"

// Constructs a BSValueNode under the given parent and propagates bit 0 if the parent is a matching BSValueNode.
BSValueNode::BSValueNode(NiNode_fd3550* a_parent)
    : NiNode_fd3550(a_parent, 0)
    , valueData()
{
    flags = 0;
    if (a_parent) {
        const NiRTTI_fd3550* rtti = a_parent->GetRTTI();
        while (rtti) {
            if (rtti == &g_bsValueNodeRTTI_fd3550) {
                const BSValueNode* parentValue = static_cast<const BSValueNode*>(a_parent);
                if ((parentValue->flags & 7) == 5) {
                    flags |= 1;
                }
                break;
            }
            rtti = rtti->baseRTTI;
        }
    }
}
