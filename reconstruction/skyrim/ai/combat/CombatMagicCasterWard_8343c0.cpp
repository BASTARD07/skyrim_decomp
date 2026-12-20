// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8343c0 CombatMagicCasterWard::Function8343c0
// Adapted bodies: none
#include "CombatMagicCasterWard_8343c0.h"

bool CombatMagicCasterWard::Function8343c0(CombatController* a_combatController)
{
    if (!Function8339f0(a_combatController))
        return false;
    if (Function833bb0(a_combatController))
        return false;
    if (!CheckTargetValid(a_combatController))
        return false;

    float value = inventoryItem->value38;
    if (value > 30.0f)
        return a_combatController->target->value5;
    if (value > 15.0f)
        return a_combatController->target->Function856750();

    return CheckForThreat(a_combatController, false) || Function834b30(a_combatController);
}
