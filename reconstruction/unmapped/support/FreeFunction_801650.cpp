// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x801650 Function801650
// Adapted bodies: none.
#include "FreeFunction_801650.h"

// Copies a_vec into a_self->dirF8, normalizes it, and optionally adds the original length to length1C8.
void Function801650(Owner_801650* a_self, const Vec3_801650* a_vec, bool a_addLength)
{
    // NOTE: original assigns dirF8 from *a_vec before normalizing; only the z08 store is absent in the binary.
    Vec3_801650 dir;
    dir.x00 = a_vec->x00;
    a_self->dirF8.x00 = dir.x00;
    dir.y04 = a_vec->y04;
    a_self->dirF8.y04 = dir.y04;
    dir.z08 = a_vec->z08;
    const float length = dir.Length();
    if (a_addLength) {
        a_self->length1C8 += a_self->dirF8.StoreNormalized(dir, length);
    } else {
        a_self->dirF8.StoreNormalized(dir, length);
    }
}
