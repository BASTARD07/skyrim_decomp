// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a00c0 Character::Function6a00c0
// Adapted bodies: none
#include "Character_6a00c0.h"

// guess: true when the running package targets the player, otherwise whatever the process reports.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function6a00c0()
{
	if (currentProcess) {
		TESPackage* package = currentProcess->GetPackageThatIsRunning();
		if (package && package->unk24 == 2 && ObjectRefHandlePtr(currentProcess->Function6e9700()).get() == PlayerCharacter::singleton) {
			return true;
		}
		// NOTE: original tests the process again after the calls
		if (currentProcess) {
			return currentProcess->Function6e9740();
		}
	}
	return false;
}
