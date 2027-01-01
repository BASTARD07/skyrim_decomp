// Source exposure: mixed (community declarations, sibling sources, sibling symbols, CrashLogger names and RTTI through bscore/BSTArray_3c39c0.h, sibling game-code body; the pinned image listing).
// Code origin: the included BSTArray::ConstructDefaultItems is adapted from the Fallout 4 sibling.
// Adapted bodies: BSTArray::ConstructDefaultItems in BSTArray_3c39c0.h, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:158.
// BSTArray::ConstructDefaultItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::ConstructDefaultItems: SIBLING(fo4-private@1b765c70, author-permission); draft body from src/BSCore/BSTArray.h:427
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:158
// BSTArray, BSTArrayHeapAllocator: SYMBOLS(tesv-2013-map); names as in bsscript/SkyrimVM_9d7450.h. The shared declarations are in bscore/BSTArray_3c39c0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x1272400 ?ConstructDefaultItems@?$BSTArray@UReferenceCountedPerk@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// 0x1272400 BSTArray<ReferenceCountedPerk, BSTArrayHeapAllocator>::ConstructDefaultItems
#include "BSTArray_1272400.h"

template void BSTArray<ReferenceCountedPerk, BSTArrayHeapAllocator>::ConstructDefaultItems(unsigned int, unsigned int);
