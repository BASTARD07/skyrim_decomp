// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; the blackboard lookup follows merged units of this project; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141230000_e_f2.cpp:496
// 0x8f3030 CombatAIFormulas::CalcAcquireObjectRanges
// Adapted bodies: CombatAIFormulas::CalcAcquireObjectRanges, IsRecentlyDisarmed, IsTargetUnreachable, IsUsingRangedWeapon and GetAge follow the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0); GetValue follows the merged unmapped/support/FreeFunction_5642e0.cpp of this project (CC0-1.0).
#include "Character_8f3030.h"

// True for a while after the fighter lost its weapon.
inline bool IsRecentlyDisarmed(const CombatController* a_controller)
{
    bool disarmed = false;
    if (a_controller) {
        disarmed = GetValue(*a_controller->blackboard, g_disarmedTimeKey20b9d48).GetAge() < fCombatAcquireObjectDisarmedTime.data.f;
    }
    return disarmed;
}

// guess: true when the blackboard holds a distance to a target that cannot be reached.
inline bool IsTargetUnreachable(const Actor* apActor)
{
    bool unreachable = false;
    if (apActor->combatController) {
        unreachable = GetValue(*apActor->combatController->blackboard, g_unreachableDistanceKey20b9ff0) > 0.0f;
    }
    return unreachable;
}

// True when the actor's weapon reaches further than the setting for ranged weapons.
inline bool IsUsingRangedWeapon(const Actor* apActor)
{
    const float rangedDistance = fCombatRangedDistance.data.f;
    return Function86b240(apActor, nullptr) > rangedDistance;
}

// Picks the two distances by what the actor holds: just disarmed, a ranged weapon or an unreachable target, nothing, or a weapon for close combat.
void CombatAIFormulas::CalcAcquireObjectRanges(Actor* apActor, float& arfMinimum, float& arfMaximum)
{
    const CombatController* controller = apActor->combatController;

    arfMinimum = 0.0f;
    arfMaximum = 0.0f;
    if (IsRecentlyDisarmed(controller)) {
        arfMinimum = fCombatAcquireObjectDisarmedDistanceMin.data.f;
        arfMaximum = fCombatAcquireObjectDisarmedDistanceMax.data.f;
    } else if (IsTargetUnreachable(apActor) || IsUsingRangedWeapon(apActor)) {
        arfMinimum = fCombatAcquireObjectRangedDistanceMin.data.f;
        arfMaximum = fCombatAcquireObjectRangedDistanceMax.data.f;
    } else {
        const bool unarmed = CombatUtilities::IsActorUsingUnarmed(apActor);
        arfMinimum = unarmed ? fCombatAcquireObjectUnarmedDistanceMin.data.f : fCombatAcquireObjectCloseDistanceMin.data.f;
        arfMaximum = unarmed ? fCombatAcquireObjectUnarmedDistanceMax.data.f : fCombatAcquireObjectCloseDistanceMax.data.f;
    }
}
