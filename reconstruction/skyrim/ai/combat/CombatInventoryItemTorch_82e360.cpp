// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82e360 CombatInventoryItemTorch::CalculateScore
// 0x82e580 CombatInventoryItemTorch::CheckBusy
// Adapted bodies: none
#include "CombatInventoryItemTorch_82e360.h"

// Scores the torch by the wielder's block skill as a fraction.
float CombatInventoryItemTorch::CalculateScore(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    return attacker.actor->GetActorValue(ActorValue::kBlock) * kScoreScale;
}

// A torch is busy while its wielder bashes or blocks.
bool CombatInventoryItemTorch::CheckBusy(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    return attacker.actor->Function6cba10() || attacker.actor->IsBlocking();
}
