// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcecc40 MemoryHeap::MergeFreeBlocks
// Adapted bodies: none
#include "MemoryHeap_cecc40.h"

namespace {
constexpr std::uint64_t kSizeMask = 0x1FFFFFFFFFFFFFFFull;
constexpr std::uint64_t kFlagsMask = 0xE000000000000000ull;
constexpr std::uint64_t kPageEndFlag = 0x2000000000000000ull;
}

// Folds the free block a_second into its physical predecessor a_first, then relinks the result.
void MemoryHeap::MergeFreeBlocks(HeapBlock* a_first, HeapBlock* a_second)
{
    RemoveFreeBlock(a_first);
    RemoveFreeBlock(a_second);
    a_first->memSize |= a_second->memSize & kPageEndFlag;
    a_first->memSize = ((a_first->memSize & kSizeMask) + sizeof(HeapBlock)
                        + ((a_second->memSize & kSizeMask) + 0xF & ~0xF))
                       | (a_first->memSize & kFlagsMask);
    if (a_second == blockTail) {
        blockTail = a_first;
    } else {
        HeapBlock* next = reinterpret_cast<HeapBlock*>(
            reinterpret_cast<char*>(a_second) + sizeof(HeapBlock) + (a_second->memSize & kSizeMask));
        next->previous = a_first;
    }
    --numBlocks;
    AddFreeBlock(a_first);
}
