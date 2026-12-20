// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a9d30 MovementPlannerAgentWarp::Function7a9d30
// Adapted bodies: none
#include "MovementPlannerAgentWarp_7a9d30.h"

// Holds the agent spin lock while the argument type is checked; on a mismatch the
// enclosing object at this-0x20 is notified through its handler method.
void MovementPlannerAgentWarp::Function7a9d30(WarpInterface** a_arg)
{
    BSSpinLockGuard guard(spinLock);
    if ((*a_arg)->Slot01() != Function4f96b0()) {
        reinterpret_cast<EnclosingObject*>(reinterpret_cast<char*>(this) - 0x20)->Function7aa5f0();
    }
}
