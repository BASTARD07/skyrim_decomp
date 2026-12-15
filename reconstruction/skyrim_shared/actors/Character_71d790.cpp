// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x71d790 Character::Function71d790
// Adapted bodies: none
#include "Character_71d790.h"

// guess: a chance test between this actor and the other actor; false when either is busy, dead or this actor's first value is above zero.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function71d790(Character* a_other)
{
	bool result = false;
	if (!IsInCombat() && !a_other->IsDead(false)) {
		ActorValueOwner* owner = &actorValueOwner;
		if (!(owner->GetActorValue(0) > 0.0f) && a_other->Function68c110(this, -1)) {
			float scale = g_17e2820;
			float own = Function6c9130(scale);
			float other = a_other->Function6c9130(scale);
			other = (other != 0.0f) ? other : 1.0f;
			std::int32_t count = static_cast<std::int32_t>(owner->GetActorValue(1));
			if (own / other < Function1dea10(count)) {
				result = true;
			}
		}
	}
	return result;
}
