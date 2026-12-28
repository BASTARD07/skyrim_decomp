// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc074d0 BlockList_c074d0::RemoveAll
// CI hash: 0xc074d0 ?RemoveAll@BlockList_c074d0@@QEAAXPEAX0@Z
// Adapted bodies: none.
#include "BlockList_c074d0.h"

constexpr std::int32_t kElementSize = 0x50;

// Always takes the element at the end of the last block.
void BlockList_c074d0::RemoveAll(void* a_first, void* a_second)
{
    while (!blocks.IsEmpty()) {
        char* lastBlock = blocks.GetLast();
        const std::uint32_t usedByElements = used - freeElements * kElementSize;
        Remove(lastBlock + usedByElements, a_first, a_second);
    }
}
