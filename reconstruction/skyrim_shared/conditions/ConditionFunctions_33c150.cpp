// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33c150 ConditionFunctions::GetMovementDirection
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the inline round-down and the angle comparisons match only under the fast floating-point recipe.
// Adapted bodies: none
#include "ConditionFunctions_33c150.h"

// A whole turn, quarter turns per radian, and the quarter turns in a whole turn.
constexpr float kTwoPi = 6.28318548f;
constexpr float kQuartersPerRadian = 0.636619747f;
constexpr float kQuarterTurns = 4.0f;

// Rounds down to a whole number: truncates, then steps down by one when truncating rounded up.
inline float FloorOf(float a_value)
{
    float whole = static_cast<float>(static_cast<int>(a_value));
    return a_value - whole < 0.0f ? whole - 1.0f : whole;
}

// Sets the result to 0 when the calling actor stands still, otherwise to 1 to 4 for the quarter of the turn,
// relative to its facing, that it moves towards. In console mode the result is printed.
bool ConditionFunctions::GetMovementDirection(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        if (!actor->IsMoving()) {
            a_result = 0.0;
        } else {
            float angle = actor->GetMoveDirectionRelativeToFacing();
            if (angle > kTwoPi) {
                angle = fmodf(angle, kTwoPi);
            } else if (angle < 0.0f) {
                angle = fmodf(angle, kTwoPi) + kTwoPi;
            }
            a_result = FloorOf(fmodf(angle * kQuartersPerRadian + 0.5f, kQuarterTurns)) + 1.0f;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838a70, a_result);
        }
    }
    return true;
}
