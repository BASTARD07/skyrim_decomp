// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8742a0 CombatBehaviorTree::GetAttacker
// 0x874360 CombatBehaviorTree::GetTarget
// Adapted bodies: none
#include "CombatBehaviorTree_874360.h"

// Returns the attacker of the combat controller running on this thread.
// The reference binds to the lock's member, which by the language rules keeps the lock alive to the end of
// the function. This compiler releases the lock right after the statement and reads the member afterwards;
// the target function has the same order.
Actor* CombatBehaviorTree::GetAttacker()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    Actor* const&               attacker = CombatActorLock(thread->controller->combatController->GetAttackerRef()).actor;
    return attacker;
}

// Returns the target of the combat controller running on this thread.
Actor* CombatBehaviorTree::GetTarget()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    Actor* const&               target = CombatActorLock(thread->controller->combatController->GetTargetRef()).actor;
    return target;
}
