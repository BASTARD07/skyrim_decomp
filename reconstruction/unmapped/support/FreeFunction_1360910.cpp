// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1360910 Function1360910

#include "FreeFunction_1360910.h"

// Destroys a_self in place when non-null, tearing down vec48 elements and freeing both vector buffers through g_free_3356370.
void Function1360910(Obj_1360910* a_self)
{
    if (a_self != nullptr) {
        a_self->~Obj_1360910();
    }
}
