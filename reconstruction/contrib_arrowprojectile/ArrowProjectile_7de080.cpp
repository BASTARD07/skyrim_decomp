// Source exposure: mixed (image RTTI, CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7de080 ArrowProjectile::UpdateImpl
// Adapted bodies: none
#include "ArrowProjectile_7de080.h"

// Runs the missile update, then clears flag bit 18 and resets the fade node once the distance passes the threshold.
void ArrowProjectile::UpdateImpl(float a_delta)
{
    MissileProjectile::UpdateImpl(a_delta);
    if (TestBit(flags, 18) && !(g_ageThreshold20a74a8 > distanceMoved)) {
        NiAVObject* node = Get3D2();
        if (node) {
            node->AsFadeNode03()->Function2e6480(0);
        }
        flags &= ~(1u << 18);
    }
}
