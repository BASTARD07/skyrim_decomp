// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b5c30 ActorState::Function6b5c30
// Adapted bodies: none
#include "Actor_6b5c30.h"

// Reports whether the actor this state belongs to is mounted by the player: it reads the rider
// through GetMountedBy and compares it with the player singleton. The compared body reaches the
// Actor from its ActorState subobject with a bare -0xC0 adjustment and no null test, so the step
// is written as pointer arithmetic on that offset.
bool ActorState::Function6b5c30()
{
    PlayerCharacter* player = g_player3230778;
    NiPointer<Actor> rider;
    Actor* actor = reinterpret_cast<Actor*>(reinterpret_cast<std::uintptr_t>(this) - 0xC0);
    bool result;
    if (actor->GetMountedBy(rider) && rider.get() == player) {
        result = true;
    } else {
        result = false;
    }
    return result;
}
