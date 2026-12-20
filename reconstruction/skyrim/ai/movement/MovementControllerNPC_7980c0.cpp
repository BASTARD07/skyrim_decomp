// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7980c0 MovementControllerNPC::Function7980c0
// Adapted bodies: none
#include "MovementControllerNPC_7980c0.h"

// Runs the one-shot hand-off guarded by flag8E: the enclosing controller is
// found by the measured offset, the lookup fills a counted pointer, and a hit
// clears the forced movement and lets the controller continue.
void MovementControllerNPC::Function7980c0()
{
    if (!flag8E) {
        return;
    }
    flag8E = false;

    NiPointer<MovementHandlerAgentDirectControl> found;
    auto* owner = reinterpret_cast<MovementControllerNPC*>(
        reinterpret_cast<std::uintptr_t>(this) - kOwnerOffset);
    if (Function12155c0(owner, ClassTypeLeaf7a2b00::QClassType(), &found)) {
        found._ptr->ClearForcedMovement();
    }
    owner->Function798b40();
}
