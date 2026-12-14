// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x673a50 Character::Function673a50
// Adapted bodies: none
#include "Character_673a50.h"

// False only when the value obtained for 50 exceeds the process value.
bool Character::Function673a50() const
{
	bool result = true;
	float value = Function421400(0x32);
	if (currentProcess) {
		if (value > currentProcess->Function6f5220()) {
			result = false;
		}
	}
	return result;
}
