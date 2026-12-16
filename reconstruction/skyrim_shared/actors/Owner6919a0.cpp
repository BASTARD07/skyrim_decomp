// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x691930 (skyrim_shared/actors/Character_691930): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x6919a0 Owner6919a0::Function6919a0
#include "Owner6919a0.h"

// Calls the setup function when the object at 168 is missing, then tells whether it exists with its
// field at C8 set (guess).
bool Owner6919a0::Function6919a0()
{
	bool result = false;
	if (!unk168) {
		Function67ed10();
	}
	if (unk168) {
		if (unk168->unkC8) {
			result = true;
		}
	}
	return result;
}
