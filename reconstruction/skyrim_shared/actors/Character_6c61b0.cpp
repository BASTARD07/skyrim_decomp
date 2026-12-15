// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c61b0 Character::Function6c61b0
// Adapted bodies: none
#include "Character_6c61b0.h"

// Returns the base value of an actor value plus the summed modifiers stored for it.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
float Character::Function6c61b0(std::int32_t a_actorValue)
{
	ActorValueOwner* owner = &avOwner;
	float base = owner->GetBaseActorValue(a_actorValue);
	ActorValueModifiers* modifiers = LookupModifiers(a_actorValue);
	return (modifiers ? modifiers->Function6e29f0() : 0.0f) + base;
}
