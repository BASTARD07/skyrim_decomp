// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xadf5a0 hkbProjectStringData::FinishLoadedObject
// Adapted bodies: none
#include "hkbProjectStringData_adf5a0.h"

void hkbProjectStringData::FinishLoadedObject(void* a_ptr, std::int32_t a_finishing)
{
    if (a_ptr) {
        new (a_ptr) hkbProjectStringData(hkFinishLoadedObjectFlag{ a_finishing });
    }
}
