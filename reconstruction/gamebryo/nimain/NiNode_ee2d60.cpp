// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee2d60 NiNode::Functionee2d60
// Adapted bodies: none
#include "NiNode_ee2d60.h"

bool NiNode::Functionee2d60(NiNode* a_other)
{
    if (this == a_other) {
        return true;
    }
    if (GetRTTI() != a_other->GetRTTI()) {
        return false;
    }
    NiNode* selfNode = AsNode();
    if (!selfNode) {
        return true;
    }
    const std::uint32_t count = selfNode->childCount;
    if (count != a_other->childCount) {
        return false;
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        NiNode* mine = selfNode->children[i];
        NiNode* theirs = a_other->children[i];
        if (mine) {
            if (!theirs || !mine->Functionee2d60(theirs)) {
                return false;
            }
        } else if (theirs) {
            return false;
        }
    }
    return true;
}
