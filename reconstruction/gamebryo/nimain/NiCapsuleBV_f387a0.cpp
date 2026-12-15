// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf387a0 NiCapsuleBV::NiCapsuleBV
// CI hash: 0xf387a0 ??0NiCapsuleBV@@QEAA@MMAEBUNiPoint3@@0@Z
// Adapted bodies: none
#include "NiCapsuleBV_f387a0.h"

// Construct a capsule from two end points and two scalar sizes, then call Update.
NiCapsuleBV::NiCapsuleBV(float a_extent, float a_radius, const NiPoint3& a_first, const NiPoint3& a_second)
{
    unk08 = a_first;
    unk14 = a_second;
    unk20 = a_radius;
    unk3C = a_extent;
    Update();
}
