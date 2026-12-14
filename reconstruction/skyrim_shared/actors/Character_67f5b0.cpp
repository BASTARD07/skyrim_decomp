// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67f5b0 Character::Function67f5b0
// Adapted bodies: none
#include "Character_67f5b0.h"

// The current package, or the one in the extra data when there is none or it is rejected.
TESPackage* Character::Function67f5b0() const
{
	if (currentProcess) {
		TESPackage* package = currentProcess->currentPackage;
		if (package && !package->Function49c4d0()) {
			return package;
		}
		return extraList.GetPackage();
	}
	return nullptr;
}
