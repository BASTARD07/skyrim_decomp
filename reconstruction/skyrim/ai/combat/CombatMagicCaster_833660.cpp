// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x833660 CombatMagicCaster::CheckCost
// CI hash: 0x833660 ?CheckCost@CombatMagicCaster@@KA_NPEAVCombatController@@PEAVCombatInventoryItemMagic@@@Z
// Adapted bodies: the steps of the other CheckCost, from skyrim/ai/combat/CombatMagicCaster_8339f0.cpp (0x8339f0)
// result, resource, attacker, values, needed: GUESS(low)
#include "CombatMagicCaster_833660.h"

// Whether the attacker has more of the value the spell draws on than the item needs. An item that needs nothing can always be cast.
bool CombatMagicCaster::CheckCost(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = true;
    if (a_item->currentAV > 0.0f) {
        const ActorValue resource = a_item->GetMagic()->GetCostActorValue(a_item->itemSlot.equipSlot->Function1536e0());
        if (resource != ActorValue::kNone) {
            const CombatActorLock attacker(a_controller->GetAttackerRef());
            ActorValueOwner&      values = *attacker.actor;
            const float           needed = a_item->currentAV;
            result = values.GetActorValue(resource) > needed;
        }
    }
    return result;
}
