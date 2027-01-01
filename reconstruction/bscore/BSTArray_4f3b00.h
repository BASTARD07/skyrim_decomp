// Source exposure: mixed (community declarations, sibling sources, sibling symbols, CrashLogger names and RTTI through bscore/BSTArray_3c39c0.h, sibling game-code names and body; compared function from the pinned image).
// Code origin: the included BSTArray::ConstructDefaultItems is adapted from the Fallout 4 sibling.
// Adapted bodies: BSTArray::ConstructDefaultItems in BSTArray_3c39c0.h, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:158.
// BSTArray::ConstructDefaultItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::ConstructDefaultItems: SIBLING(fo4-private@1b765c70, author-permission); draft body from src/BSCore/BSTArray.h:427
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:158
// BSTArray, BSTArrayHeapAllocator: SYMBOLS(tesv-2013-map); names as in bsscript/SkyrimVM_9d7450.h. The shared declarations are in bscore/BSTArray_3c39c0.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// BSTArray, BSTArrayHeapAllocator, ConstructDefaultItems, QBuffer: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations in the draft
// BSPathingLocation: GUESS(low)
// position, ptr10, ptr18, ptr20, flags28: GUESS(low); as in the merged bscore/BSTArray_4f3b50.h, from the constructor at 0x11b65c0
#pragma once

#include "BSTArray_3c39c0.h"

class BSPathingLocation
{
public:
    BSPathingLocation();  // callee at 0x11b65c0

    float position[3];     // 00
    void* ptr10;           // 10
    void* ptr18;           // 18
    void* ptr20;           // 20
    unsigned int flags28;  // 28
};
static_assert(sizeof(BSPathingLocation) == 0x30, "pathing location size");
