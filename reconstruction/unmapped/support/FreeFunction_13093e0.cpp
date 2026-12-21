// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13093e0 Function13093e0
// Adapted bodies: none
#include "FreeFunction_13093e0.h"

// Destroys each slot in the half-open range and clears its stored pointer inside a terminate boundary.
void Function13093e0(void*, Slot13093e0* a_first, Slot13093e0* a_last)
{
    for (Slot13093e0* it = a_first; it != a_last; ++it) {
        DestroySlot13093e0(it);
    }
}
