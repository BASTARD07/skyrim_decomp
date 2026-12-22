// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdd7570 Functiondd7570
#include "FreeFunction_dd7570.h"

// Decrements the reference count at offset 0x68, releases it on zero, and forwards to cleanup.
void Functiondd7570(Obj_dd7570* a_obj)
{
    std::int32_t* const ref = a_obj->ref68;
    if (ref != nullptr && --(*ref) == 0) {
        gMgr_dd7570->Release(ref);
    }
    Finish_dd7570(a_obj);
}
