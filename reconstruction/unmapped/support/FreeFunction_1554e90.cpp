// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1554e90 Function1554e90
// Adapted bodies: none.
#include "FreeFunction_1554e90.h"

#include <intrin.h>

// Copies a_src into a_dst and increments the shared reference count on field00 when non-null.
Obj_1554e90* Function1554e90(Obj_1554e90* a_dst, const Obj_1554e90* a_src)
{
    a_dst->field00 = a_src->field00;
    RefObj_1554e90* obj = a_src->field00;
    if (obj != nullptr)
    {
        // Atomic reference-count increment matching the target's lock inc instruction.
        _InterlockedIncrement(&obj->refCount);
    }
    a_dst->field00 = obj;
    a_dst->field08 = a_src->field08;
    a_dst->field0c = a_src->field0c;
    a_dst->field10 = a_src->field10;
    a_dst->field14 = a_src->field14;
    a_dst->field18 = a_src->field18;
    return a_dst;
}
