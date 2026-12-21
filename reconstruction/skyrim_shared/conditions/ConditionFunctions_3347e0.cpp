// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3347e0 ConditionFunctions::GetHeadingAngle
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "ConditionFunctions_3347e0.h"

// Half a turn, a whole turn and the degrees in a radian.
constexpr float  kPi = 3.14159265f;
constexpr float  kTwoPi = 6.28318531f;
constexpr double kDegreesPerRadian = 180.0 / kPi;

// Sets the result to the angle in degrees, between minus and plus half a turn, between the calling actor's heading
// and the direction to the reference given. In console mode the angle is printed.
bool ConditionFunctions::GetHeadingAngle(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Character* const     actor = a_thisObj ? a_thisObj->AsCharacter() : nullptr;
    TESObjectREFR* const target = static_cast<TESObjectREFR*>(a_param1);
    if (actor && target) {
        const NiPoint3 offset{ target->data.location.x - actor->data.location.x, target->data.location.y - actor->data.location.y,
                               target->data.location.z - actor->data.location.z };
        a_result = offset.GetPolarAngle() - actor->GetHeading(false);
        while (a_result < -kPi) {
            a_result += kTwoPi;
        }
        while (a_result > kPi) {
            a_result -= kTwoPi;
        }
        a_result *= kDegreesPerRadian;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1837730, a_result);
    }
    return true;
}
