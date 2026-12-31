// Source exposure: mixed (the pinned image listing, community headers, CrashLogger PDB names, symbol files and the Fallout 3, Fallout 4 and fo4-private siblings through shared headers).
// Code origin: original; the pinned image and existing cell loader declarations
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a1d90 ExteriorCellLoader::QueueCellLoad
// Adapted bodies: SetAtImpl from unmapped/support/ScatterTable_2a2a20.cpp (CC0-1.0). CellKey resembles the Fallout 4 sibling below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:528 resembles CellKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ExteriorCellLoader_2a1d90.h"

// Adds or replaces a queued load, relocating a colliding entry when it belongs to a different chain.
template <>
inline bool ExteriorCellScatterTable::SetAtImpl<ExteriorCellNoOpFunctor>(const std::uint32_t& a_key,
    const NiPointer<CellLoaderTask>& a_val, ExteriorCellNoOpFunctor&)
{
    const auto hash = CRC_2a1950(a_key);
    for (;;) {
        if (auto* const entries = pTable) {
            auto* entry = &entries[hash & (uiSize - 1)];
            if (!entry->pNext) {
                ::new (entry) ExteriorCellEntry{ a_key, a_val, pSentinel };
                --uiFree;
                return true;
            }
            auto* current = entry;
            do {
                if (current->Key == a_key) {
                    current->Value = a_val;
                    return true;
                }
                current = current->pNext;
            } while (current != pSentinel);

            if (auto* freeEntry = GetNewEntry(entries)) {
                auto* chain = &entries[CRC_2a1950(entry->Key) & (uiSize - 1)];
                if (chain == entry) {
                    ::new (freeEntry) ExteriorCellEntry{ a_key, a_val, entry->pNext };
                    entry->pNext = freeEntry;
                } else {
                    while (chain->pNext != entry) {
                        chain = chain->pNext;
                    }
                    // Transfer the slot intact so the chain keeps its single reference to the task.
                    std::memcpy(freeEntry, entry, sizeof(ExteriorCellEntry));
                    chain->pNext = freeEntry;
                    ::new (entry) ExteriorCellEntry{ a_key, a_val, pSentinel };
                }
                return true;
            }
        }
        Grow();
    }
}

// The world and its load queue share a key with one half for each coordinate.
inline std::uint32_t CellKey(std::int32_t a_x, std::int32_t a_y)
{
    return (static_cast<std::uint32_t>(a_x) << 16) | static_cast<std::uint16_t>(a_y);
}

// Looks up the cell under the world cell map's read lock.
inline TESObjectCELL* FindWorldCell(const WorldCellMap& a_table, std::int32_t a_x, std::int32_t a_y)
{
    const auto key = CellKey(a_x, a_y);
    TESObjectCELL* cell = nullptr;
    BSReadLockGuard guard(g_lock31df4d0);
    a_table.Find(key, cell);
    return cell;
}

// Checks the appropriate buffer for an interior or exterior cell.
inline bool IsBuffered(TES* a_tes, TESObjectCELL* a_cell)
{
    if (a_cell->cellFlags.rawFlags & kInterior) {
        return a_tes->Function1ab430(a_cell);
    }
    return a_tes->Function1ab720(a_cell);
}

// Reuses a buffered cell or queues a load if no request for those coordinates is pending.
void ExteriorCellLoader::QueueCellLoad(TESWorldSpace* a_world, std::int16_t a_x, std::int16_t a_y, bool a_full3D)
{
    if (!a_world) {
        return;
    }
    TESObjectCELL* cell = FindWorldCell(a_world->cellMap, a_x, a_y);
    if (cell && (FlagWord::IsBitSet(cell->formFlags10, kFormFlag3) || g_tls_0x5d8)) {
        if (IsBuffered(g_tes, cell)) {
            g_tes->Function1ab460(cell);
            return;
        }
    }

    const auto key = CellKey(a_x, a_y);
    BSWriteLockGuard guard(lock);
    if (!queuedCellMap.table.ContainsEntry(key)) {
        AutoMemContext context(kCellContext);
        NiPointer<CellLoaderTask> task(new CellLoaderTask(this, a_x, a_y, a_world, a_full3D));
        ExteriorCellNoOpFunctor previous;
        queuedCellMap.table.SetAtImpl(key, task, previous);
        g_ioManager->ResubmitTask(task.get());
    }
}
