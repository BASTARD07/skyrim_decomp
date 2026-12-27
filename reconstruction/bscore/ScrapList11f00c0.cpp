// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose names the merged list 0x502800 uses; community headers through bscore/ScrapHeapAllocator1d04c0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x502800 (bscore/ScrapList502800.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14055d170.cpp:1
// Labels: ScrapList11f00c0.h.
// 0x11f00c0 ScrapList11f00c0::~ScrapList11f00c0
// CI hash: 0x11f00c0 ??1ScrapList11f00c0@@QEAA@XZ
// Adapted bodies: Clear, Free and the destructor, from the merged unit 0x502800 (bscore/ScrapList502800.h and .cpp)
#include "ScrapList11f00c0.h"

// Frees all nodes, then the sentinel.
ScrapList11f00c0::~ScrapList11f00c0()
{
    Clear();
    if (pSentinel) {
        Free(pSentinel);
        pSentinel = nullptr;
    }
}
