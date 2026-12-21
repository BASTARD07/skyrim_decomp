// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x860490 CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_::ctor
// CI hash: 0x860490 ??0CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_@@QEAA@XZ
// Adapted bodies: none
#include "CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard__860490.h"

// Constructs the navmesh search base and policies, validates the search, and initializes both policies.
CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_::
    CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_() :
    CombatNavmeshSearchBase(),
    CombatPathingGoalPolicy(),
    CombatPathingSearchPolicy()
{
    if (!validator->Validate(this)) {
        status = 2;
    }
    CombatPathingGoalPolicy::Init(this);
    CombatPathingSearchPolicy::Init(this);
}
