// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x687940 Character::Function687940
// Adapted bodies: none
#include "Character_687940.h"

bool Character::Function687940()
{
	if (!Function6878c0()) {
		return false;
	}
	if (actorState1.flyState != 0 && actorState1.flyState != 3) {
		return false;
	}
	if (currentProcess && !currentProcess->unk137 && currentProcess->Function6ff4b0()) {
		return false;
	}
	return true;
}
