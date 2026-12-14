// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b7260 Character::Function6b7260
// Adapted bodies: none
#include "Character_6b7260.h"

void Character::Function6b7260()
{
	ExtraDataList* list = &extraList;
	if (list) {
		BSWriteLockGuard guard(list->lock);
		list->RemoveExtraDataByTypeUnsafe(0xB5);
	}
}
