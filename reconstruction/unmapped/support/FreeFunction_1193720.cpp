// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1193720 Function1193720
// Adapted bodies: none.
#include "FreeFunction_1193720.h"

// Drain the circular list before resetting the embedded state.
void Function1193720(Owner1193720* owner)
{
    while (owner->head.next != &owner->head) {
        Remove1193720(owner, owner->head.next);
    }
    Reset1193720(&owner->state);
}
