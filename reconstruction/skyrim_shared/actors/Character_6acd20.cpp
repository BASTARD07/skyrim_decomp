// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6acd20 Character::Function6acd20
// Adapted bodies: none
#include "Character_6acd20.h"

inline void SetBit(std::uint32_t& a_flags, bool a_set)
{
    a_flags = a_set ? (a_flags | 2) : (a_flags & ~2);
}

void Character::Function6acd20()
{
    bool result = HasKeywordHelper(BGSDefaultObjectManager::GetSingleton()->GetObject<BGSKeyword>(352)) ||
        HasKeywordHelper(BGSDefaultObjectManager::GetSingleton()->GetObject<BGSKeyword>(155));
    SetBit(unk204, result);
}
