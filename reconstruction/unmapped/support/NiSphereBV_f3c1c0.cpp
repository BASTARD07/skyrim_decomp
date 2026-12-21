// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf3c1c0 NiSphereBV::Func7_140CA55F0
// Adapted bodies: none
#include "NiSphereBV_f3c1c0.h"

// Clones this sphere bounding volume from the global pool and copies its center and radius.
NiSphereBV* NiSphereBV::Func7_140CA55F0()
{
    NiSphereBV* clone = new NiSphereBV();
    if (clone != nullptr) {
        clone->center.x = center.x;
        clone->center.y = center.y;
        clone->center.z = center.z;
        clone->radius = radius;
    }
    return clone;
}
