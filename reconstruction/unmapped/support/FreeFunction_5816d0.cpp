// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5816d0 Function5816d0
// CI hash: 0x5816d0 ?Function5816d0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_5816d0.h"

// Clear each entry in the original range and reset the end to the current beginning.
void Function5816d0()
{
    Entry5816d0* const last = end5816d0;
    for (auto* entry = begin5816d0; entry != last; ++entry) {
        clearEntry5816d0(entry);
    }
    end5816d0 = begin5816d0;
}
