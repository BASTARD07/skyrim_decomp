// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x11f2c00 Function11f2c00
#include "FreeFunction_11f2c00.h"

// Takes the first element out of the queue; false when there is none. Function11f2cc0 does the same without waiting for the lock.
bool Function11f2c00(Queue_11f2cc0* a_queue, Item_11f2cc0* a_out)
{
    QueueGuard_11f2c00 guard(a_queue->lock28);
    const bool         found = a_queue->arr08.size18 != 0;
    if (found) {
        TakeFirst(a_queue->arr08, a_out);
    }
    return found;
}
