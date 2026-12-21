// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1446810 Function1446810
// Adapted bodies: none.
#include "FreeFunction_1446810.h"

#include <intrin.h>

void Function1446810(Holder1446810* a_holder)
{
    CounterObj1446810* obj = a_holder->obj;
    if (!obj) {
        return;
    }
    // Atomically increment the shared counter field.
    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&obj->countB610), 1);
    if (obj->countB610 >= obj->limitB600) {
        // Atomically raise the threshold reached flag.
        _InterlockedExchange8(&obj->flagB570, 1);
    }
}
