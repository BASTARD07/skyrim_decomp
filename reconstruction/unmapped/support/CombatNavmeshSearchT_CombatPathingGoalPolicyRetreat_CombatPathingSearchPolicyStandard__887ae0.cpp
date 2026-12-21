// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x887ae0 CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_::ctor
// Adapted bodies: none
#include "CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard__887ae0.h"

// Constructs the retreat navmesh search, validates the goal policy, and initializes its state.
CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_::
    CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_()
{
    if (!validator->ValidateSearch(this)) {
        searchState = 2u;
    }
    InitGoalPolicy(this, *this);
}
