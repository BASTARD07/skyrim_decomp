// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a54e0 Character::Function6a54e0
// Adapted bodies: none
#include "Character_6a54e0.h"

void Character::Function6a54e0()
{
	unkCC &= ~8;
	if (currentProcess) {
		currentProcess->Function6fe770();
		if (HasFlag15(race)) {
			currentProcess->Function723580();
		}
	}
}
