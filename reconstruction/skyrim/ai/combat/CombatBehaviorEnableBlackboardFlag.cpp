// Source exposure: mixed (pinned image listing; CrashLogger PDB names and FO4 layout; community declarations).
// Code origin: original, from the pinned image listing and shared combat layout declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8bb920 CombatBehaviorEnableBlackboardFlag::Exit
// Adapted bodies: none
#include "CombatBehaviorEnableBlackboardFlag.h"

// Clears this node's blackboard flag in the active combat controller.
void CombatBehaviorEnableBlackboardFlag::Exit()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    CombatBlackboard* const blackboard = thread->controller->combatController->blackboard;
    blackboard->flags &= ~pFlag->mask;
}
