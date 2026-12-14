// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6cbb70 Character::Function6cbb70
// Adapted bodies: none
#include "Character_6cbb70.h"

bool Character::Function6cbb70()
{
	bool result = false;
	if ((actorState1 >> 28) == 0) {
		bool value = false;
		Owner1544f0* strings = Owner1544f0::Function1544f0();
		graphHolder.GetGraphVariableBool(strings->variableName, value);
		if (value && !TestBit(unk204, 20)) {
			result = true;
		}
	}
	return result;
}
