// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8946c0 CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_::Func12_1407F1470
// Adapted bodies: none
#include "CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard__8946c0.h"

// Loads the base state, the flank-distant goal policy fields, and the trailing subobject from a_buf.
void CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_::Func12_1407F1470(BGSLoadGameBuffer* a_buf)
{
    BaseLoad8e51e0(a_buf);
    goal118.Load(a_buf);
    sub138.TailLoad8e45b0(a_buf);
}
