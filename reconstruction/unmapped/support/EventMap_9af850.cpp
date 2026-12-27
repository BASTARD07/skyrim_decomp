// Source exposure: mixed (this project's unit for 0x9e5250; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9af850 EventMap_9af850::Save
#include "EventMap_9af850.h"

// Saves the table under its lock: the count, then each entry.
bool EventMap_9af850::Save(SavePatcher* a_patcher, BSStorage* a_storage)
{
    LockGuard_9af850 guard(lock);
    std::uint32_t    count = table.Size();
    int              error;
    a_storage->WriteCount(count, error);
    bool saved = error == 0;
    if (error == 0) {
        SaveState state{ true, a_storage, a_patcher };
        table.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}
