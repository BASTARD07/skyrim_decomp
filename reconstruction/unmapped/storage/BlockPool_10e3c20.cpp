// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlockPool_10e3c20::Remove.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e3c20 BlockPool_10e3c20::Remove
// CI hash: 0x10e3c20 ?Remove@BlockPool_10e3c20@@QEAAXPEAUFreeBlock_10e3c20@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:714
// Adapted bodies: BlockPool_10e3c20::Remove.
// CrashLogger lists 0x10e3c20 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "BlockPool_10e3c20.h"

// Takes a block out of the list for its size; a block too large for the lists is handed on.
void BlockPool_10e3c20::Remove(FreeBlock_10e3c20* a_block, int a_size)
{
    const int bucket = static_cast<int>(static_cast<std::uint64_t>(a_size + kGranularity - 1) / kGranularity);
    if (bucket < kBucketCount) {
        FreeBlock_10e3c20** head = &buckets[bucket];
        if (*head == a_block) {
            *head = a_block->next;
        }
        FreeBlock_10e3c20* previousBlock = a_block->prev;
        FreeBlock_10e3c20* nextBlock = a_block->next;
        if (previousBlock) {
            previousBlock->next = nextBlock;
        }
        if (nextBlock) {
            nextBlock->prev = previousBlock;
        }
        a_block->prev = nullptr;
        a_block->next = nullptr;
    } else {
        RemoveLargeBlock_10e3c20(a_block);
    }
    --count;
}
