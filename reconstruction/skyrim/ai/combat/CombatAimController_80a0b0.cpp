// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations through merged units; merged units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; names from them are labelled;
// AngleDifference has the body of the merged unit unmapped/support/FreeFunction_4728f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x80a0b0 CombatAimController::CheckAim
// Adapted bodies: AngleDifference, from AngleDifference4728f0 in that merged unit; GetAngleDelta, at f4_decomp src/f4staging/f4blk_1406c0000_7_f2.cpp:12, has the same cases and also gives the side
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f5.cpp:378
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_7_f2.cpp:12
// AngleDifference, a_from, a_to, kPi, kTwoPi, kDegreesToHalfRadians, attacker, heading, direction, difference: GUESS(low)
#include "CombatAimController_80a0b0.h"

#include <cmath>

namespace
{
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
    constexpr float kDegreesToHalfRadians = 0.00872664619f;

    // The difference of two directions, brought back towards half a turn on either side.
    // NOTE: original quirk: above half a turn the sign is lost, the result is the length of the way back. The function has its own
    // body in the image at 0x4728f0, test for zero included; the sibling GetAngleDelta also gives the side, which stays zero then.
    inline float AngleDifference(float a_from, float a_to)
    {
        float difference = a_to - a_from;
        if (difference != 0.0f) {
            if (difference < 0.0f) {
                if (difference <= -kPi) {
                    difference += kTwoPi;
                }
            } else if (difference > kPi) {
                difference = kTwoPi - difference;
            }
        }
        return difference;
    }
}

// Brings the aim up to date when it is older than the current time. True when the point aimed at lies in front of the
// actor that aims, within a cone that is the given number of degrees wide.
bool CombatAimController::CheckAim(float a_maxAngle)
{
    if (aimTimer.GetStartTime() < g_clock324430c) {
        Update();
    }
    CombatActorLock attacker(GetAttacker());
    const float heading = static_cast<Character*>(attacker.actor)->Function6add10();
    const NiPoint3 direction = P - attacker.actor->data.location;
    const float difference = AngleDifference(Functionedbe70(direction), heading);
    return std::fabs(difference) < a_maxAngle * kDegreesToHalfRadians;
}
