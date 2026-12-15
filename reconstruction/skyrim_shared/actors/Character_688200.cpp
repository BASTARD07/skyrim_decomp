// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x688200 Character::Function688200
// Adapted bodies: none
#include "Character_688200.h"

// guess: while the process is doing a favour for the player, either aborts it when the target is too far away, or counts the player's timer down.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function688200()
{
	if (!currentProcess || !currentProcess->Function6f5120()) {
		return;
	}
	if (!Function69ff80(PlayerCharacter::singleton)) {
		return;
	}
	Unk6f5140* target = currentProcess->Function6f5140();
	if ((PlayerCharacter::singleton->unkAE8 < 0.0f && !target) || (target && IsFartherThan(target, g_209f5d8))) {
		Function687cd0(false);
	} else {
		PlayerCharacter::singleton->unkAE8 -= g_3275608;
	}
}
