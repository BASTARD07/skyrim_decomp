// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82dcd0 CombatInventoryItemShield::CalculateScore
// 0x82df60 CombatInventoryItemShield::CheckBusy
// Adapted bodies: none
#include "CombatInventoryItemShield_82df60.h"

// Scores the shield by its armor rating and the wielder's block skill, both as fractions.
float CombatInventoryItemShield::CalculateScore(CombatController* a_controller)
{
    const auto*           armor = static_cast<const TESObjectARMO*>(item);
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    ActorValueOwner&      values = *attacker.actor;
    const float           rating = armor->armorRating * kScoreScale;
    return values.GetActorValue(ActorValue::kBlock) * rating * kScoreScale;
}

// A shield is busy while its wielder bashes or blocks.
bool CombatInventoryItemShield::CheckBusy(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    return attacker.actor->Function6cba10() || attacker.actor->IsBlocking();
}
