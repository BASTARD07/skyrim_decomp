// Source exposure: mixed (the pinned image listing; names from the CC0 Fallout 4 sibling through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArenaHeap_117c610, DestroyArena, ArenaIsEmpty, g_heapRoot333fdf0, a_arena: GUESS(low); the two members are named after the functions they call
// Scaleform, HeapPT, HeapRoot: declared and labelled in the included thirdparty/scaleform/HeapRoot_117ce90.h
#pragma once

#include "thirdparty/scaleform/HeapRoot_117ce90.h"

extern Scaleform::HeapPT::HeapRoot* g_heapRoot333fdf0;  // 0x333fdf0

// A heap; its arenas belong to the one heap root.
class ArenaHeap_117c610
{
public:
    int DestroyArena(std::uint64_t a_arena);   // compared: 0x117cf30
    bool ArenaIsEmpty(std::uint64_t a_arena);  // compared: 0x117c610
};
