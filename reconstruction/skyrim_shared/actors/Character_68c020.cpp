// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x68c020 Character::Function68c020
// CI hash: 0x68c020 ?Function68c020@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_68c020.h"

// Returns the cached damage-per-second value while it is current, otherwise recomputes it.
float Character::Function68c020()
{
    if (currentProcess) {
        CachedValues* cached = currentProcess->cachedValues;
        if (cached && !cached->IsDPSStale()) {
            return cached->cachedDPS;
        }
    }
    return Function6cc570();
}
