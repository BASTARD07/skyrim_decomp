// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1308e30 Function1308e30
// Adapted bodies: none
#include "FreeFunction_1308e30.h"

// Acquires the owner's lock and reports whether the linked node has a non-null field18.
bool Function1308e30(Owner1308e30* a_owner)
{
    LockGuard1308e30 guard(&a_owner->lock);
    if (!a_owner->node) {
        return false;
    }
    return a_owner->node->field18 != nullptr;
}
