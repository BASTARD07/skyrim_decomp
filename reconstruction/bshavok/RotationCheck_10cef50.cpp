// Source exposure: mixed (community headers through the included header; the public Fallout: New Vegas, Fallout 3 and Fallout 4 sibling decompilations, compared after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x10cef50 RotationCheck_10cef50::IsWithinLimit
// Adapted bodies: none
#include "RotationCheck_10cef50.h"

// The larger of two numbers.
static float Max(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

bool RotationCheck_10cef50::IsWithinLimit(const void*, const void*, const Pose_10cef50* a_firstPose, const Pose_10cef50* a_secondPose) const
{
    if (mode != kCheckAngle) {
        return true;
    }
    const float firstAngle = std::fabsf(a_firstPose->GetAngle());
    const float secondAngle = std::fabsf(a_secondPose->GetAngle());
    if (Max(secondAngle, firstAngle) > maxAngle) {
        return false;
    }
    return true;
}
