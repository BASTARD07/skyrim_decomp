// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x41ff60 ActorValueOwner::Function41ff60
// Adapted bodies: none
#include "ActorValueOwner_41ff60.h"

float ActorValueOwner::Function41ff60(ActorValueOwner* a_owner, Actor* a_actor, std::int32_t a_actorValue)
{
    const std::int32_t index = a_actor ? a_actor->unk19D : -1;

    float divisor = 1.0f;
    if (a_actor && (a_actor->flags19E & 2) != 0) {
        const float raw = a_actor->modifier168 ? a_actor->modifier168->value04 : 5.0f;
        divisor = raw;
        if (raw == 0.0f) {
            divisor = 1.0f;
        }
    }

    const float value = a_owner ? a_owner->GetActorValue(static_cast<ActorValue>(33)) : 0.0f;

    const float factor = (a_actor && index != 0) ? (static_cast<float>(a_actorValue) + 1.0f) * 0.1f : 1.0f;

    float result = factor * value / divisor;
    if (a_actor && a_actor->unk1A0 >= 0.0f) {
        result *= a_actor->unk1A0;
    }
    return result;
}
