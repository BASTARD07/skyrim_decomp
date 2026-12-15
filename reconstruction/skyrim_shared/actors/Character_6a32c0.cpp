// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6a32c0 Character::Function6a32c0
// Adapted bodies: none
#include "Character_6a32c0.h"

#include <cmath>

// Returns the absolute turn angle, wrapped to half a turn, from the character's heading to the given point.
float Character::Function6a32c0(const NiPoint3& target)
{
    NiPoint3 delta;
    delta.x = target.x - unk54.x;
    delta.y = target.y - unk54.y;
    delta.z = target.z - unk54.z;
    float bearing = Functionedbdc0(&delta);
    float offset = 0.0f;
    FixedStrings1544f0* strings = FixedStrings1544f0::GetSingleton();
    GetGraphVariableImpl1(strings->unk548, offset);
    float diff = bearing - (Unk_A4(false) - offset);
    if (diff != 0.0f) {
        if (diff < 0.0f) {
            if (diff <= -3.1415927f) {
                diff += 6.2831855f;
            }
        } else if (diff > g_1b5be64) {
            diff = 6.2831855f - diff;
        }
    }
    return std::fabs(diff);
}
