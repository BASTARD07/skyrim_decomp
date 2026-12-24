// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1263b90 std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Assign_range<const Element144a620*>
// CI hash: 0x1263b90 ??$_Assign_range@PEBUElement144a620@@@?$vector@UElement144a620@@V?$GrowthAllocator@UElement144a620@@@@@std@@AEAAXPEBUElement144a620@@0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element144a620_1263b90.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Assign_range<const Element144a620*>(const Element144a620*, const Element144a620*, std::forward_iterator_tag);
