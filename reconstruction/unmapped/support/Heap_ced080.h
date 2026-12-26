// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Heap_ced080::AddBlockToFreeList, HeapBlock, AbstractHeap, MergeFreeBlocks, AddBlockToFreeList, RemoveBlockFromFreeList, TreeInsert, GetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// HeapBlock_ced080, BlockTree_ced080, Heap_ced080, sizeAndFlags, previous, previousFree, nextFree, root, Insert, kSizeMask, kFlagMask, kFree, kEnd, blockCount, lastBlock, freeBlockCount, smallFreeLists, largeFreeTrees, unk00, unk8C, unkA4, a_block, a_first, a_second: GUESS(low); a general heap
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The header of one heap block; the top three bits of the size are flags.
struct HeapBlock_ced080
{
    static constexpr std::uint64_t kSizeMask = 0x1FFFFFFFFFFFFFFF;
    static constexpr std::uint64_t kFlagMask = 0xE000000000000000;
    static constexpr std::uint64_t kFree = 0x4000000000000000;
    static constexpr std::uint64_t kEnd = 0x2000000000000000;

    std::uint64_t GetSize() const { return sizeAndFlags & kSizeMask; }

    std::uint64_t     sizeAndFlags;  // 00
    HeapBlock_ced080* previous;      // 08
    HeapBlock_ced080* previousFree;  // 10
    HeapBlock_ced080* nextFree;      // 18
};

// Partial view of the tree of large free blocks of one size class.
class BlockTree_ced080
{
public:
    void Insert(HeapBlock_ced080* a_block);  // callee at 0xced2f0

    HeapBlock_ced080* root;  // 00
};

// Partial view of a general heap with its free lists.
class Heap_ced080
{
public:
    void AddBlockToFreeList(HeapBlock_ced080* a_block);
    void RemoveBlockFromFreeList(HeapBlock_ced080* a_block);  // callee at 0xced140
    void MergeFreeBlocks(HeapBlock_ced080* a_first, HeapBlock_ced080* a_second);

    std::uint8_t      unk00[0x88];         // 000
    std::int32_t      blockCount;          // 088
    std::uint8_t      unk8C[0xC];          // 08C
    HeapBlock_ced080* lastBlock;           // 098
    std::int32_t      freeBlockCount;      // 0A0
    std::uint32_t     unkA4;               // 0A4
    HeapBlock_ced080* smallFreeLists[32];  // 0A8
    BlockTree_ced080  largeFreeTrees[32];  // 1A8
};
