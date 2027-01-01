// Near miss: 82.4% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names, through bshavok/bhkQuadOrientationController_10c9ca0.h, and the other sources named there and in the headers it includes).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10c9fb0 bhkQuadOrientationController_10c9fb0::GetNearestPairPoint
// Adapted bodies: none
// toPosition, point, transform, firstDistance, secondDistance, nearest, i: GUESS(low)
#include "include/10c9fb0/bhkQuadOrientationController_10c9fb0.h"

// Puts the first pair of points at the ends of the capsule, or of the character without one, and hands out the one nearer to a position. Returns its number.
std::uint32_t bhkQuadOrientationController_10c9fb0::GetNearestPairPoint(bhkCharacterController* a_controller, const hkpCapsuleShape* a_capsule, const hkVector4& a_position, hkVector4& a_nearest)
{
    hkVector4 toPosition[kPointsPerPair];
    for (std::uint32_t i = 0; i < kPointsPerPair; ++i) {
        hkVector4 point;
        if (a_capsule) {
            point = a_capsule->GetVertex(i);
        } else {
            point.SetQuad(_mm_setr_ps(0.0f, a_controller->height * 0.5f, a_controller->radius, 0.0f));  // the four lanes at once, first one first
            if (i == 1) {
                point(1) *= -1.0f;
            }
        }

        hkTransform transform;
        a_controller->GetTransformImpl(transform);
        SetTransformedPosition(points[i], transform, point);
        points[i](2) += a_controller->unk30C;
        toPosition[i].SetQuad(_mm_sub_ps(a_position.quad, points[i].quad));  // lane by lane
    }

    const float        firstDistance = GetSquaredLength3(toPosition[0]);
    const float        secondDistance = GetSquaredLength3(toPosition[1]);
    const std::int32_t nearest = !(secondDistance > firstDistance);  // the second point when both are equally far
    a_nearest = points[nearest];
    return nearest;
}
