// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x673550 Character::Function673550
// Adapted bodies: none
#include "Character_673550.h"

// Hands the source to the process when one is given, then updates the process and sets a flag bit.
void Character::Function673550(DialogueSource673550* a_source)
{
	if (a_source) {
		PauseCurrentDialogue();
		currentProcess->Function6e9d90(this, a_source->unk20, a_source, false, false, g_value20b6868, false);
	}
	currentProcess->Function6f6fc0(g_value20a0010);
	unkE8 |= 0x1000;
}
