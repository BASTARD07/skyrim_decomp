// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c1400 TESObjectCELL::Function2c1400
// Adapted bodies: none
// TESObjectCELL::Function2c1400: GUESS(low)
#include "TESObjectCELL_2c1400.h"

// Takes the 3D of a cell out of the scene, under the cell's lock, and makes the fade nodes of its references invisible. The player is
// left alone.
void TESObjectCELL::Function2c1400()
{
    AutoMemContext context(kDetachMemoryContext);
    spinLock.Lock(0);
    Function2cb090();

    DetachVisitor detach;
    references.ForEach(detach);

    if (loadedData && loadedData->cell3D) {
        if (loadedData->cell3D->parent) {
            loadedData->cell3D->parent->DetachChild2(loadedData->cell3D);
        }
        loadedData->cell3D = nullptr;
    }

    FadeOutVisitor fadeOut;
    references.ForEach(fadeOut);
    spinLock.Unlock();
}
