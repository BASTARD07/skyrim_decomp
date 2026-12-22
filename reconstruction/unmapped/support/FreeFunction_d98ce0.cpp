// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd98ce0 Functiond98ce0
// Adapted bodies: none
#include "FreeFunction_d98ce0.h"

// Decrements a_obj->refCount and cleans up via g_mgr_3275ae0 when it reaches zero.
void Functiond98ce0(RefObj_d98ce0* a_obj)
{
    if (--a_obj->refCount == 0U)
    {
        Functiond403b0(a_obj);
        g_mgr_3275ae0->vtbl->release(g_mgr_3275ae0, a_obj);
    }
}
