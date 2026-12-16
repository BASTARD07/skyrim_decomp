// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82d530 CombatInventoryItemMelee::CheckBusy
// Adapted bodies: none
#include "CombatInventoryItemMelee_82d530.h"

// A melee weapon is busy while its wielder attacks or blocks.
bool CombatInventoryItemMelee::CheckBusy(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    return attacker.actor->IsInAttackState() || attacker.actor->IsBlocking();
}
