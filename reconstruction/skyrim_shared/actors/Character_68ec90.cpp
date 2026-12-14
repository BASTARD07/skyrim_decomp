// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68ec90 Character::Function68ec90
// Adapted bodies: none
#include "Character_68ec90.h"

void Character::Function68ec90(std::int32_t a_arg1, bool a_arg2)
{
	unkE8 |= 0x1000000;
	if (currentProcess && (((unkE8 & 0x180) == 0x180 && unk110 <= 0.0f) || a_arg2)) {
		currentProcess->Function6f4820(this, 7, a_arg1, nullptr);
	}
}
