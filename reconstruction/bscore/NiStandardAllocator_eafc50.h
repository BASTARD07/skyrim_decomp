// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included bscore/MemoryManagerExterns.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiStandardAllocator, NiStandardAllocator::Initialize, NiStandardAllocatorPool: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, EnsureInit, Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStandardAllocatorBlock, items, unk00, g_pool: GUESS(low)
// g_memoryManager, g_memoryManagerState: from bscore/MemoryManagerExterns.h, labelled there
// The heap guard and the pool pointer are the ones the matched 0xeafcd0 twin names
// a_state, a_size, a_alignment, a_alignmentRequired, a_blockSize: GUESS(low)
#pragma once


#include "MemoryManagerExterns.h"
#include <cstddef>
#include <cstdint>

// The engine heap the pool comes from; same callees as the matched 0xeafcd0 twin.
class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

struct NiStandardAllocatorBlock
{
    std::uint8_t unk00[0x100];  // 00
};

class NiStandardAllocatorPool
{
public:
    // Fills the block table; the body is out of unit.
    NiStandardAllocatorPool(std::uint32_t a_blockSize);

    // The pool is taken from the engine heap, not the CRT heap.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    NiStandardAllocatorBlock items[0x100];  // 0000
};
static_assert(sizeof(NiStandardAllocatorPool) == 0x10000, "pool size from the allocation size");

// The allocator's block pool, released by the matched 0xeafcd0 twin.
extern NiStandardAllocatorPool* g_pool;

class NiStandardAllocator
{
public:
    // Takes the block pool from the engine heap once its guard is up.
    void Initialize();  // compared: 0xeafc50
};
