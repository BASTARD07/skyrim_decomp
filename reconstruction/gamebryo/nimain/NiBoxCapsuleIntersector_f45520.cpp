// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf45520 NiBoxCapsuleIntersector::ctor
// Adapted bodies: none
#include "NiBoxCapsuleIntersector_f45520.h"

#include <cfloat>

NiBoxCapsuleIntersector::NiBoxCapsuleIntersector(
    const NiBox& box,
    const NiCapsule& capsule,
    float maxTime,
    float arg2,
    float arg3,
    std::uint32_t arg4)  // compared: 0xf45520
    : NiIntersector(maxTime, arg2, arg3, arg4)
    , box(&box)
    , capsule(&capsule)
    , invRadiusSq(1.0f / (capsule.radius * capsule.radius))
    , closestPoint(FLT_MAX, FLT_MAX, FLT_MAX)
{
}
