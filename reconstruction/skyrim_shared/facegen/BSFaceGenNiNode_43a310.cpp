// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode: EXE_RTTI
// BSFaceGenNiNode::Function43a310, ChildObj43a310, Slot09, GetExtraDataByNameHelper, Helper43b2e0, Helper438ce0, gExtraDataName43a310, NiNodeView43a310: GUESS(low)
// NiNodeView43a310::childrenData, NiNodeView43a310::childrenSize: GUESS(low); offsets observed in listing
// 0x43a310 BSFaceGenNiNode::Function43a310()
// CI hash: 0x43a310 ?Function43a310@BSFaceGenNiNode@@QEAAXXZ
// Adapted bodies: none
#include "BSFaceGenNiNode_43a310.h"

void BSFaceGenNiNode::Function43a310()
{
    const std::uint32_t count = childrenSize;
    for (std::uint32_t i = 0; i < count; ++i) {
        ChildObj43a310* child = childrenData[i];
        if (!child) {
            continue;
        }
        ChildObj43a310* obj = child->Slot09();
        if (!obj) {
            continue;
        }
        if (!Helper43b2e0(obj)) {
            continue;
        }
        void* extra = obj->GetExtraDataByNameHelper(&gExtraDataName43a310);
        if (!extra) {
            continue;
        }
        Helper438ce0(extra, obj);
    }
}
