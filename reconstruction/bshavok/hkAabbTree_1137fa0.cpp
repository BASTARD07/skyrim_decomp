// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; a further instance of the template in hkAabbTree_1137d80.h, names as labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1137fa0 hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::Grow
// Adapted bodies: none
#include "hkAabbTree_1137d80.h"

// The body is in the template; this is the tree with boxes of two vectors and 16-bit numbers.
template void hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::Grow(std::uint16_t, Node**, const std::uint16_t*);
