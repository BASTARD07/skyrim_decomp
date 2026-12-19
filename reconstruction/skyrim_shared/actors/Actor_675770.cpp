// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x675770 Actor_675770::SetIsGhost
// Adapted bodies: none
#include "Actor_675770.h"

// Updates the actor's ghost extra data and cached process flag, then marks the form changed.
void Actor_675770::SetIsGhost(bool a_isGhost)
{
    if (baseObject->actorData.IsGhost() == a_isGhost) {
        extraList.RemoveByType(0x1f);
    } else {
        extraList.SetGhostExtra(a_isGhost);
    }
    if (currentProcess && currentProcess->cachedValues) {
        if (a_isGhost) {
            currentProcess->cachedValues->SetGhostFlag();
        } else {
            currentProcess->cachedValues->ClearGhostFlag();
        }
    }
    AddChange(0x80000000u);
}
