// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Heap_ced080::AddBlockToFreeList.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xced080 Heap_ced080::AddBlockToFreeList
// CI hash: 0xced080 ?AddBlockToFreeList@Heap_ced080@@QEAAXPEAUHeapBlock_ced080@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_f_o2.cpp:99
// Adapted bodies: Heap_ced080::AddBlockToFreeList.
// CrashLogger lists 0xced080 under another name; nothing in this body confirms that one, so the name here is a guess from what the code does.
#include "Heap_ced080.h"

// Puts a block on the list or tree of its size.
void Heap_ced080::AddBlockToFreeList(HeapBlock_ced080* a_block)
{
    a_block->sizeAndFlags |= HeapBlock_ced080::kFree;
    const std::uint64_t size = a_block->GetSize();
    a_block->nextFree = nullptr;
    a_block->previousFree = nullptr;
    const std::uint64_t units = (size + 0xF) >> 4;
    const std::uint64_t index = (units > 1 ? units : 1) - 1;
    if (index < 32) {
        HeapBlock_ced080* head = smallFreeLists[index];
        if (head) {
            a_block->nextFree = head;
            HeapBlock_ced080* before = head->previousFree;
            a_block->previousFree = before;
            if (before) {
                before->nextFree = a_block;
            }
            head->previousFree = a_block;
        }
        smallFreeLists[index] = a_block;
    } else {
        unsigned long bit = 0;
        // highest set bit: picks the size class of the large tree
        _BitScanReverse64(&bit, (size + 0x3FF) >> 10);
        largeFreeTrees[bit].Insert(a_block);
    }
    ++freeBlockCount;
}
