// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: drafted from the pinned image listing, on the shared combat headers of this folder; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x835d50 CombatMagicCasterDisarm::CheckShouldEquip
// result, target, attacker, range: GUESS(low)
// Adapted bodies: none
#include "CombatMagicCasterDisarm_835d50.h"

// Whether a disarm spell is worth taking up: not while fleeing or soon after the last one, only against a valid target
// that can be made to drop its weapon, and only when that weapon reaches as far as the controller's own items start to work.
bool CombatMagicCasterDisarm::CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = false;
    if (!a_controller->IsFleeing() && a_controller->blackboard->GetValue(g_disarmTimerKey3254a30).IsElapsed()) {
        const CombatActorLock target(GetDeliveryTarget(a_controller, a_item));
        if (target.actor && Function68b6b0(target.actor)) {
            // Keeps the attacker alive for the checks below; CheckTargetValid (merged CombatMagicCaster_833780.cpp) asks the controller for it again.
            const CombatActorLock attacker(a_controller->GetAttacker());
            if (CheckCost(a_controller, a_item) && CheckTargetValid(a_controller, target.actor, a_item)) {
                const float range = CombatUtilities::CalculateItemMaxRange(target.actor, target.actor->GetWeapon(false), nullptr);
                if (a_controller->inventory->minimumEffectiveDistance < fCombatMagicDisarmDistance.GetFloat() + range) {
                    result = true;
                }
            }
        }
    }
    return result;
}
