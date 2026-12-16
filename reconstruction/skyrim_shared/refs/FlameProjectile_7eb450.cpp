// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7eb450 FlameProjectile::ShouldUseDesiredTarget
// Adapted bodies: none
#include "FlameProjectile_7eb450.h"

// True while the kill camera follows this projectile and the actor at 0x31df300 shot it.
bool FlameProjectile::ShouldUseDesiredTarget()
{
    bool result = false;
    VATS* const vats = g_vats31a5720;
    if (vats->VATSMode == VATS::VATS_MODE::kKillCam && (this == vats->unk48 || this == vats->unk50)) {
        // The lookup reads a local copy of the shooter's handle.
        const ObjectRefHandle handle(shooter);
        ObjectRefHandlePtr refr(handle);
        result = refr && refr.get() == g_actor31df300;
    }
    return result;
}
