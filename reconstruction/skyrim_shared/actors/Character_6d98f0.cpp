// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d98f0 Character::Function6d98f0
// Adapted bodies: none
#include "Character_6d98f0.h"

// guess: reapplies the entry-point effect of the current process and refreshes the biped, holding a reference to the biped meanwhile.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6d98f0()
{
	if (currentProcess && currentProcess->Function7015e0()) {
		Function687c00(true);
		flags &= ~0x10u;
		BSTSmartPointer<BipedAnim> biped = GetBiped2();
		if (biped.ptr) {
			biped.ptr->Function21aaa0();
		}
		if (currentProcess) {
			UnkEntryItem* result = nullptr;
			UnkEntryItem* item = currentProcess->Function7015e0();
			HandleEntryPoint(0x35, item, currentProcess->Function701660(), this, &result);
			if (result) {
				Function6d6c50(result, item, 0);
			}
			currentProcess->Function7015b0();
		}
	}
}
