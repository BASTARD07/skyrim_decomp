// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd2e4b0 Functiond2e4b0
// Adapted bodies: none
#include "FreeFunction_d2e4b0.h"

// Releases any prior value at tag00 >= 5, stores tag 5 with *a_src, and increments its refCount10.
void Functiond2e4b0(Slotd2e4b0* a_dst, Refd2e4b0* const* a_src)
{
    if (a_dst->tag00 >= 5u) {
        Functiond0cd70(a_dst);
    }
    a_dst->tag00 = 5u;
    Refd2e4b0* const ref = *a_src;
    a_dst->ref08 = ref;
    ++ref->refCount10;
}
