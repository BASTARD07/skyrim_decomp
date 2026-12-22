// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf91330 Functionf91330
// Adapted bodies: none
#include "FreeFunction_f91330.h"

// Computes the component-wise difference a_rhs - a_lhs into a_out.
void Functionf91330(void* a_unused, const SrcVecf91330* a_lhs, const SrcVecf91330* a_rhs, Vec3f91330* a_out)
{
    (void)a_unused;
    const float rz = a_rhs->z;
    const float rx = a_rhs->x;
    const float ry = a_rhs->y;
    const float dz = rz - a_lhs->z;
    const float dx = rx - a_lhs->x;
    const float dy = ry - a_lhs->y;
    a_out->z = dz;
    a_out->x = dx;
    a_out->y = dy;
}
