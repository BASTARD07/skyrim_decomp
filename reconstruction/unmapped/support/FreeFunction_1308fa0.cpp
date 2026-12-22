// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1308fa0 Function1308fa0
// Adapted bodies: none.
#include "FreeFunction_1308fa0.h"

// Read the current entry flag under the lock, returning zero for a missing entry.
bool Function1308fa0(Owner1308fa0* owner)
{
    Guard1308fa0 guard(&owner->lock);
    if (!owner->entry)
        return false;
    return owner->entry->flag;
}
