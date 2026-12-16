// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x835c90 CombatMagicCasterStagger::Function835c90
// Adapted bodies: none
#include "CombatMagicCasterStagger_835c90.h"

// True when the actor this caster aims at is gone or already staggered.
bool CombatMagicCasterStagger::Function835c90(CombatController* a_controller)
{
    bool result = false;
    const CombatActorLock lock(GetActorRef(a_controller));
    if (!lock.actor || static_cast<bool>(lock.actor->actorState2.staggered)) {
        result = true;
    }
    return result;
}
