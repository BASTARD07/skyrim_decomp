// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The original contributions to this file are CC0-1.0.
// ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x679a00 Actor::Function679a00
// Adapted bodies: none
#include "Actor_679a00.h"

float Actor::Function679a00(int a_akValue)
{
    const auto value = static_cast<ActorValue>(a_akValue);
    float permanent = GetPermanentActorValue(value);
    if (permanent != 0.0f) {
        return GetActorValue(value) / permanent;
    }
    return 1.0f;
}
