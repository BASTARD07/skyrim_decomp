// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Code origin: GetClassType adapted from the cited sibling body under anonymous author permission; the added declarations are original from the pinned listing.
// Licence: fo4-private reused with author permission conditional on anonymity.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatTargetMap.cpp:19
// CombatTargetLocationSearch, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// Function859fe0, Function199fa0, LockGuard, unknown00, field10, unknown18, lock: GUESS(low) STANDIN
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0x861240 CombatTargetLocationSearch::GetClassType
// 0x859fe0 CombatTargetLocationSearch::Function859fe0
#pragma once

#include <cstdint>

#include "bscore/BSSpinLock.h"

class CombatObjectBase { public: static unsigned int GenerateClassType(const char*); };

struct LockGuard
{
    BSSpinLock* lock;  // 00
};

void Function199fa0(LockGuard* a_guard, BSSpinLock* a_lock);

class CombatTargetLocationSearch
{
public:
    static unsigned int GetClassType();

    void Function859fe0();

    std::uint8_t unknown00[0x10];   // 00
    std::uint64_t field10;          // 10
    std::uint8_t unknown18[0x58];   // 18
    BSSpinLock lock;                // 70
};
