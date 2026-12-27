// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling sources through the included header; the pinned image listing).
// Code origin: adapted from the merged unit skyrim/ai/combat/CombatAimController_80a650.cpp and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x80a310 CombatAimController::Function80a310
// CI hash: 0x80a310 ?Function80a310@CombatAimController@@QEBA_NXZ
// 0x80a4b0 CombatAimController::Function80a4b0
// CI hash: 0x80a4b0 ?Function80a4b0@CombatAimController@@QEBA_NXZ
// Adapted bodies: CombatAimController::Function80a310 and CombatAimController::Function80a4b0 follow CombatAimController::GetTargetLastVisibleLocation of CombatAimController_80a650.cpp.
// CombatAimController::Function80a310, CombatAimController::Function80a4b0, Function6a2460, a_attacker, a_target, a_kind, CombatState::unk08, CombatState::unk09, CombatState::unk0A: GUESS(low); 0x6a2460 is declared as this caller uses it, the merged unit skyrim_shared/actors/Character_6a2460.cpp has it as a member of a character
#include "CombatAimController_80a310.h"

bool Function6a2460(Actor* a_attacker, Actor* a_target, std::int32_t a_kind);  // callee at 0x6a2460

// When this controller aims at the combat controller's own target, the combat state holds the answer; else the engine is asked
// for the attacker and the target.
bool CombatAimController::Function80a310() const
{
    bool result = false;
    if (combatController && combatController->GetTargetHandle() == GetTargetHandle()) {
        result = combatController->state->unk09;
    } else {
        const CombatActorLock attacker(GetAttacker());
        const CombatActorLock targetLock(GetTarget());
        if (attacker.actor && targetLock.actor) {
            result = Function6a2460(attacker.actor, targetLock.actor, 3);
        }
    }
    return result;
}

// The same question with the other flag of the combat state.
bool CombatAimController::Function80a4b0() const
{
    bool result = false;
    if (combatController && combatController->GetTargetHandle() == GetTargetHandle()) {
        result = combatController->state->unk07;
    } else {
        const CombatActorLock attacker(GetAttacker());
        const CombatActorLock targetLock(GetTarget());
        if (attacker.actor && targetLock.actor) {
            result = Function6a2460(attacker.actor, targetLock.actor, 3);
        }
    }
    return result;
}
