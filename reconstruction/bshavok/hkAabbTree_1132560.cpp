// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, community declarations and a location in the FO3 sibling; bshavok/hkAabbTree_1130b80.h and bshavok/hkAabbTree_11370b0.h, labelled there).
// Code origin: the template of the merged hkAabbTree_1132810.h, here with 16-bit node numbers; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1132560 hkAabbTreeInserter_1132810<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::InsertLeaf
// Adapted bodies: none
#include "hkAabbTree_1132560.h"

// The body is in the template. With 16-bit node numbers the two lookup functions are the callees at 0x1135e60 and 0x1135e70.
template void hkAabbTreeInserter_1132810<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::InsertLeaf(std::uint16_t, std::uint16_t, std::uint16_t);
