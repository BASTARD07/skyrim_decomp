// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45c550 Function45c550
// Adapted bodies: none
#include "FreeFunction_45c550.h"

// When marked dirty, clears the flag and updates each entry's low byte from the context query.
void Function45c550(Owner_45c550* a_owner, Context_45c550* a_ctx)
{
    if (a_owner->dirty) {
        a_owner->dirty = false;
        a_owner->entries.Refresh(a_ctx);
    }
}
