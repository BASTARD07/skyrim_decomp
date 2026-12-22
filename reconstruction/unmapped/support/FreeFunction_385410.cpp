// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x385410 Function385410
// Adapted bodies: none.
#include "FreeFunction_385410.h"

// Destroy the object on its last release and return its storage to the pool.
void Function385410(void* object)
{
    if (object && Release_385410(object) == 0) {
        Destroy_385410(object);
        Dispose_385410(object);
    }
}
