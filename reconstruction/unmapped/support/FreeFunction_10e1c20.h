// Source exposure: mixed (the pinned image listing; bsscript/BSTScatterTableBase_9bb380.h, which draws on CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// Function10e1c20, PoolSource10e1c20, Callee10e3ab0, rangeBegin, rangeEnd, unk00, unk80: GUESS(low) STANDIN; placeholder for the object the function runs on, only what the code uses is declared
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Free, g_memoryManager, g_memoryManagerState, MemoryManagerReady: from bsscript/BSTScatterTableBase_9bb380.h, labelled there (included by the .cpp)
// a_ptr, a_self, a_size: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a heap source that hands blocks back to its own pool when they lie inside its range and to the
// engine heap otherwise. The class that owns this function is declared on main without the members read here, so this
// unit takes the object as a placeholder.
struct PoolSource10e1c20
{
    std::uint64_t unk00[15];     // 00
    std::uint8_t* rangeBegin;    // 78
    std::uint64_t unk80[4];      // 80
    std::uint8_t* rangeEnd;      // A0
};
static_assert(offsetof(PoolSource10e1c20, rangeBegin) == 0x78, "rangeBegin offset");
static_assert(offsetof(PoolSource10e1c20, rangeEnd) == 0xA0, "rangeEnd offset");

// Not reconstructed here (0x10e3ab0): gives a block of the given size back to the pool of the source.
void Callee10e3ab0(PoolSource10e1c20* a_self, void* a_ptr, std::int64_t a_size);

// Gives a block back: blocks inside the source's own range go to its pool, every other block to the engine heap.
void Function10e1c20(PoolSource10e1c20* a_self, void* a_ptr, std::int32_t a_size);  // compared: 0x10e1c20