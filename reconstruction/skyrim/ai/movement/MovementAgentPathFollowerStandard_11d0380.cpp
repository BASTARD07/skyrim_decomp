// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d0380 MovementAgentPathFollowerStandard::Function11d0380
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d0380.h"

// Takes a reference of the idle-result interface, lets the play-idle state initialise against
// the incoming path argument, then records that state as the current one.
void MovementAgentPathFollowerStandard::Function11d0380(void* a_arg)
{
    BSTSmartPointer<IPathFollowerState> local(this ? &idleResult : nullptr);
    playIdleState.Init(a_arg, &unk130, &local._ptr);
    eState = 2;
    pCurrentState = &playIdleState;
}
