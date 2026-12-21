// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x891b80 CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_::CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_
// CI hash: 0x891b80 ??0CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_@@QEAA@XZ
// Adapted bodies: none
#include "CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard__891b80.h"

// Constructs the attack-location navmesh search, validates the goal request, and initializes the search policy.
CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_::CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_()
    : AttackSearchBase()
    , AttackGoalPolicy()
    , AttackSearchPolicy()
{
    if (!request->CheckGoal(this)) {
        searchState = 2u;
    }
    AttackSearchPolicy::Init(this);
}
