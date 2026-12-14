// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6746d0 Character::Function6746d0
// Adapted bodies: none
#include "Character_6746d0.h"

// True when the running package has bit 16 set or its procedure table entry is 12.
bool Character::Function6746d0() const
{
	if (currentProcess) {
		TESPackage* package = currentProcess->GetPackageThatIsRunning();
		if (package) {
			std::int32_t type = package->procedureType;
			if (type != -1) {
				if (package->IsBit16Set() || g_procedureTable[type][currentProcess->Function6e9ab0()] == 0xC) {
					return true;
				}
			}
		}
	}
	return false;
}
