// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e59f0 Explosion::Function7e59f0
// Adapted bodies: none
#include "Explosion_7e59f0.h"

// The actor that the handle at 0xF8 names, or null when the handle is empty or names a non-actor.
Actor* Explosion::Function7e59f0()
{
    ObjectRefHandlePtr refr(unkF8);
    return refr ? refr->AsActor() : nullptr;
}
