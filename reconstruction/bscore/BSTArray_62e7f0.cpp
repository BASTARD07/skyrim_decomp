// Source exposure: mixed (community declarations, sibling sources, sibling symbols, CrashLogger names and RTTI through bscore/BSTArray_3c39c0.h, sibling game-code body; the pinned image listing).
// Code origin: the included BSTArray::DestructItems is adapted from the Fallout 4 sibling.
// Adapted bodies: BSTArray::DestructItems in BSTArray_3c39c0.h, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136.
// BSTArray::DestructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::DestructItems: SIBLING(fo4-private@1b765c70, author-permission); draft body from src/BSCore/BSTArray.h:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136
// BSTArray, BSTArrayHeapAllocator: SYMBOLS(tesv-2013-map); names as in bsscript/SkyrimVM_9d7450.h. The shared declarations are in bscore/BSTArray_3c39c0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x62e7f0 ?DestructItems@?$BSTArray@UHolotapeSaveData@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// 0x62e7f0 BSTArray<HolotapeSaveData, BSTArrayHeapAllocator>::DestructItems
#include "BSTArray_62e7f0.h"

template void BSTArray<HolotapeSaveData, BSTArrayHeapAllocator>::DestructItems(unsigned int, unsigned int);
