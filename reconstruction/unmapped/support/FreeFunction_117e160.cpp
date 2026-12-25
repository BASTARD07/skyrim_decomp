// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117e160 Obj117e160::Function117e160
// Adapted bodies: none.
#include "FreeFunction_117e160.h"

// Calls Function117e160 on each child and forwards engine to Helper_11943e0 under heapLock.
void Obj117e160::Function117e160()
{
    Lock117e160::Locker117e160 lock(&heapLock);
    Obj117e160* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child)) {
        child->Function117e160();
        child = child->next;
    }
    Helper_11943e0(engine);
}
