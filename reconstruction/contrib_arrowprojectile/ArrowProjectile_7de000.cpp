// Source exposure: mixed (image RTTI, CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7de000 ArrowProjectile::Func170_140732120
// Adapted bodies: none
#include "ArrowProjectile_7de000.h"

// Runs the post-load step, restores the fade node when a root object exists, then sets flag
// bit 18 once the projectile speed value reaches the threshold, unless bit 22 is set.
void ArrowProjectile::Func170_140732120(NiAVObject* a_root)
{
    Projectile::PostLoad3D(a_root);
    if (!a_root) {
        return;
    }
    a_root->AsFadeNode03()->Function2e6480(1);
    if (TestBit(flags, 22)) {
        return;
    }
    const float limit = g_speedLimit20a7490;
    float speed = Function7fbfa0();
    if (speed >= limit) {
        flags |= 0x40000;
    }
}
