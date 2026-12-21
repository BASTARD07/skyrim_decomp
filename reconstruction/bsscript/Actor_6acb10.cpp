// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6acb10 Actor::Function6acb10
// Adapted bodies: none
#include "Actor_6acb10.h"

// Sets or clears the cached flag on the process cache by whether the undead keyword is loaded, is a keyword and is held by this actor, marks the cache dirty and returns that result.
bool Actor::Function6acb10()
{
    const bool active = HasUndeadKeyword();
    ActorProcess* process = currentProcess;
    if (process && process->cachedValueData) {
        std::uint32_t flags = process->cachedValueData->cachedFlags;
        if (active) {
            flags |= 4;
        } else {
            flags &= ~4u;
        }
        process->cachedValueData->cachedFlags = flags;
        process->cachedValueData->dirtyFlags |= 0x4000000;
    }
    return active;
}
