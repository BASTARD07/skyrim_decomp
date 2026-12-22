// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd5f460 Functiond5f460
// Adapted bodies: none
#include "FreeFunction_d5f460.h"

// Decrements a_obj->ref68, releases it through g_handlerd5f460 at zero, and calls Finishd5f460.
void Functiond5f460(Objd5f460* a_obj)
{
    Refd5f460* ref = a_obj->ref68;
    if (ref != nullptr) {
        ref->count -= 1;
        if (ref->count == 0) {
            g_handlerd5f460->Release(ref);
        }
    }
    Finishd5f460(a_obj);
}
