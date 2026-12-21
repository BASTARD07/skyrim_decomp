// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x6756b0 Actor::IsGhost
// Adapted bodies: none
#include "Actor_6756b0.h"

// Returns whether the actor is a ghost, checking extra data overrides and cached process flags before the base form.
bool Actor::IsGhost() const
{
    bool result = baseObject->actorBaseData.IsGhost();
    if (extraList.HasType(0x1Fu)) {
        if (currentProcess) {
            result = currentProcess->GetCachedFlag(20u);
        } else {
            result = extraList.IsGhost();
        }
    }
    return result;
}
