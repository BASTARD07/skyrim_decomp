// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a48d0 CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_::Func7_1407FCA20
// Adapted bodies: none
#include "CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard__8a48d0.h"

// Delegate to CombatPathingRequest::Slot7 and serialize the flee goal and search policy blocks.
bool CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_::Func7_1407FCA20(
    Stream_8a48d0* a_stream)
{
    bool ok = CombatPathingRequest::Slot7(a_stream);
    if (ok) {
        FleeBlock20_8a48d0* dst20 = a_stream->Slot06(Function8a7dd0());
        if (dst20 != nullptr) {
            data118.SaveTo(dst20);
        }
        FleeBlock16_8a48d0* dst16 = a_stream->Slot07(Function861130());
        if (dst16 != nullptr) {
            *dst16 = data130;
        }
    }
    return ok;
}
