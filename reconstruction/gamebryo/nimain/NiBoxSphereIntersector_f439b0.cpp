// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf439b0 NiBoxSphereIntersector::ctor
// Adapted bodies: none
#include "NiBoxSphereIntersector_f439b0.h"

#include <cfloat>

NiBoxSphereIntersector::NiBoxSphereIntersector(
    const NiBox& box,
    const NiSphere& sphere,
    float maxTime,
    float arg2,
    float arg3,
    std::uint32_t arg4)  // compared: 0xf439b0
    : NiIntersector(maxTime, arg2, arg3, arg4)
    , box(&box)
    , sphere(&sphere)
    , invRadiusSq(1.0f / (sphere.radius * sphere.radius))
    , closestPoint(FLT_MAX, FLT_MAX, FLT_MAX)
{
}
