// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6e1bd0 Actor_6e1bd0::Function6e1bd0
// Adapted bodies: none
#include "Actor_6e1bd0.h"

// Updates the actor's process state when at high/mid-high process level, otherwise forwards to the actor state vtable slot.
void Actor_6e1bd0::Function6e1bd0(Actor_6e1bd0* a_actor, std::uint32_t a_arg1)
{
    if (!a_actor) {
        return;
    }
    ActorProcess_6e1bd0* proc = a_actor->currentProcess;
    if (proc && a_actor->GetProcessLevel() <= 1) {
        std::uint32_t tmp;
        std::uint32_t val = (*proc->GetStatePtr(&tmp) != 0) ? proc->GetStateValue() : 0xFFFFFFFFu;
        std::uint64_t out2;
        void* p = a_actor->GetThing(&out2);
        proc->DoWork(a_actor, a_arg1, p, val);
        return;
    }
    a_actor->actorState.SetValue(a_arg1);
}
