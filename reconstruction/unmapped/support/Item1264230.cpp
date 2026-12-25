// Source exposure: mixed (this project's unit for 0x1263d20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1264230 std::vector<Item1264230, HookedVectorAllocator>::_Assign_range
// CI hash: 0x1264230 ??$_Assign_range@PEBVItem1264230@@@?$vector@VItem1264230@@V?$HookedVectorAllocator@VItem1264230@@@@@std@@AEAAXPEBVItem1264230@@0Uforward_iterator_tag@1@@Z
#include "Item1264230.h"

// guess: takes copies of a range of items; there is a new block when the old one is too small.
template void HookedVector<Item1264230>::_Assign_range<const Item1264230*>(const Item1264230*, const Item1264230*, std::forward_iterator_tag);
