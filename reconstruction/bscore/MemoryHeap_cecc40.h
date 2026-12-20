// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryHeap, AbstractHeap, HeapBlock: CRASHLOGGER_PDB(59818@2026.10.24)
// MergeFreeBlocks, RemoveFreeBlock, AddFreeBlock: GUESS(low); the names and the prototypes are read from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include "generated/crashlogger_pdb/types/AbstractHeap.h"
#include "generated/crashlogger_pdb/types/HeapBlock.h"

class MemoryHeap : public AbstractHeap
{
public:
    void MergeFreeBlocks(HeapBlock* a_first, HeapBlock* a_second);  // compared: 0xcecc40
    void RemoveFreeBlock(HeapBlock* a_block);
    void AddFreeBlock(HeapBlock* a_block);

    std::uint8_t unknown2A8[0x8];  // 2A8
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");
static_assert(offsetof(AbstractHeap, numBlocks) == 0x88, "numBlocks offset");
static_assert(offsetof(AbstractHeap, blockTail) == 0x98, "blockTail offset");
