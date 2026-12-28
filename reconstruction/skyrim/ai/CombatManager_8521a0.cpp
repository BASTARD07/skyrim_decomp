// Source exposure: mixed (the pinned image listing; FO3 and FO4 sibling resemblances named in the header, similar short helpers; names from skyrim/ai/CombatManager.h, skyrim/ai/Actor.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8521a0 CombatManager::Function8521a0
// CI hash: 0x8521a0 ?Function8521a0@CombatManager@@QEAAPEAVCombatController@@PEAVActor@@PEAVCombatGroup@@@Z
// Adapted bodies: none.
#include "CombatManager_8521a0.h"

// guess: brings an actor into the fight of a group. When the actor fights in another group, the group may take that one in;
// an actor without a controller gets a new one if the group accepts it.
CombatController* CombatManager::Function8521a0(Actor* a_attacker, CombatGroup* a_group)
{
    AutoMemContext context(kCombatMemContext);
    CombatController* controller = a_attacker->combatController;
    if (controller) {
        CombatGroup* current = controller->combatGroup;
        if (current != a_group && a_group->Function8198e0(current)) {
            current->Function819730();
        }
    } else if (a_group->Function818f00(a_attacker)) {
        controller = new CombatController(a_attacker, a_group);
    }
    return controller;
}
