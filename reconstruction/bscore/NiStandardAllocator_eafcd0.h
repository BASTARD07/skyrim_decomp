// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included bscore/BSCriticalSection_cea7e0.h, labelled there).
// Code origin: original; the listing and CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// NiStandardAllocator, NiStandardAllocator::Shutdown, NiStandardAllocator::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStandardAllocatorBlock, NiStandardAllocatorPool, g_pool, items, ~NiStandardAllocatorBlock: GUESS(low)
// NiStandardAllocatorChunk, blockSize, blocksPerChunk, chunks, chunkCount, chunkCapacity, allocChunk, deallocChunk, emptyChunk, unk40, lock, unkA8: GUESS(low)
// NiStandardAllocatorPool::NiStandardAllocatorPool, NiStandardAllocatorPool::operator new, a_chunkSize, a_size: GUESS(low)
// CRITICAL_SECTION: from bscore/BSCriticalSection_cea7e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSCriticalSection_cea7e0.h"

// One run of equally sized blocks; only pointers to it are used here.
struct NiStandardAllocatorChunk;

// The allocator for one block size, with its chunks and its own lock.
class NiStandardAllocatorBlock
{
public:
    // Frees the chunks and deletes the lock; the body is out of unit.
    ~NiStandardAllocatorBlock();

    std::size_t               blockSize;       // 00
    std::uint8_t              blocksPerChunk;  // 08
    NiStandardAllocatorChunk* chunks;          // 10
    std::size_t               chunkCount;      // 18
    std::size_t               chunkCapacity;   // 20
    NiStandardAllocatorChunk* allocChunk;      // 28
    NiStandardAllocatorChunk* deallocChunk;    // 30
    NiStandardAllocatorChunk* emptyChunk;      // 38
    std::uint8_t              unk40[0x40];     // 40
    CRITICAL_SECTION          lock;            // 80
    std::uint8_t              unkA8[0x58];     // A8
};
static_assert(offsetof(NiStandardAllocatorBlock, chunks) == 0x10, "chunk list offset");
static_assert(offsetof(NiStandardAllocatorBlock, lock) == 0x80, "lock offset");
static_assert(sizeof(NiStandardAllocatorBlock) == 0x100, "block allocator size");

// The pool is an array of 0x100 block allocators and holds nothing besides: in the listing the constructor builds 0x100
// objects of 0x100 bytes, Shutdown destroys as many, and both functions here handle 0x10000 bytes of heap.
class NiStandardAllocatorPool
{
public:
    // Sets up one allocator for each block size from 1 to 0x100, as the listing counts them; callee at 0xeb0ad0.
    NiStandardAllocatorPool(std::uint32_t a_chunkSize);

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
