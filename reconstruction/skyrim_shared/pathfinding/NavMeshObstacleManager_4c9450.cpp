// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, sibling bodies and symbol-file names via the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c9450 NavMeshObstacleManager_4c9450::Clear
// Adapted bodies: none.
#include "NavMeshObstacleManager_4c9450.h"

// Empties every table and array of the manager under the obstacle lock.
void NavMeshObstacleManager_4c9450::Clear()
{
    BSWriteLockGuard guard(g_obstacleLock31ecc80);
    AutoMemContext context(kObstacleMemContext);

    unk18.ClearEntries_4d1ce0(ReleaseFunctor_4c9450(), true);
    unk138.Clear(ObstacleUnload_4d45a0, true);
    unk168.Clear(ObstacleUnload_4d45a0, true);
    unkC0.Clear(ObstacleUnload_4d45b0, true);
    unkE8.Clear();
    unk100.Clear();
    unk118.Clear();
    unk40.Clear();
    unk58.Clear();
    unk88.Clear();
    unkA0.Clear();
    unk228.Clear();
    unk70.Clear();
    unk210.Clear();
    unk1D8.Clear();
    unk1F0.Clear();

    // The last table is emptied in place: each entry in use goes to its callback, then the storage is freed.
    if (unk1B0.entries) {
        ObstacleEntry_4c9450* entry = unk1B0.entries;
        std::uint32_t left = unk1B0.size;
        while (left) {
            --left;
            if (entry->next) {
                ObstacleUnload_4d4580(&entry->key, &entry->value);
                entry->next = nullptr;
            }
            ++entry;
        }
        ObstacleEntry_4c9450* const storage = unk1B0.entries;
        MemoryManager::Instance().Deallocate(storage, false);
        unk1B0.entries = nullptr;
        unk1B0.size = 0;
    } else {
        // A table without storage has no places either.
        unk1B0.size = 0;
    }
    unk1B0.free = 0;
    unk1B0.good = 0;
}
