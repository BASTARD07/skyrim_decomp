// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf45b20 NiCapsuleCapsuleIntersector::ctor
// Adapted bodies: none
#include "NiCapsuleCapsuleIntersector_f45b20.h"

#include <cfloat>

NiCapsuleCapsuleIntersector::NiCapsuleCapsuleIntersector(
    const NiCapsule& capsule0,
    const NiCapsule& capsule1,
    float maxTime,
    float arg2,
    float arg3,
    std::uint32_t arg4)
    : NiIntersector(maxTime, arg2, arg3, arg4)
    , capsule0(&capsule0)
    , capsule1(&capsule1)
{
    float radiusSum = capsule0.radius + capsule1.radius;
    param54 = FLT_MAX;
    param58 = FLT_MAX;
    invSumRadiusSq = 1.0f / (radiusSum * radiusSum);
}
