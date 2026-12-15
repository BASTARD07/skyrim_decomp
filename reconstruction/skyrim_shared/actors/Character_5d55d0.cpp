// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5d55d0 Character::Function5d55d0
// Adapted bodies: none
#include "Character_5d55d0.h"

// For each of the 164 actor values with a nonzero temporary modifier that no active effect accounts for, removes that modifier.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function5d55d0()
{
    for (std::int32_t actorValue = 0; actorValue < 164; ++actorValue) {
        ActorValueModifiers* modifiers = Function6c55e0(actorValue);
        if (modifiers && modifiers->temporary != 0.0f) {
            CountActorValueEffects visitor(actorValue);
            magicTarget.Function5d2ed0(visitor);
            if (!visitor.found) {
                avOwner.RestoreActorValue(1, actorValue, -modifiers->temporary);
            }
        }
    }
}
