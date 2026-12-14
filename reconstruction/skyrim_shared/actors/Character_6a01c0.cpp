// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a01c0 Character::Function6a01c0
// Adapted bodies: none
#include "Character_6a01c0.h"

void Character::Function6a01c0(bool a_set, bool a_flag)
{
	if (this != gPlayerCharacter) {
		bool wasSet = (unkE8 >> 26) & 1;
		if (a_set) {
			if (!wasSet) {
				gPlayerCharacter->Function757eb0();
			}
		} else if (wasSet) {
			gPlayerCharacter->Function757ed0();
		}
		if (a_set) {
			unkE8 |= 1 << 26;
		} else {
			unkE8 &= ~(1 << 26);
		}
		if (a_flag) {
			unk204 |= 0x80;
		} else {
			unk204 &= ~0x80;
		}
	}
}
