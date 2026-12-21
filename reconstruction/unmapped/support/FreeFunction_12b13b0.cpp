// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b13b0 Function12b13b0
// Adapted bodies: none
#include "FreeFunction_12b13b0.h"

#include <new>

// Placement-copies a 32-byte polymorphic callable wrapper into a_dst and returns the constructed object pointer.
CopyTarget12b13b0* Function12b13b0(const CopyTarget12b13b0* a_src, void* a_dst)
{
    return ::new (a_dst) CopyTarget12b13b0(*a_src);
}
