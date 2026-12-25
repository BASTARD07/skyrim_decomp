// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling decompilation code and symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x560fc0 CombatController_560fc0::AddMember560fc0
// CI hash: 0x560fc0 ?AddMember560fc0@CombatController_560fc0@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
#include "CombatController_560fc0.h"

// Hands an actor to the combat group. When the actor is the player and the group is the one that the player reports, gets
// the group of the attacker from the combat manager first.
void CombatController_560fc0::AddMember560fc0(Actor* a_actor)
{
    if (a_actor) {
        if (a_actor == g_player3230778 && combatGroup == g_player3230778->GetGroup()) {
            const CombatActorLock attacker(GetAttackerRef());
            combatGroup = g_manager3254a78->Function854300(attacker.actor);
        }
        combatGroup->Function818870(a_actor);
    }
}
