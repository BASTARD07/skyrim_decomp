// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d5ea0 Actor::UpdateWeaponAbility
// Adapted bodies: none
#include "Actor_6d5ea0.h"

/// Updates an equipped weapon's enchantment actor value and applies its ability effects.
void Actor::UpdateWeaponAbility(TESForm* a_weapon, ExtraDataList* a_extraData, bool a_leftHand)
{
    if (!a_weapon) {
        return;
    }

    const bool hand = !a_leftHand;
    if (this == g_player) {
        g_playerSingleton3230778->Function755620(hand ? 2 : 1);
    }

    MagicItem* ench = a_weapon->GetEnchantment(a_extraData);
    if (!ench || ench->GetEffectCount() == 0) {
        return;
    }

    const std::int32_t avIndex = ench->GetCostActorValue(hand);
    if (avIndex != -1) {
        Function6c5680(avIndex);
        float charge;
        if (!a_extraData || (charge = a_extraData->GetCharge(), !a_extraData->HasExtraData(40))) {
            charge = static_cast<float>(a_weapon->GetMaxCharge(a_extraData));
        }
        actorValueOwner.SetActorValue(avIndex, charge);
    }

    EquipSlotHolder* holder = ench->GetEquipSlotHolder();
    EquipSlotData* slotData = holder ? holder->GetSlotData() : nullptr;
    if (slotData && (slotData->flags & 1)) {
        Function6d9fa0(0, ench);
        Function6d9fa0(1, ench);
    } else {
        Function6d9fa0(hand, ench);
    }
}
