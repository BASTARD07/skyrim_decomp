// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d5800 Function5d5800
// Adapted bodies: none
#include "FreeFunction_5d5800.h"

// Resolves a handle from a_self->part70 and returns true when Check4C8 passes, flagsC8 bits 21..24 are not 0x7, CheckFlag_5d5800 is false, the handle is empty, and HasFlag_5d5800(2) is false.
bool Function5d5800(Self_5d5800* a_self)
{
    // NOTE: original function does not check a_self for null.
    BSPointerHandle<Target_5d5800> handle;
    const BSPointerHandle<Target_5d5800>* const hp = GetHandle_5d5800(&a_self->part70, &handle);
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Target_5d5800>> ref(*hp);
    return a_self->vtbl00->Check4C8(a_self, false) &&
        (a_self->flagsC8 & 0x1E00000u) != 0xE00000u &&
        !CheckFlag_5d5800(a_self, 1u) &&
        !ref &&
        !HasFlag_5d5800(&a_self->part70, 2u);
}
