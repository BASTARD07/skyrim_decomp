// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67f470 Character::Function67f470
// Adapted bodies: none
#include "Character_67f470.h"

// The stored handle while in combat and the process allows it, the process handle otherwise, or the null handle.
RefHandle67f470 Character::Function67f470()
{
	if (currentProcess) {
		if (IsInCombat() && (!currentProcess->Function7231e0() || Function691aa0())) {
			return unk104;
		}
		return currentProcess->Function6e9700();
	}
	return g_handle219e55c;
}
