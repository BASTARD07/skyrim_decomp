// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x672670 Character::Function672670
// Adapted bodies: none
#include "Character_672670.h"

// Writes the reference position, raised or lowered by an offset and capped near the water height.
void Character::Function672670(NiPoint3& a_position) const
{
	a_position.x = location.x;
	a_position.y = location.y;
	a_position.z = location.z;
	if (parentCell && parentCell->HasWater()) {
		float limit = Function2f5860() - g_value1b5be6c;
		float height = Function685a30() * g_value182d624 + a_position.z;
		if (!(height >= limit)) {
			a_position.z = height;
		} else {
			a_position.z = limit;
		}
	}
}
