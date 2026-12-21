// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8c00a0 CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_::Func7_140816100
// Adapted bodies: none
#include "CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard__8c00a0.h"

// Runs the base request handler and, on success, writes data118 and data130 into the target slots if present.
bool CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_::Func7_140816100(Target_8c00a0* a_target)
{
    const bool ok = CombatPathingRequest_Func7(this, a_target);
    if (ok)
    {
        Block14_8c00a0* dst1 = a_target->vtbl->slot06(a_target, Function8c2230());
        if (dst1 != nullptr)
        {
            dst1->field00 = data118.field00;
            dst1->field08 = data118.field08;
            dst1->field0C = data118.field0C;
            dst1->field10 = data118.field10;
        }
        Block10_8c00a0* dst2 = a_target->vtbl->slot07(a_target, Function861130());
        if (dst2 != nullptr)
        {
            *dst2 = data130;
        }
    }
    return ok;
}
