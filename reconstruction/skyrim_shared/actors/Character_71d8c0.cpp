// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x71d8c0 Character::Function71d8c0
// Adapted bodies: none
#include "Character_71d8c0.h"

bool Character::Function71d8c0(TargetActor* a_target)
{
	if (a_target == g_player && TestBit(unkE8, 26)) {
		return false;
	}
	return TestBit(a_target->unk204, 12) && !a_target->IsDead(false) && !Function690b20();
}
