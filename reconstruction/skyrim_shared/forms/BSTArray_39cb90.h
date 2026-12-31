// Source exposure: mixed (community headers, Fallout 4 sibling names through BSTArray_3ac6e0.h, FO4 symbol names through MemoryManager.h, the pinned image listing).
// Code origin: original definitions for the shared array declarations and name cleanup.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, data: from bscore/BSTArray_3ac6e0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416b0000_2_o2.cpp:443 resembles ConstructDefaultItems (not consulted or adapted, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_d_o2.cpp:545 resembles DestructItems (not consulted or adapted, CC0-1.0)
// ConstructDefaultItems, DestructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from bscore/BSTArray_3ac6e0.h, labelled there
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h, labelled there
// FreeRagdollName, a_name, T, a_start, a_count, items, i: GUESS(low)
#pragma once

#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/MemoryManager.h"

// Start the lifetime of each new element without value-initializing scalar elements.
template <class T>
inline void BSTArray<T>::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count)
{
    T* items = static_cast<T*>(data);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (items + a_start + i) T;
    }
}

// End the lifetime of each element removed from the array.
template <class T>
inline void BSTArray<T>::DestructItems(std::uint32_t a_start, std::uint32_t a_count)
{
    T* items = static_cast<T*>(data);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        items[a_start + i].~T();
    }
}

// Release the storage owned by one name.
// noexcept: both record copies have a terminate state around name deallocation.
inline void FreeRagdollName(char* a_name) noexcept
{
    MemoryManager::Instance().Deallocate(a_name, false);
}
