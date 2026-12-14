// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6afca0 Character::Function6afca0
// Adapted bodies: none
#include "Character_6afca0.h"

void Character::Function6afca0()
{
    if (currentProcess) {
        const BSFixedString& leftName = FixedStrings1544f0::GetSingleton()->unk388;
        SetGraphVariableInt(leftName, currentProcess->GetEquippedLeftHand()->Function1d74a0());
        const BSFixedString& rightName = FixedStrings1544f0::GetSingleton()->unk390;
        SetGraphVariableInt(rightName, currentProcess->Function6eb4b0()->Function1d74a0());
    }
}
