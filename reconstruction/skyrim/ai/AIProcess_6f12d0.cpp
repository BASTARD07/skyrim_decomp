// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f12d0 AIProcess::Function6f12d0
// Adapted bodies: none
#include "AIProcess_6f12d0.h"

// For a high process, copies the target reference's position into the last seen position.
void AIProcess::Function6f12d0()
{
    if (high) {
        RefrPointer17ebe0 refr(target);
        if (refr) {
            middleHigh->lastSeenPosition = refr->data.location;
        }
    }
}
