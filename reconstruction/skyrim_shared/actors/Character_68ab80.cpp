// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68ab80 Character::Function68ab80
// Adapted bodies: none
#include "Character_68ab80.h"

void* Character::Function68ab80(std::int32_t a_arg1)
{
	InventoryChanges* changes = extraList.GetInventoryChanges();
	float value = 0.0f;
	if (changes) {
		return changes->Function235ab0(unk40, value, a_arg1, -1, false);
	}
	return nullptr;
}
