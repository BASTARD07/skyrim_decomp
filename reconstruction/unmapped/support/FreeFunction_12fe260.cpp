// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fe260 Function12fe260
// Adapted bodies: none
#include "FreeFunction_12fe260.h"

std::size_t LockedArray12fe260::SizeLocked()
{
    EnterCriticalSection(&lock);
    std::size_t count = static_cast<std::size_t>(end - begin);
    LeaveCriticalSection(&lock);
    return count;
}

// Locks each sub-array in turn, counts its 16-byte elements, and returns the combined count.
std::size_t Function12fe260(Pair12fe260* a_pair)
{
    std::size_t total = a_pair->first.SizeLocked();
    total += a_pair->second.SizeLocked();
    return total;
}
