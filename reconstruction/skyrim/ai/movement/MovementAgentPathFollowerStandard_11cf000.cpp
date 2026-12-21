// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cf000 IMovementQueryPathFollowing::Function11cf000
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cf000.h"

// The this pointer is the query interface subobject at +0x28 of the agent, so the call into the
// agent's own method is a downcast by 0x28.
bool IMovementQueryPathFollowing::Function11cf000(float* a_out)
{
    BSReadLockGuard guard(lock);
    float progress = unk128;
    if (unkF8 != nullptr && (unkF8->flags & 3) == 1) {
        progress = static_cast<float>(unk100->nodeCount - 1);
    }
    return static_cast<MovementAgentPathFollowerStandard*>(this)->sub_1410BFC60(progress, a_out);
}
