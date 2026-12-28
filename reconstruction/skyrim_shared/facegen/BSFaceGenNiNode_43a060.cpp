// Source exposure: mixed (community declarations and CrashLogger PDB hints, pinned image listing).
// Code origin: reconstruction using the shared keyframe and target views in BSFaceGenNiNode_43a110.h and the call interface from BSFaceGenNiNode_43a170.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43a060 BSFaceGenNiNode::Function43a060
// CI hash: 0x43a060 ?Function43a060@BSFaceGenNiNode@@QEAAXPEAUTarget43a110@@@Z
// Adapted bodies: the weight test follows BSFaceGenNiNode::Function43a110 in BSFaceGenNiNode_43a110.cpp.
// Function43a060, ApplyGroup0Weight, kGroup0Count, a_target, a_index, frame, weight, i: GUESS(low)
#include "BSFaceGenNiNode_43a060.h"

inline void BSFaceGenNiNode::ApplyGroup0Weight(Target43a110* a_target, std::int32_t a_index)
{
    if (a_index >= kGroup0Count) {
        return;
    }
    const KeyframeView43a110& frame = animationData->frame140;
    if (static_cast<std::uint32_t>(a_index) < frame.count) {
        const float weight = frame.values[a_index];
        if (weight > 0.0f && !(weight > 1.0f)) {
            a_target->unk20->Function438370(0, a_index, a_target->unk00, weight);
        }
    }
}

void BSFaceGenNiNode::Function43a060(Target43a110* a_target)
{
    for (std::int32_t i = 0; i < kGroup0Count; ++i) {
        ApplyGroup0Weight(a_target, i);
    }
}
