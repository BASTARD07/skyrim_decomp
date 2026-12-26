// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: HeapMerge_cecc40.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcecc40 HeapMerge_cecc40
// CI hash: 0xcecc40 ?MergeFreeBlocks@Heap_ced080@@QEAAXPEAUHeapBlock_ced080@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_e_o2.cpp:631
// Adapted bodies: HeapMerge_cecc40.
// CrashLogger lists 0xcecc40 under another name; nothing in this body confirms that one, so the name here is a guess from what the code does.
#include "FreeFunction_cecc40.h"

// HeapMerge_cecc40: GUESS(low); the merge of the general heap.
// Joins a free block with the free block that follows it.
void Heap_ced080::MergeFreeBlocks(HeapBlock_ced080* a_first, HeapBlock_ced080* a_second)
{
    RemoveBlockFromFreeList(a_first);
    RemoveBlockFromFreeList(a_second);
    const std::uint64_t end = a_second->sizeAndFlags & HeapBlock_ced080::kEnd;
    a_first->sizeAndFlags |= end;
    const std::uint64_t secondSize = (a_second->GetSize() + 0xF) & ~static_cast<std::uint64_t>(0xF);
    const std::uint64_t flags = a_first->sizeAndFlags & HeapBlock_ced080::kFlagMask;
    a_first->sizeAndFlags = (a_first->GetSize() + sizeof(HeapBlock_ced080) + secondSize) | flags;
    if (a_second == lastBlock) {
        lastBlock = a_first;
    } else {
        // the block after the second one starts past its header and its bytes
        reinterpret_cast<HeapBlock_ced080*>(reinterpret_cast<std::uint8_t*>(a_second) + a_second->GetSize() + sizeof(HeapBlock_ced080))->previous =
            a_first;
    }
    --blockCount;
    AddBlockToFreeList(a_first);
}
