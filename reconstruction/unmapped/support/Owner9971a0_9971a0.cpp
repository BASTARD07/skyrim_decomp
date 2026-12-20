// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x9971a0 Owner9971a0::~Owner9971a0
// CI hash: 0x9971a0 ??1Owner9971a0@@QEAA@XZ
// Adapted bodies: none
#include "Owner9971a0_9971a0.h"

// guess: a smart pointer; it gives up its reference, and the last one deletes the object.
Owner9971a0::~Owner9971a0()
{
    Object9971a0* held = object;
    // guess: the count is shared between threads, so it changes in one step
    if (held && _InterlockedDecrement(&held->refCount) == 0) {
        delete held;
    }
}
