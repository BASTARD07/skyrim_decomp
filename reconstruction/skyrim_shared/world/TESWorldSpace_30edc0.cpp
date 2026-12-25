// Source exposure: mixed (community headers; sibling sources; symbol files through the included headers; the pinned image listing).
// Code origin: first drafted from the pinned image listing and the merged 0x4b61a0 (bscore/ScatterTable_4b61a0); KillTable and HashMapDeleter were then adapted from the cited sibling file; names from the siblings are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30edc0 TESWorldSpace::ClearCellMap
// Adapted bodies: KillTable and HashMapDeleter::operator() from the third cited sibling line (CC0-1.0), KillTable also from Clear in the merged 0x4b61a0. ClearCellMap was drafted before the two sibling bodies of that name were read; it has the same steps and takes its name from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f4.cpp:28
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1814
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:718
#include "TESWorldSpace_30edc0.h"

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock_ef20.h"

namespace
{
// guess: the allocation context this kind of work runs in.
constexpr std::uint32_t kMemoryContext = 0x6B;
}

// Deletes every cell of the map and frees the map's storage; a world space marked temporary keeps its map.
void TESWorldSpace::ClearCellMap()
{
    AutoMemContext context(kMemoryContext);
    if (!IsTemporary()) {
        BSWriteLockGuard guard(g_lock31df4d0);
        HashMapDeleter<CellID, TESObjectCELL*> deleter;
        cellMap.table.KillTable(deleter, true);
    }
}
