// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dde20 ArrowProjectile::~ArrowProjectile
// Adapted bodies: none
#include "ArrowProjectile_7dde20.h"

// The complete-object destructor: the vtable stores for the primary and the three secondary
// subobjects are implicit, then the form at 0x1F0 is handed back to the projectile manager when
// it is a temporary form and no save load is in progress, and finally the base destructor runs.
ArrowProjectile::~ArrowProjectile()
{
    if (form1F0 != nullptr) {
        if (form1F0->IsTemporaryFormID()) {
            if (gBGSSaveLoadGame == nullptr || !TestBit(gBGSSaveLoadGame->flags340, 1)) {
                g_projectileManager->Function63f650(form1F0);
            }
        }
    }
}
