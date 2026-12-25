// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x42f0b0 Shared42f0b0::Release
// CI hash: 0x42f0b0 ?Release@Shared42f0b0@@SAXPEAV1@@Z
// Adapted bodies: none
#include "Shared42f0b0_42f0b0.h"

#include <intrin.h>

// Without an object it does nothing.
void Shared42f0b0::Release(Shared42f0b0* a_shared)
{
    // The count is changed by several threads, so the decrement is one locked instruction.
    if (a_shared && _InterlockedDecrement(&a_shared->refCount) == 0) {
        delete a_shared;
    }
}
