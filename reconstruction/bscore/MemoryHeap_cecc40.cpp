// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and community headers through the included header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcecc40 MemoryHeap::MergeFreeBlocks
// 0xcecd00 MemoryHeap::Functioncecd00
// kFlagsMask, kPageEndFlag: GUESS(low)
// Adapted bodies: none in this file; the inline halves of CleanEnd come from bscore/AbstractHeap_cecf20.h, credited there
#include "MemoryHeap_cecc40.h"

namespace {
constexpr std::uint64_t kFlagsMask = 0xE000000000000000ull;
constexpr std::uint64_t kPageEndFlag = 0x2000000000000000ull;
}

// Folds the free block a_second into its physical predecessor a_first, then relinks the result.
void MemoryHeap::MergeFreeBlocks(HeapBlock* a_first, HeapBlock* a_second)
{
    RemoveBlockFromFreeList(a_first);
    RemoveBlockFromFreeList(a_second);
    a_first->uiHeader |= a_second->uiHeader & kPageEndFlag;
    a_first->uiHeader = (a_first->GetSize() + a_second->GetSpace()) | (a_first->uiHeader & kFlagsMask);
    if (a_second == pBlockTail) {
        pBlockTail = a_first;
    } else {
        a_second->GetNext()->pPrev = a_first;
    }
    --iNumBlocks;
    AddBlockToFreeList(a_first);
}

// Joins a block that was freed with its free neighbours, then drops what is free at the end of the heap.
void MemoryHeap::Functioncecd00(HeapBlock* a_block)
{
    if (a_block) {
        for (HeapBlock* previous = a_block->pPrev; previous && previous->IsFree(); previous = previous->pPrev) {
            MergeFreeBlocks(previous, a_block);
            a_block = previous;
        }
        while (a_block != pBlockTail && a_block->GetNext()->IsFree()) {
            MergeFreeBlocks(a_block, a_block->GetNext());
        }
    }
    RemoveFreeEnd();
    ReturnUnusedPages();
}
