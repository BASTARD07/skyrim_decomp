// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f3ed0 Function11f3ed0
// Adapted bodies: none
#include "FreeFunction_11f3ed0.h"

/// Look up a 64-bit key in the owner's read-locked scatter table and return the matched value's field at +0x40.
void* Function11f3ed0(Holder_11f3ed0* holder, const std::uint64_t* keyPtr)
{
    Owner_11f3ed0* owner = holder->owner00;
    ReadLockGuard_11f3ed0 lock(&owner->lock1090);
    void* result = nullptr;
    SmartPtr_11f3ed0 found;
    if (owner->table1098.Find(*keyPtr, found)) {
        result = found.ptr00->field40;
    }
    return result;
}
