// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27a6b0 TESObjectACTI::Function27a6b0
// Adapted bodies: none
#include "TESObjectACTI_27a6b0.h"

void TESObjectACTI::Function27a6b0()
{
    InitOnce(&gInitFlag, InitCallback, true);
    CleanupElement* element = gCleanupList;
    if (element) {
        std::uint32_t i = (std::uint32_t)gCleanupCount;
        while (i) {
            --i;
            if (element->unk10) {
                ProcessCleanupElement(element, &element->unk08);
                element->unk10 = nullptr;
            }
            element = (CleanupElement*)((char*)element + sizeof(CleanupElement));
        }
        element = gCleanupList;
        if (gMemoryInitState != 2) {
            gMemoryManager.EnsureInit(&gMemoryInitState);
        }
        gMemoryManager.Free(element, 0);
        gCleanupList = nullptr;
    }
    gCleanupCount = 0;
    gCleanupFlags = 0;
}
