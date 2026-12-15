// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6c7160 Character::Function6c7160
// Adapted bodies: none
#include "Character_6c7160.h"

// Writes a new value into another actor's value storage, then notifies this actor of the nonzero difference.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6c7160(std::int32_t a_actorValue, ActorValueChange* a_change, Character* a_source)
{
	float current = avOwner.GetActorValue(a_actorValue);
	float previous = 0.0f;
	a_change->actor->avStorage.Function6e2de0(a_change->actorValue, &previous);
	a_change->actor->avStorage.Function6e2e80(a_change->actorValue, a_change->value);
	float delta = a_change->value - previous;
	Function6c6250(a_actorValue);
	if (delta != 0.0f) {
		Function6c54c0(a_actorValue, current, delta, a_source);
	}
}
