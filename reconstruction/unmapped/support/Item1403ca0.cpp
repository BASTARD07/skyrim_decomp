// Source exposure: mixed (this project's unit for 0x14030c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1403ca0 std::vector<Item1403ca0, HookedVectorAllocator>::_Reallocate_exactly
// CI hash: 0x1403ca0 ?_Reallocate_exactly@?$vector@UItem1403ca0@@V?$HookedVectorAllocator@UItem1403ca0@@@@@std@@AEAAX_K@Z
#include "Item1403ca0.h"

// guess: moves the items into a new block with room for exactly the given number.
template void HookedVector<Item1403ca0>::_Reallocate_exactly(const std::size_t);
