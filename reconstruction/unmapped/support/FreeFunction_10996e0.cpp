// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10996e0 Function10996e0
// Adapted bodies: none.
#include "FreeFunction_10996e0.h"

// Destroy a range of slots and release their shared references.
void Function10996e0(Range10996e0* range, unsigned start, unsigned count)
{
    Slot10996e0* slots = range->slots;
    if (count) {
        Slot10996e0* slot = slots + start;
        unsigned long long remaining = count;
        do {
            slot->~Slot10996e0();
            ++slot;
        } while (--remaining);
    }
}
