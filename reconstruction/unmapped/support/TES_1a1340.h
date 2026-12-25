// Source exposure: mixed (pinned-image observations; the sibling reconstruction named below; declarations of skyrim_shared/world/GridCellArray_226c40.h, bscore/AutoMemContext.h and unmapped/support/FreeFunction_519a80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling reconstruction, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_6_o2.cpp:57
// 0x1a1340 TES::ResizeGrid
// TES::ResizeGrid, TES: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// TES::gap00, TES::loadedGrid, AllocateGameHeap1a1340, GameHeap1a1340, g_gameHeap369a810, g_gameHeapState369ac98, MemMgrEnsure_cde810, MemMgrAlloc_cde250, a_size, a_gridSize, a_heap, a_state, a_alignment, a_aligned: GUESS(low)
// GetCellSlot, GridCellArray, TESObjectCELL: from skyrim_shared/world/GridCellArray_226c40.h, labelled there
// GridArray, SetCenter: from skyrim_shared/world/GridArray_226c60.h, labelled there
// unk08, unk0C: GUESS(low); members of skyrim_shared/world/GridArrayLayout.h, read here as the centre of the grid
// Adapted bodies: ResizeGrid, from src/f4staging/f4blk_1400f0000_6_o2.cpp (0x1400f6600) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include "../../skyrim_shared/world/GridCellArray_226c40.h"

#include <cstddef>
#include <cstdint>

struct GameHeap1a1340;
// The game heap and its set-up state.
extern GameHeap1a1340 g_gameHeap369a810;  // 0x369a810
// Two once the heap has been set up.
extern std::uint32_t g_gameHeapState369ac98;  // 0x369ac98
void MemMgrEnsure_cde810(GameHeap1a1340* a_heap, std::uint32_t* a_state);  // 0xcde810
void* MemMgrAlloc_cde250(GameHeap1a1340* a_heap, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // 0xcde250

// The game heap, set up on first use.
inline void* AllocateGameHeap1a1340(std::size_t a_size)
{
    if (g_gameHeapState369ac98 != 2) {
        MemMgrEnsure_cde810(&g_gameHeap369a810, &g_gameHeapState369ac98);
    }
    return MemMgrAlloc_cde250(&g_gameHeap369a810, a_size, 0, false);
}

// A grid array lives on the game heap.
inline void* GridCellArray::operator new(std::size_t a_size)
{
    return AllocateGameHeap1a1340(a_size);
}

class TES
{
public:
    void ResizeGrid(std::uint32_t a_gridSize);

    std::uint8_t gap00[0x78];
    GridCellArray* loadedGrid;
};
static_assert(offsetof(TES, loadedGrid) == 0x78, "TES::loadedGrid offset");
