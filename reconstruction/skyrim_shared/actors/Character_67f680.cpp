// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67f680 Character::Function67f680
// Adapted bodies: none
#include "Character_67f680.h"

TESPackage* Character::Function67f680()
{
	if (currentProcess) {
		TESPackage* package = currentProcess->unk20;
		if (package && package->Function49c4d0()) {
			return extraList.GetPackage();
		}
		return package;
	}
	return nullptr;
}
