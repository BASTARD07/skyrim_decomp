// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e5b20 Character::Function2e5b20
// Adapted bodies: none
#include "Character_2e5b20.h"

// Whether the type 0x88 extra record, looked up under the list lock, answers yes.
bool Character::Function2e5b20()
{
	BSExtraData* data = GetExtraDataLocked(extraList, 0x88);
	ExtraRecord88* record = static_cast<ExtraRecord88*>(data);
	if (record && record->Function188810()) {
		return true;
	}
	return false;
}
