// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x674640 Character::Function674640
// Adapted bodies: none
#include "Character_674640.h"

// Tests bit 19 of the flags of the current package, falling back to the package in the extra data.
bool Character::Function674640() const
{
	bool result = false;
	if (currentProcess) {
		TESPackage* package = currentProcess->currentPackage;
		if (!package || package->Function49c4d0()) {
			package = extraList.GetPackage();
		}
		if (package && package->IsBit19Set()) {
			result = true;
		}
	}
	return result;
}
