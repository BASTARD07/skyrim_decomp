// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ad910 Character::Function6ad910
// Adapted bodies: none
#include "Character_6ad910.h"

inline void ExtraDataList::Function157020Locked(std::uint32_t a_type)
{
    BSWriteLockGuard guard(&lock);
    Function157020(a_type);
}

void Character::Function6ad910()
{
    extraList.Function157020Locked(0xB1);
}
