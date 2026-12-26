// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1268a10 Function1268a10
// Adapted bodies: none
#include "FreeFunction_1268a10.h"

// Copy-constructs [a_first, a_last) into uninitialized storage at a_dest with exception rollback via a_alloc.
Item_1268a10* Function1268a10(Allocator_1268a10<Item_1268a10>* a_alloc, Item_1268a10* a_first, Item_1268a10* a_last, Item_1268a10* a_dest)
{
    return std::_Uninitialized_copy(a_first, a_last, a_dest, *a_alloc);
}
