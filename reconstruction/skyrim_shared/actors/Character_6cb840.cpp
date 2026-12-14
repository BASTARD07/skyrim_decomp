// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6cb840 Character::Function6cb840
// Adapted bodies: none
#include "Character_6cb840.h"

void Character::Function6cb840(const HitData& a_hit)
{
	AutoMemContext context(0x74);
	if (currentProcess) {
		currentProcess->SetLastHitDamage(a_hit);
	}
}
