// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf934f0 Functionf934f0
// Adapted bodies: none
#include "FreeFunction_f934f0.h"

// Subtracts the trailing three float components of a_b from a_a and writes them to a_out.
void Functionf934f0(std::uint64_t a_unused, const Vec4f934f0* a_a, const Vec4f934f0* a_b, Vec3f934f0* a_out)
{
    (void)a_unused;
    const float x = a_a->x - a_b->x;
    const float y = a_a->y - a_b->y;
    const float z = a_a->z - a_b->z;
    a_out->z = z;
    a_out->y = y;
    a_out->x = x;
}
