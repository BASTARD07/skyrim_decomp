// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Code origin: GetClassType adapted from the cited sibling body under anonymous author permission; Function859fe0 original from the pinned listing.
// Licence: fo4-private reused with author permission conditional on anonymity.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatTargetMap.cpp:19
// CombatTargetLocationSearch, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// Function859fe0: GUESS(low) STANDIN
// 0x861240 CombatTargetLocationSearch::GetClassType
// 0x859fe0 CombatTargetLocationSearch::Function859fe0
#include "CombatTargetLocationSearch.h"

unsigned int CombatTargetLocationSearch::GetClassType()
{
    static unsigned int uiclassType = CombatObjectBase::GenerateClassType("CombatTargetLocationSearch");
    return uiclassType;

}

void CombatTargetLocationSearch::Function859fe0()
{
    LockGuard guard;
    Function199fa0(&guard, &lock);
    field10 = 0;
    if (guard.lock != nullptr) {
        guard.lock->Unlock();
    }
}
