// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b6b80 Function11b6b80
// Adapted bodies: none
#include "FreeFunction_11b6b80.h"

#include <intrin.h>

// Binds a_self to a_source, swaps the intrusive reference-counted target pointer, and resets index/flags.
void Function11b6b80(Target_11b6b80* a_self, Source_11b6b80* a_source)
{
    a_self->field18 = nullptr;
    a_self->source = a_source;
    RefObj_11b6b80* const next = a_source->target;
    RefObj_11b6b80* const prev = a_self->target;
    if (next != prev) {
        if (next) {
            // intrinsic: atomic increment of the intrusive reference count
            _InterlockedIncrement(&next->refCount);
        }
        a_self->target = next;
        // intrinsic: atomic decrement of the intrusive reference count
        if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
            delete prev;
        }
    }
    a_self->flags |= 1u;
    a_self->index = 0xFFFFu;
}
