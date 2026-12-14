// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68be80 Character::Function68be80
// Adapted bodies: none
#include "Character_68be80.h"

void Character::Function68be80(void* a_arg1, std::int32_t a_arg2, std::int32_t a_arg3, std::int32_t a_arg4, void* a_arg5)
{
	InventoryChanges* changes = extraList.GetInventoryChanges();
	if (changes) {
		changes->Function234560(a_arg1, a_arg2, a_arg3, a_arg5, a_arg4, this);
	}
}
