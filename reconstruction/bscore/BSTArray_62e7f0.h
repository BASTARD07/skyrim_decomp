// Source exposure: mixed (community declarations, sibling sources, sibling symbols, CrashLogger names and RTTI through bscore/BSTArray_3c39c0.h, sibling game-code names and body; compared function from the pinned image).
// Code origin: the included BSTArray::DestructItems is adapted from the Fallout 4 sibling.
// Adapted bodies: BSTArray::DestructItems in BSTArray_3c39c0.h, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136.
// BSTArray::DestructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::DestructItems: SIBLING(fo4-private@1b765c70, author-permission); draft body from src/BSCore/BSTArray.h:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136
// BSTArray, BSTArrayHeapAllocator: SYMBOLS(tesv-2013-map); names as in bsscript/SkyrimVM_9d7450.h. The shared declarations are in bscore/BSTArray_3c39c0.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// BSTArray, DestructItems, QBuffer: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations in the draft
// HolotapeSaveData, pReference, first, second: GUESS(low)
#pragma once

#include "BSTArray_3c39c0.h"

class HolotapeHandle
{
public:
    ~HolotapeHandle();

    void* pReference;
};

struct HolotapeSaveData
{
    HolotapeHandle first;
    HolotapeHandle second;
};
