// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5db670 ReferenceEffect::GetTargetActor
// Adapted bodies: none
#include "ReferenceEffect_5db670.h"

// The target as an actor, or null when the target handle is empty or names a non-actor.
Actor* ReferenceEffect::GetTargetActor()
{
    TargetActorPointer refr(target);
    return refr ? refr->AsActor() : nullptr;
}
