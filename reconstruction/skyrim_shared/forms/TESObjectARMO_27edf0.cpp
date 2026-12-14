// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27edf0 TESObjectARMO::GetSkill
// armorType, skill: GUESS(low); the dword at 0x1BC selects the armour actor value.
#include "TESObjectARMO_27edf0.h"

std::int32_t TESObjectARMO::GetSkill() const
{
    std::int32_t skill = -1;
    switch (armorType) {
    case 0:
        skill = 12;
        break;
    case 1:
        skill = 11;
        break;
    }
    return skill;
}
