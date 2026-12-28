// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations and sibling names through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2b79e0 Function2b79e0
// Adapted bodies: none
#include "FreeFunction_2b79e0.h"

// Updates managed references in a loaded cell and compacts stale handle entries.
void Function2b79e0(Cell_2b79e0* a_cell)
{
    if (!a_cell) {
        return;
    }

    a_cell->PreUpdate(g_deltaTime_2b79e0);
    const float delta = g_deltaTime_2b79e0;
    if (a_cell->loadedData130) {
        ScopedCtx_147420 context(0x6Au);
        std::uint32_t count = a_cell->loadedData130->handles40.size;
        std::uint32_t idx = 0u;
        while (idx < count) {
            BSPointerHandle<RefObj_2b79e0>* const handles = a_cell->loadedData130->handles40.data;
            BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_2b79e0>> ref(handles[idx]);
            if (ref) {
                a_cell->UpdateRef(delta, ref);
                ++idx;
            } else {
                RemoveFast_2b79e0(a_cell->loadedData130->handles40, idx, 1u);
                --count;
            }
        }
    }
    a_cell->PostUpdate(g_deltaTime_2b79e0);
}
