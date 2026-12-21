// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25bf70 BSValueNode::ProcessAddonValueNode
// Adapted bodies: none
#include "BSValueNode_25bf70.h"

void* BSValueNode::ProcessAddonValueNode(BSValueNode* node)
{
    if (node == nullptr) {
        return nullptr;
    }
    const NiRTTI* rtti = node->GetRTTI();
    while (rtti != nullptr) {
        if (rtti == &g_bsValueNodeRTTI) {
            AddonNodeRecord* record = g_addonNodeManager->Lookup(node->value);
            if (record != nullptr && (record->flags & 1) != 0) {
                record->RegisterValueNode(node);
            }
            return nullptr;
        }
        rtti = rtti->base;
    }
    return nullptr;
}
