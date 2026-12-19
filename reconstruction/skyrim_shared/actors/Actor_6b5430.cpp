// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6b5430 Actor_6b5430::ShouldRespondToActorCollision
// Adapted bodies: none
#include "Actor_6b5430.h"

// Determines whether this actor should respond to a collision with *a_otherPtr, resetting process state on early reject.
bool Actor_6b5430::ShouldRespondToActorCollision(void* a_arg1, Actor_6b5430** a_otherPtr)
{
    (void)a_arg1;
    if (currentProcess && !currentProcess->unk137 && !g_singleton31df408_6b5430->unkB1 &&
        !IsRunning() && !Function6756b0() && !SlotE3() && *a_otherPtr &&
        (!race || race->size < 2)) {
        if ((*a_otherPtr)->actorState.DoGetMoveModeBits(0x100) || !IsMoving()) {
            return true;
        }
        return false;
    }
    currentProcess->Function702520();
    return false;
}
