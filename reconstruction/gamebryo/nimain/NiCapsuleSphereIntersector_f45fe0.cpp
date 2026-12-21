// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf45fe0 NiCapsuleSphereIntersector::NiCapsuleSphereIntersector
// Adapted bodies: none
#include "NiCapsuleSphereIntersector_f45fe0.h"

NiCapsuleSphereIntersector::NiCapsuleSphereIntersector(
    const NiCapsuleBV& a_capsule,
    const NiSphereBV&  a_sphere,
    float              a_maxTime,
    float              a_derivError,
    float              a_derivTime,
    std::uint32_t      a_flags) :
    NiIntersector(a_maxTime, a_derivError, a_derivTime, a_flags),
    capsule(&a_capsule),
    sphere(&a_sphere)
{
    const float radiusSum = a_capsule.radius + a_sphere.radius;
    invRadiusSqr          = 1.0f / (radiusSum * radiusSum);
    lastTime              = FLT_MAX;
}
