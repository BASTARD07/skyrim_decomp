// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d23e0 MovementAgentPathFollowerStandard::sub_1410BFC60
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d23e0.h"

// The listing branches on the negated >= comparison (JAE) with the call path laid out first, so
// the condition is kept in that spelling.
bool MovementAgentPathFollowerStandard::sub_1410BFC60(float a_arg, float* a_out)
{
    const std::uint32_t state = this->state;
    if ((state >= 1 && state <= 8) || state == 13) {
        MovementPath* const p = path;
        if (p != nullptr && p->nodeCount != 0) {
            if (!(unk100 >= a_arg)) {
                *a_out = p->ComputePathMetric(unk100, a_arg);
                return true;
            }
            *a_out = 0.0f;
            return true;
        }
    }
    return false;
}
