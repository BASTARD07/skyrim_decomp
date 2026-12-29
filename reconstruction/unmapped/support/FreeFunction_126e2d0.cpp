// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x126e2d0 Function126e2d0
// CI hash: 0x126e2d0 ?Function126e2d0@@YAXPEAUVec126e2d0@@@Z
// Adapted bodies: none
#include "FreeFunction_126e2d0.h"

// Destroys every element of the vector in place; the storage stays.
void Function126e2d0(Vec126e2d0* a_vec)
{
    Elem126e2d0* const end = a_vec->end08;
    for (Elem126e2d0* it = a_vec->begin00; it != end; ++it) {
        DestroyInPlace126e2d0(it);
    }
}
