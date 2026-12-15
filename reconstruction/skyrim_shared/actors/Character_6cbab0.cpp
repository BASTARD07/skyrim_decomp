// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6cbab0 Character::Function6cbab0
// Adapted bodies: none
#include "Character_6cbab0.h"

// The stance value expected for the held weapon: 13 for the two weapon types the mask selects, else 4.
inline std::uint32_t ExpectedStance(AIProcess* process)
{
    if (process) {
        InventoryEntryData* entry = process->GetCurrentWeapon(false);
        if (entry && entry->object) {
            TESObjectWEAP* weapon = static_cast<TESObjectWEAP*>(entry->object);
            if ((static_cast<std::uint8_t>(weapon->weaponData.animationType - 7) & 0xFD) == 0) {
                return 13;
            }
        }
    }
    return 4;
}

// Tells whether the value in the high bits of unkC8 matches the stance expected for the held weapon.
bool Character::Function6cbab0()
{
    if (!TestBit(unk204, 20)) {
        std::uint32_t stance = unkC8 >> 28;
        if (stance == 0) {
            bool value = false;
            FixedStrings1544f0* strings = FixedStrings1544f0::GetSingleton();
            GetGraphVariableImpl3(strings->unk320, value);
            return value;
        }
        return stance == ExpectedStance(currentProcess);
    }
    return false;
}
