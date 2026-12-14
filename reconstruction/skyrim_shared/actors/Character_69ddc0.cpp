// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69ddc0 Character::Function69ddc0
// Adapted bodies: none
#include "Character_69ddc0.h"

void Character::Function69ddc0(void* a_arg1, void* a_arg2)
{
	if (currentProcess && currentProcess->unk137 <= 1 &&
		(this != gActor31df300 || gPlayerGlobals->unk160 <= 0) && gPlayerGlobals->unk164 <= 0) {
		currentProcess->Function720f80(this, 0, a_arg1, a_arg2);
	} else {
		Function6b2e50(this, a_arg1, a_arg2);
	}
}
