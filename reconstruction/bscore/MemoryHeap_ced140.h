// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the included generated/crashlogger_pdb/types/AbstractHeap.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the AbstractHeap base is the generated CrashLogger layout named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Base form: shared header generated/crashlogger_pdb/types/AbstractHeap.h for AbstractHeap.
// MemoryHeap, MemoryHeap::~MemoryHeap, MemoryHeap::Size, MemoryHeap::Allocate, MemoryHeap::Deallocate, MemoryHeap::TotalSize, MemoryHeap::GetHeapStats, MemoryHeap::DoHeapAllocation, MemoryHeap::DoHeapFree, MemoryHeap::CreateMorePages, MemoryHeap::CleanExtraPages, MemoryHeap::DecommitPages: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap::sub_140C0F5B0: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapStats: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeapBlock, HeapBlock::memSize, HeapBlock::nextFree: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapBlock::prevFree, UnlinkLargeBlock: GUESS(low); pointer stored in the free-list slot at offset 0x10
// AbstractHeap: CRASHLOGGER_PDB(59818@2026.10.24); declared by the generated header included below
// previous, unk2A8, a_block, a_size, a_alignment, a_pointer, a_stats, a_fullBlockInfo, a_initialSize, a_ptr, a_memory, a_currentSize, a_requestedBytes, a_freeBytes: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/AbstractHeap.h"

struct HeapStats;

struct HeapBlock
{
    std::uint64_t memSize;   // 00
    HeapBlock*    previous;  // 08
    HeapBlock*    prevFree;  // 10
    HeapBlock*    nextFree;  // 18
};

// Slow path for blocks outside the small free lists.
void UnlinkLargeBlock(HeapBlock* a_block);

class MemoryHeap : public AbstractHeap
{
public:
    ~MemoryHeap();                                              // 00
    std::size_t Size(const void* a_block) const;                // 01
    void*       Allocate(std::size_t a_size, std::uint32_t a_alignment);   // 08
    void        Deallocate(void* a_pointer, std::uint32_t);     // 09
    std::size_t TotalSize(const void* a_pointer) const;         // 0B
    void        GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo);    // 0C
    void*       DoHeapAllocation(std::size_t a_size, std::size_t a_initialSize);  // 0F
    void        DoHeapFree(void* a_ptr);                        // 10
    std::size_t CreateMorePages(void* a_memory, std::size_t a_currentSize, std::size_t a_requestedBytes);  // 11
    std::size_t CleanExtraPages(void* a_memory, std::size_t a_currentSize, std::size_t a_freeBytes);       // 12
    void        DecommitPages(HeapBlock* a_block);              // 13
    void sub_140C0F5B0(HeapBlock* a_block);  // compared: 0xced140

    std::uint64_t unk2A8;  // 2A8
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");
