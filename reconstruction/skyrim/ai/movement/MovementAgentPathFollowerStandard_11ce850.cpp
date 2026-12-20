// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11ce850 MovementAgentPathFollowerStandard::Function11ce850
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11ce850.h"

bool MovementAgentPathFollowerStandard::Function11ce850(float a_delta, void* a_extra)
{
    BSReadLockGuard guard(this->lockE8);
    bool result = false;
    const std::uint32_t state = this->unkF0;
    if ((state - 1 <= 7 || state == 0xD) && this->unk100 && this->unk100->unkA0 != 0) {
        // The object that owns this subobject sits 0x18 bytes before it; its first member
        // points at the query object whose fifth virtual slot yields the speed scale.
        QueryObject15418* query = *reinterpret_cast<QueryObject15418**>(
            reinterpret_cast<std::uint8_t*>(this) - 0x18);
        const float speed = query->GetValue() * a_delta;
        float zero = 0.0f;
        this->unk100->Method11d9670(this->unkD8, speed, &zero, a_extra);
        result = true;
    }
    return result;
}
