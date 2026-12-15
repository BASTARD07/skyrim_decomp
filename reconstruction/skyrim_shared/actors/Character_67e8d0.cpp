// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67e8d0 Character::Function67e8d0
// Adapted bodies: none
#include "Character_67e8d0.h"

// Stores the graph variable of each hand into the process when the source fits that hand's equip slot.
void Character::Function67e8d0(EquipSource38f910* source)
{
    if (currentProcess && (unkCC & 0xE0) >= 0x60) {
        std::int32_t value = -1;
        if (source->Function38f910(BGSDefaultObjectManager::GetLeftHandEquip())) {
            FixedStrings1544f0* strings = FixedStrings1544f0::GetSingleton();
            GetGraphVariableImpl2(strings->unk388, value);
            currentProcess->Function6ffeb0(0, static_cast<std::uint16_t>(value));
        }
        if (source->Function38f910(BGSDefaultObjectManager::GetRightHandEquip())) {
            FixedStrings1544f0* strings = FixedStrings1544f0::GetSingleton();
            GetGraphVariableImpl2(strings->unk390, value);
            currentProcess->Function6ffeb0(1, static_cast<std::uint16_t>(value));
        }
    }
}
