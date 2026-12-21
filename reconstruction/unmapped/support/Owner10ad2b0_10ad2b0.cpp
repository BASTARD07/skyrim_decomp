// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x10ad2b0 Owner10ad2b0::ReleaseHeldObject
// CI hash: 0x10ad2b0 ?ReleaseHeldObject@Owner10ad2b0@@QEAAXXZ
// Adapted bodies: none.
#include "Owner10ad2b0_10ad2b0.h"

#include <intrin.h>

// Drops one reference on the counted object, under its own allocation context, and destroys it after the last one.
void Owner10ad2b0::ReleaseHeldObject()
{
    AutoMemContext context(kMemoryContext10ad2b0);
    if (holder != nullptr && holder->link30 != nullptr && holder->link30->counted10 != nullptr) {
        Counted10ad2b0* counted = holder->link30->counted10;
        // The count is shared between threads, so it is updated atomically; the interlocked intrinsic takes a volatile long pointer.
        // volatile: the interlocked intrinsics take a volatile pointer to the count
        const long previous = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&counted->refCount), -1);
        if (previous == 1) {
            counted->Slot01();
        }
    }
}
