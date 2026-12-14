// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27eae0 TESObjectARMO::Function27eae0
// Adapted bodies: none
#include "TESObjectARMO_27eae0.h"

void TESObjectARMO::Function27eae0(const TESRace* a_race, void* a_arg3, std::uint32_t a_arg4)
{
    for (std::uint32_t index = 0; index < armorAddons.size; ++index) {
        if (armorAddons.data[index] && armorAddons.data[index]->HasRace(a_race)) {
            armorAddons.data[index]->Function27cd90(this, a_arg3, a_arg4);
        }
    }
}
