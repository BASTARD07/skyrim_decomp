// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6878c0 Character::Function6878c0
// Adapted bodies: none
#include "Character_6878c0.h"

// The top bit of a flag word.
static inline std::uint8_t GetHighBit(std::uint32_t a_flags)
{
	return a_flags >> 31;
}

bool Character::Function6878c0()
{
	if (GetHighBit(unkE8) || IsDead(false) || actorState1.knockState != 0 || actorState1.lifeState == 6 || actorState1.lifeState == 3) {
		return false;
	}
	if (actorState1.sitSleepState != 0 && !IsOnMount()) {
		return false;
	}
	return true;
}
