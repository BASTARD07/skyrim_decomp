// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; std/StdVector12dba20.h, labelled there; unmapped/support/ServiceRequest.h, labelled there).
// Code origin: adapted from the merged twin 0x13a0330 (std/StdVector13a0330) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14031c0 std::vector<StdRecord_14031c0, StdAllocator12dba20<StdRecord_14031c0>>::_Reallocate_exactly
// 0x1403420 std::vector<StdRecord_1403420, StdAllocator12dba20<StdRecord_1403420>>::_Reallocate_exactly
// 0x1403660 std::vector<StdRecord_1403660, StdAllocator12dba20<StdRecord_1403660>>::_Reallocate_exactly
// 0x1403730 std::vector<StdRecord_1403730, StdAllocator12dba20<StdRecord_1403730>>::_Reallocate_exactly
// 0x1403e40 std::vector<StdRecord_1403e40, StdAllocator12dba20<StdRecord_1403e40>>::_Reallocate_exactly
// 0x144c5e0 std::vector<StdRecord_144c5e0, StdAllocator12dba20<StdRecord_144c5e0>>::_Reallocate_exactly
// CI hash: 0x14031c0 ?_Reallocate_exactly@?$vector@UStdRecord_14031c0@@V?$StdAllocator12dba20@UStdRecord_14031c0@@@@@std@@AEAAX_K@Z
// CI hash: 0x1403420 ?_Reallocate_exactly@?$vector@UStdRecord_1403420@@V?$StdAllocator12dba20@UStdRecord_1403420@@@@@std@@AEAAX_K@Z
// CI hash: 0x1403660 ?_Reallocate_exactly@?$vector@UStdRecord_1403660@@V?$StdAllocator12dba20@UStdRecord_1403660@@@@@std@@AEAAX_K@Z
// CI hash: 0x1403730 ?_Reallocate_exactly@?$vector@UStdRecord_1403730@@V?$StdAllocator12dba20@UStdRecord_1403730@@@@@std@@AEAAX_K@Z
// CI hash: 0x1403e40 ?_Reallocate_exactly@?$vector@UStdRecord_1403e40@@V?$StdAllocator12dba20@UStdRecord_1403e40@@@@@std@@AEAAX_K@Z
// CI hash: 0x144c5e0 ?_Reallocate_exactly@?$vector@UStdRecord_144c5e0@@V?$StdAllocator12dba20@UStdRecord_144c5e0@@@@@std@@AEAAX_K@Z
// Labels: StdRecord_14031c0.h.
// Adapted bodies: the compared bodies are adapted from the merged twin 0x13a0330 (std/StdVector13a0330).
#include "StdRecord_14031c0.h"

// Compared are the members that move the elements to a new block with room for exactly the requested count.
template class std::vector<StdRecord_14031c0, StdAllocator12dba20<StdRecord_14031c0>>;  // compared: 0x14031c0
template class std::vector<StdRecord_1403420, StdAllocator12dba20<StdRecord_1403420>>;  // compared: 0x1403420
template class std::vector<StdRecord_1403660, StdAllocator12dba20<StdRecord_1403660>>;  // compared: 0x1403660
template class std::vector<StdRecord_1403730, StdAllocator12dba20<StdRecord_1403730>>;  // compared: 0x1403730
template class std::vector<StdRecord_1403e40, StdAllocator12dba20<StdRecord_1403e40>>;  // compared: 0x1403e40
template class std::vector<StdRecord_144c5e0, StdAllocator12dba20<StdRecord_144c5e0>>;  // compared: 0x144c5e0
