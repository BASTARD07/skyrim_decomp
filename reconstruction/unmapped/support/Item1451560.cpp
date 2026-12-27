// Source exposure: mixed (the pinned image listing; unmapped/support/HookAllocator139b460.h, labelled there).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1451560 std::vector<Item1451560, HookAllocator139b460<Item1451560>>::_Emplace_reallocate<Item1451560>
// CI hash: 0x1451560 ??$_Emplace_reallocate@UItem1451560@@@?$vector@UItem1451560@@V?$HookAllocator139b460@UItem1451560@@@@@std@@QEAAPEAUItem1451560@@QEAU2@$$QEAU2@@Z
// Adapted bodies: none in this file; the vector's members come from the standard header
// std::vector, std::vector::_Emplace_reallocate: the standard library's own names
#include "Item1451560.h"

// Grows a full vector: gets a larger block, moves the given item into it and then the old items around it, destroys the old
// items, frees the old block and returns the place of the new item.
template Item1451560* HookedVector139b460<Item1451560>::_Emplace_reallocate<Item1451560>(Item1451560* const, Item1451560&&);
