// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6acb90 Actor::Function6acb90
// Adapted bodies: none
#include "Actor_6acb90.h"

// Sets or clears the cached flag on the process cache by whether the NPC keyword is loaded, is a keyword and is held by this actor, marks the cache dirty and returns that result.
bool Actor::Function6acb90()
{
    const bool active = HasNPCKeyword();
    ActorProcess* process = currentProcess;
    if (process && process->cachedValueData) {
        std::uint32_t flags = process->cachedValueData->cachedFlags;
        if (active) {
            flags |= 2;
        } else {
            flags &= ~2u;
        }
        process->cachedValueData->cachedFlags = flags;
        process->cachedValueData->dirtyFlags |= 0x2000000;
    }
    return active;
}
