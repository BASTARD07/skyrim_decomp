// Source exposure: mixed (the pinned image listing; declarations from CC0-1.0 included headers).
// Code origin: original reconstruction written from the pinned image listing; std::_Uninitialized_move comes from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// 0x13f89a0 Function13f89a0
// Adapted bodies: none
#include "FreeFunction_13f89a0.h"

// Moves a range of Item_13f89a0 elements into uninitialized storage and returns the destination end pointer.
Item_13f89a0* Function13f89a0(Item_13f89a0* a_first, Item_13f89a0* a_last, Item_13f89a0* a_dest, GrowthAllocator<Item_13f89a0>& a_alloc)
{
    return std::_Uninitialized_move(a_first, a_last, a_dest, a_alloc);
}
