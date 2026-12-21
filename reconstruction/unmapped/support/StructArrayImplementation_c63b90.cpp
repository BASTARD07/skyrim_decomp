// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; nothing adapted from an upstream body.
// SPDX-License-Identifier: CC0-1.0
// 0xc63b90 StructArrayImplementation::swizzleObjectMember
// Adapted bodies: none
#include "StructArrayImplementation_c63b90.h"

// Looks up the slot index for this array and returns the object stored in that slot.
std::uint64_t StructArrayImplementation::swizzleObjectMember()
{
    const int index = LookupSlotIndex(this);
    return slots[index].object;
}
