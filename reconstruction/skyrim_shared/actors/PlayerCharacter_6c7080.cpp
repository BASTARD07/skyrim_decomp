// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6c7080 PlayerCharacter::Function6c7080
// Adapted bodies: none
#include "PlayerCharacter_6c7080.h"

// Applies a value change to another actor's storage, then tells this actor when the stored value moved.
void PlayerCharacter::Function6c7080(std::int32_t a_actorValue, ActorValueChange* a_change, Character* a_source)
{
    float current = avOwner.GetActorValue(a_actorValue);
    float previous = 0.0f;
    a_change->actor->avStorage.Function6e2de0(a_change->actorValue, &previous);
    float changeValue = previous + a_change->value;
    a_change->actor->avStorage.Function6e2e80(a_change->actorValue, changeValue);
    float delta = changeValue - previous;
    Function6c6250(a_actorValue);
    if (delta != 0.0f) {
        Function6c54c0(a_actorValue, current, delta, a_source);
    }
}
