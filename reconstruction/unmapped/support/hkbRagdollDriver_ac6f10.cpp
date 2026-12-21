// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xac6f10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xac6f10 hkbRagdollDriver::extractRagdollPose
// Adapted bodies: none
#include "hkbRagdollDriver_ac6f10.h"

void hkbRagdollDriver::extractRagdollPose(
    void* poseOut,
    void* context,
    bool flag1,
    std::uint32_t param0,
    std::uint32_t param1,
    std::uint32_t param2)
{
    extractRagdollPoseImpl(poseOut, context, 0.0f, 0.0f, false, flag1, param0, param1, param2);
}
