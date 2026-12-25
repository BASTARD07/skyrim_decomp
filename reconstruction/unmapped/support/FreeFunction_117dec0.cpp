// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117dec0 Obj117dec0::Function117dec0
// Adapted bodies: none.
#include "FreeFunction_117dec0.h"

// Checks engine via Helper_1191110 and calls Function117dec0 on each child under heapLock.
void Obj117dec0::Function117dec0()
{
    Lock117dec0::Locker117dec0 lock(&heapLock);
    Helper_1191110(&engine->unk38, engine->unk28);
    Obj117dec0* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child)) {
        child->Function117dec0();
        child = child->next;
    }
}
