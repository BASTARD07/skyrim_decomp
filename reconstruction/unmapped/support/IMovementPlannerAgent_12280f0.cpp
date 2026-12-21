// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12280f0 IMovementPlannerAgent::Func1_141112DC0
// Adapted bodies: none.
#include "IMovementPlannerAgent_12280f0.h"

// Acquires lock88 and forwards to the primary subobject when state20 is in 0..2.
void IMovementPlannerAgent::Func1_141112DC0(void* a_arg1, void* a_arg2)
{
    ScopedAgentLock12280f0 guard(&lock88);
    if (state20 <= 2) {
        static_cast<AgentCombined12280f0*>(this)->Dispatch1228EB0(a_arg1, a_arg2);
    }
}
