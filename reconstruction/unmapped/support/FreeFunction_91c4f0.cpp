// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x91c4f0 Function91c4f0
// Adapted bodies: none.
#include "FreeFunction_91c4f0.h"
#include <intrin.h>

static inline void Release91c4f0(Reference91c4f0* object)
{
// Atomically identify the last owner.
    if (object && _InterlockedExchangeAdd(&object->refs, -1) == 1)
        object->table->destroy(object, 1);
}

// Clean up the trailing member and release both references in reverse order.
void Function91c4f0(Pair91c4f0* pair)
{
    Cleanup91c4f0(&pair->tail);
    Release91c4f0(pair->second);
    Release91c4f0(pair->first);
}
