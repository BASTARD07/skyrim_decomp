// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included bscore/MemoryManagerExterns.h and bscore/NiStandardAllocator_eafcd0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MemoryManager, EnsureInit, Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager, g_memoryManagerState: from bscore/MemoryManagerExterns.h, labelled there
// NiStandardAllocator, NiStandardAllocatorPool, operator new, g_pool: from bscore/NiStandardAllocator_eafcd0.h, labelled there
// a_state, a_size, a_alignment, a_alignmentRequired: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MemoryManagerExterns.h"
#include "NiStandardAllocator_eafcd0.h"

// The engine heap the pool comes from.
class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

// The pool is taken from the engine heap, not the CRT heap.
inline void* NiStandardAllocatorPool::operator new(std::size_t a_size)
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return g_memoryManager.Allocate(a_size, 0, false);
}
