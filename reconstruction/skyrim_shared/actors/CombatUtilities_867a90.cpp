// Source exposure: mixed (sibling source; the other sources named in the header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling body cited in the header, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_f_f2.cpp:196
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x867a90 CombatUtilities::ComputeProjectileTime
#include "CombatUtilities_867a90.h"

// How long a projectile flies from the start to the target: along the arc of the flatter launch angle when it falls, else in a straight line.
float CombatUtilities::ComputeProjectileTime(const BGSProjectile* a_projectile, const NiPoint3& a_start, const NiPoint3& a_target, bool a_highArc, float a_speed)
{
    constexpr float kNoGravity = 0.0001f;

    const NiPoint3 delta = a_start - a_target;
    if (std::fabs(a_projectile->GetGravity()) > kNoGravity) {
        if (a_highArc && a_speed == 0.0f) {
            // NOTE: original quirk, also in the cited sibling body: scaling a speed of zero leaves it zero
            a_speed *= g_highArcSpeedScaleSetting.GetFloat();
        }
        const float distance = std::sqrt(delta.x * delta.x + delta.y * delta.y);
        const float angle = ComputeProjectileArcAngle(distance, delta.z, a_speed, a_projectile->GetGravity() * g_worldGravity3254bc0, false);
        return distance / (std::cos(angle) * a_speed);
    }
    return std::sqrt(delta.SqrLength()) / a_speed;
}
