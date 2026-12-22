// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd98d10 Functiond98d10
// Adapted bodies: none
#include "FreeFunction_d98d10.h"

// Decrements a_obj->refCount and, when it reaches zero, calls OnZero and releases a_obj via g_mgr_d98d10.
void Functiond98d10(RefObj_d98d10* a_obj)
{
    if (--a_obj->refCount == 0u) {
        a_obj->OnZero();
        g_mgr_d98d10->Release(a_obj);
    }
}
