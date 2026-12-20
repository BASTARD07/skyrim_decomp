// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original; the listing, CommonLibSSE-NG declarations and CrashLogger PDB declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ceb40 MovementAgentPathFollowerStandard::Function11ceb40
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11ceb40.h"

// Drive one path step from the walking states. The read lock spans the whole call; the step helper is
// handed the follower's cached scale, the caller's speed, the caller's context, a float slot seeded
// from one module constant, and a second module constant.
bool MovementAgentPathFollowerStandard::Function11ceb40(float a_speed, void* a_arg3)
{
    BSReadLockGuard guard(unkE8);
    bool stepped = false;

    const std::uint32_t state = unkF0;
    if ((state - 1 <= 7 || state == 13)) {
        PathData11ceb40* data = unk100;
        if (data != nullptr && data->unkA0 != 0) {
            float out = kStepSeed11ceb40;
            stepped = Helper11ceb40(data, unkD8, a_speed, true, &out, a_arg3, kStepScale11ceb40);
        }
    }

    return stepped;
}
