// Source exposure: mixed (the pinned image listing; names from the CC0 Fallout 4 sibling through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x117c610 ArenaHeap_117c610::ArenaIsEmpty
// CI hash: 0x117c610 ?ArenaIsEmpty@ArenaHeap_117c610@@QEAA_N_K@Z
// 0x117cf30 ArenaHeap_117c610::DestroyArena
// CI hash: 0x117cf30 ?DestroyArena@ArenaHeap_117c610@@QEAAH_K@Z
// Adapted bodies: none.
#include "ArenaHeap_117c610.h"

// Asks the heap root whether the arena holds nothing.
bool ArenaHeap_117c610::ArenaIsEmpty(std::uint64_t a_arena)
{
    return g_heapRoot333fdf0->ArenaIsEmpty(a_arena);
}

// Has the heap root destroy the arena.
int ArenaHeap_117c610::DestroyArena(std::uint64_t a_arena)
{
    return g_heapRoot333fdf0->DestroyArena(a_arena);
}
