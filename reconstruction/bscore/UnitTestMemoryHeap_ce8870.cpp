// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; through MemoryHeap.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the sibling decompilation; adapted bodies: UnitTestMemoryHeap_ce8870::TestMergeFreeBlocks.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce8870 UnitTestMemoryHeap_ce8870::TestMergeFreeBlocks
// CI hash: 0xce8870 ?TestMergeFreeBlocks@UnitTestMemoryHeap_ce8870@@QEAA_NPEAX0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_a_o2.cpp:468
// Adapted bodies: UnitTestMemoryHeap_ce8870::TestMergeFreeBlocks.
#include "UnitTestMemoryHeap_ce8870.h"

// Merges two free blocks that lie next to each other, given by their data in either order, and says whether the heap
// then has one block less and the first block covers both.
bool UnitTestMemoryHeap_ce8870::TestMergeFreeBlocks(void* a_firstMemory, void* a_secondMemory)
{
    const std::int32_t oldNumBlocks = numBlocks;
    bool               merged = false;
    HeapBlock*         first;
    HeapBlock*         second;
    if (a_firstMemory < a_secondMemory) {
        first = static_cast<HeapBlock*>(a_firstMemory) - 1;
        second = static_cast<HeapBlock*>(a_secondMemory) - 1;
    } else {
        first = static_cast<HeapBlock*>(a_secondMemory) - 1;
        second = static_cast<HeapBlock*>(a_firstMemory) - 1;
    }
    if (first->GetEnd() == reinterpret_cast<const char*>(second) && second->previous == first) {
        const std::uint64_t expectedSize = first->GetSize() + sizeof(HeapBlock) + second->GetRoundedSize();
        if (first->IsFree() && second->IsFree()) {
            MergeFreeBlocks(first, second);
        }
        if (first->GetSize() == expectedSize) {
            if (oldNumBlocks == numBlocks + 1) {
                merged = true;
            }
        }
    }
    return merged;
}
