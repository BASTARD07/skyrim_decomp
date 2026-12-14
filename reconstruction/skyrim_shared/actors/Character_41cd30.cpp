// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41cd30 Character::Function41cd30
// Adapted bodies: none
#include "Character_41cd30.h"

// Picks a multiplier, scaled again when either actor is in one of the fly states other than 0 and 5.
float Character::Function41cd30(const Actor* a_other, bool a_scaled) const
{
	float value;
	if (a_scaled) {
		value = g_float209eb70 * g_float209ed98;
	} else {
		value = g_float209eb70;
	}
	if ((actorState.flyState != 0 && actorState.flyState != 5) ||
		(a_other->actorState.flyState != 0 && a_other->actorState.flyState != 5)) {
		value *= g_float209edb0;
	}
	return value;
}
