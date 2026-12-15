// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ddec0 ArrowProjectile::Func172_140731FE0
// Adapted bodies: none
#include "ArrowProjectile_7ddec0.h"

// Turns the particles off while a body is attached, notifies the two globals while the
// projectile is in flight state 4, then runs the base step.
void ArrowProjectile::Func172_140731FE0()
{
    if (!TestBit(flags1D4, 22)) {
        if (unkA8 || unkA0) {
            TurnOffParticles(true);
            if (state1E0 == 4 && !TestBit(flags1D4, 25)) {
                Function7f8670(g_global21a36d0, this);
            }
            Function864490(g_global3254a78->field28, this);
        }
    }
    MissileProjectile::Func172_1407454F0();
}
