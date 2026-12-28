// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x420980 ?Function420980@ActorValueOwner@@QEAAMMPEAX_N@Z
// 0x420980 ActorValueOwner::Function420980
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "ActorValueOwner_420980.h"


namespace
{
    // The intermediate values of the speed computation, gathered while the
    // actor value is read.
    struct SpeedComputationLocals
    {
        float speed;
    };
}

// The move speed for a carried weight: clamped by the maximum carry weight,
// slowed by encumbrance, scaled by the speed multiplier actor value, and
// boosted while running.
float ActorValueOwner::Function420980(float a_carried, void* /*a_unused*/, bool a_running)
{
    SpeedComputationLocals locals;
    const float wMax = fMaxCarryWeight420980;
    const float cur = wMax < a_carried ? wMax : a_carried;
    const float slow = (cur + fCarriedWeightOffset420980) / (wMax - fCarriedWeightOffset420980) * fEncumbranceFactor420980;
    locals.speed = (1.0f - slow) * fBaseMoveSpeed420980;
    const float mult = GetActorValue(static_cast<std::int32_t>(ActorValue420980::kSpeedMult)) * 0.01f;
    float out = locals.speed;
    if (mult > 0.0f) {
        out *= mult;
    }
    if (a_running) {
        out *= fRunningSpeedMult420980;
        return out;
    }
    return out;
}
