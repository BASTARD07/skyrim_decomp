// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// NiStandardAllocator, NiStandardAllocator::Shutdown, NiStandardAllocator::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStandardAllocatorBlock, NiStandardAllocatorPool, g_pool, unk00, items, ~NiStandardAllocatorBlock: GUESS(low)
// NiStandardAllocatorPool::NiStandardAllocatorPool, NiStandardAllocatorPool::operator new, a_blockSize, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStandardAllocatorBlock
{
public:
    ~NiStandardAllocatorBlock();

    std::uint8_t unk00[0x100];
};

class NiStandardAllocatorPool
{
public:
    // Fills the block table; the body is out of unit.
    NiStandardAllocatorPool(std::uint32_t a_blockSize);

    // The pool is taken from the engine heap; defined by the unit that creates the pool.
    static void* operator new(std::size_t a_size);

    NiStandardAllocatorBlock items[0x100];  // 0000
};
static_assert(sizeof(NiStandardAllocatorPool) == 0x10000, "pool size");

extern NiStandardAllocatorPool* g_pool;

class NiStandardAllocator
{
public:
    // Destroys the allocator's block pool and clears the pool pointer.
    static void Shutdown();  // compared: 0xeafcd0

    // Takes the block pool from the engine heap once its guard is up.
    void Initialize();  // compared: 0xeafc50
};
