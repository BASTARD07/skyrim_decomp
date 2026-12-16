// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e0630 BeamProjectile::ShouldUseDesiredTarget
// Adapted bodies: none
#include "BeamProjectile_7e0630.h"

// True when the projectile uses its origin. Otherwise, when the actor at 0x31df300 shot it: true while the kill camera
// follows it, else the flag at 0x240.
bool BeamProjectile::ShouldUseDesiredTarget()
{
    // The lookup reads a local copy of the shooter's handle.
    const ObjectRefHandle handle(shooter);
    ObjectRefHandlePtr refr(handle);
    const bool fromActor = refr && refr.get() == g_actor31df300;
    bool result = (flags & static_cast<std::uint32_t>(Flags::kUseOrigin)) != 0;
    if (!result) {
        VATS* const vats = g_vats31a5720;
        if (vats->VATSMode == VATS::VATS_MODE::kKillCam && (this == vats->unk48 || this == vats->unk50)) {
            result = fromActor;
        } else if (fromActor) {
            result = unk240;
        }
    }
    return result;
}
