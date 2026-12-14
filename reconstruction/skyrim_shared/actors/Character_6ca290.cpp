// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ca290 Character::Function6ca290
// Adapted bodies: none
#include "Character_6ca290.h"

std::int32_t Character::Function6ca290()
{
	ActorProcess* process = currentProcess;
	if (process) {
		std::int32_t right = static_cast<std::int16_t>(TESForm::GetEquippedItemTypeId(process->GetEquippedRightHand())) << 16;
		std::int32_t left = static_cast<std::int16_t>(TESForm::GetEquippedItemTypeId(process->GetEquippedLeftHand()));
		return right | left;
	}
	return 0;
}
