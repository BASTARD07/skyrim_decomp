// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f9830 Function4f9830
// Adapted bodies: none
#include "FreeFunction_4f9830.h"

// Appends a new path entry initialized from the given path position and 3D vector to the owner's array.
std::uint32_t Function4f9830(Owner_4f9830* a_self, const PathPos_4f9830& a_pos, const Vec3_4f9830& a_vec)
{
    return a_self->array90.Append(a_pos, a_vec);
}
