// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e3b30 TESRace::ClearData
// CI hash: 0x3e3b30 ?ClearData@TESRace@@UEAAXXZ
// Adapted bodies: none.
#include "TESRace_3e3b30.h"

#include <intrin.h>

// Destroy list elements before releasing the backing storage.
template <class Element>
static inline void TESRaceClearList(TESRaceList<Element>& list)
{
    if (list.items) {
        Element* item = list.items;
        for (unsigned i = 0, count = list.count; i < count; ++i, ++item) {
            item->~Element();
        }
        TESRaceFreeStorage(&list);
        list.count = 0;
    }
}

// Clear the slot before dropping its reference.
static inline void TESRaceDropResource(TESRaceResource*& slot)
{
    auto* resource = slot;
    if (resource) {
        slot = nullptr;
// Only the last owner releases the resource.
        long remaining = _InterlockedDecrement(&resource->references);
        if (remaining == 0) {
            resource->Release();
        }
    }
}

// Clear both sets of race components and release their lists and shared resources.
void TESRace::ClearData()
{
    TESRaceClearList(entries);
    for (unsigned i = 0; i < 2; ++i) {
        models[i].Clear();
        textures[i].Clear();
        overlays[i].Clear();
    }

    TESRaceClearList(indices);
    TESRaceClearList(names);
    delete details[0];
    details[0] = nullptr;
    delete details[1];
    details[1] = nullptr;
    cachedData = nullptr;

    TESRaceClearList(maleHandles);
    TESRaceClearList(femaleHandles);
    TESRaceDropResource(resources[0]);
    TESRaceDropResource(resources[1]);
    TESRaceDropResource(resources[2]);
    TESRaceDropResource(resources[3]);
}
