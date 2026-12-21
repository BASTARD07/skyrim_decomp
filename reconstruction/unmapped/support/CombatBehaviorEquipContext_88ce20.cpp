// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x88ce20 CombatBehaviorEquipContext::EquipItem
// Adapted bodies: none
#include "CombatBehaviorEquipContext_88ce20.h"

// Calls the thread-local actor equip handler with itemId and context, marks equipped true, and returns true.
bool CombatBehaviorEquipContext::EquipItem()
{
    g_tls6a0->slot->holder->target->DoEquip824610(itemId, context);
    equipped = 1;
    return true;
}
