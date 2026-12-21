// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x66c250 FlushPendingNiObjectUpdates
// Adapted bodies: none
#include "FreeFunction_66c250.h"

// Runs UpdateObjectUpwards on every non-null entry in g_pendingNiObjects, then releases and clears the array.
void FlushPendingNiObjectUpdates()
{
    const std::uint32_t initialCount = g_pendingNiObjects.count;
    if (initialCount != 0) {
        NiUpdateData updateData;
        updateData.time = 0.0f;
        updateData.flags = 0;

        for (std::uint32_t i = 0; i < initialCount; ++i) {
            NiAVObject* obj = g_pendingNiObjects.data[i].ptr;
            if (obj != nullptr) {
                obj->UpdateObjectUpwards(updateData);
            }
        }

        g_pendingNiObjects.Clear();
    }
}
