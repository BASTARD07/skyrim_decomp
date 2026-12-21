// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6918b0 Actor::Function6918b0
// CI hash: 0x6918b0 ?Function6918b0@Actor@@QEBAIXZ
// Adapted bodies: none
#include "Actor_6918b0.h"

// Looks up the head-tracking target and drops it unused; returns 0x32 when the actor has no process, else zero.
std::uint32_t Actor::Function6918b0() const
{
    if (currentProcess) {
        ObjectRefHandlePtr target(currentProcess->GetHeadtrackTarget());
        return 0;
    }
    return 0x32;
}
