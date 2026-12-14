// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f63c0 Character::Function2f63c0
// Adapted bodies: none
#include "Character_2f63c0.h"

// Passes the value to the target, with the global flag set for the duration of the call.
void Character::Function2f63c0(std::int32_t a_value, Target2f63c0* const& a_target)
{
	if (a_target) {
		ScopedFlag5e9770 scope;
		a_target->Function21a960(a_value);
	}
}
