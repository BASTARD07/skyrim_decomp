// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338e30 ConditionFunctions::IsMoving
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the angle wrapping and comparisons match only under the fast floating-point recipe.
// Adapted bodies: none
#include "ConditionFunctions_338e30.h"

// The speed above which an actor counts as moving, and the angles that split the turn into directions.
constexpr float kMinMovingSpeed = 5.0f;
constexpr float kPi = 3.14159274f;
constexpr float kQuarterPi = 0.785398185f;
constexpr float kThreeQuarterPi = 2.3561945f;

// Wraps an angle above the maximum or below the minimum back into the range.
inline float WrapAngle(float a_angle, float a_min, float a_max)
{
    if (a_angle > a_max) {
        a_angle = fmodf(a_angle - a_min, a_max - a_min) + a_min;
    } else if (a_angle < a_min) {
        a_angle = fmodf(a_angle - a_min, a_max - a_min) + a_max;
    }
    return a_angle;
}

// Sets the result to 0 when the calling actor is slower than the moving speed; otherwise to 1 when it moves forward,
// 2 backward, 3 to the left and 4 to the right, by the heading of its movement relative to its facing.
bool ConditionFunctions::IsMoving(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        // The movement state is reached from the calling reference itself; the checked cast only decides whether to go on.
        IMovementState* const movement = static_cast<Actor*>(a_thisObj);
        if (movement->DoGetMovementSpeed() > kMinMovingSpeed) {
            NiPoint3 angles = g_pointOrigin331c458;
            movement->GetMovementAngles(angles);
            const float heading = WrapAngle(angles.z, -kPi, kPi);
            if (std::fabs(heading) < kQuarterPi) {
                a_result = 1.0;
            } else if (heading > 0.0f) {
                if (heading < kThreeQuarterPi) {
                    a_result = 4.0;
                } else {
                    a_result = 2.0;
                }
            } else if (heading > -kThreeQuarterPi) {
                a_result = 3.0;
            } else {
                a_result = 2.0;
            }
        }
    }
    return true;
}
