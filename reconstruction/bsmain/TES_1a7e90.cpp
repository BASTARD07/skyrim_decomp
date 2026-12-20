// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a7e90 TES::sub_140158E70
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "TES_1a7e90.h"

// Guess: hands one exterior-cell buffer allocation back to the game heap. The target's
// exception data keeps a single terminate state over the whole release expression, which
// is what a noexcept wrapper around it produces.
inline void FreeBuffer(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

// The engine's array allocator: the exterior buffer comes from the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Guess: drops the old exterior cell buffer, makes the global capacity hold at least one
// ring around the loaded grid, and refills the buffer with empty slots.
void TES::sub_140158E70()
{
    if (void* old = exteriorBuffer) {
        FreeBuffer(old);
    }
    const std::uint32_t grids = g_gridsToLoad2079eb0;
    const std::uint32_t wanted = grids * (grids + 2) + 1;
    if (static_cast<std::uint32_t>(g_exteriorBufferSize2077768) < wanted) {
        g_exteriorBufferSize2077768 = static_cast<std::int32_t>(wanted);
    }
    exteriorBuffer = new TESObjectCELL*[g_exteriorBufferSize2077768];
    for (std::uint32_t i = 0; i < static_cast<std::uint32_t>(g_exteriorBufferSize2077768); ++i) {
        exteriorBuffer[i] = nullptr;
    }
}
