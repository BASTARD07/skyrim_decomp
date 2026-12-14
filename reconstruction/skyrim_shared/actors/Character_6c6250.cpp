// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c6250 Character::Function6c6250
// Adapted bodies: none
#include "Character_6c6250.h"

void Character::Function6c6250(std::int32_t a_actorValue)
{
	if (currentProcess && currentProcess->cachedValues) {
		if (TestBit(g_actorValueList->actorValues[a_actorValue]->flags, 18)) {
			currentProcess->cachedValues->Function738c10(a_actorValue);
		}
		if (TestBit(g_actorValueList->actorValues[a_actorValue]->flags, 19)) {
			currentProcess->cachedValues->Function738c70(a_actorValue);
		}
	}
}
