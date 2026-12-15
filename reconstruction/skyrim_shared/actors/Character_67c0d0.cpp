// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67c0d0 Character::Function67c0d0
// Adapted bodies: none
#include "Character_67c0d0.h"

// guess: after a position test, either brings the loaded actor's state in or out, queued when the task pool is required.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function67c0d0()
{
    const NiPoint3 position = location;
    if (g_32303b8->Function1a2050(&position)) {
        if (!loadedData || !(loadedData->flags28 & 1)) {
            if (Get3D2()) {
                if (IsTaskPoolRequired()) {
                    g_taskQueue3242650->Function6683b0(this);
                } else {
                    InitHavok();
                }
            }
        }
    } else {
        if (loadedData && (loadedData->flags28 & 1)) {
            if (IsTaskPoolRequired()) {
                g_taskQueue3242650->Function6686c0(this);
            } else {
                Unk_65();
            }
        }
    }
}
