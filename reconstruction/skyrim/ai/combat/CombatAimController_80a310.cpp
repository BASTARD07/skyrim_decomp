// Source exposure: mixed (the pinned image listing; the executable's run-time type information; skyrim/ai/combat/CombatAimController_80a650.h, labelled there).
// Code origin: adapted from the merged unit skyrim/ai/combat/CombatAimController_80a650.cpp and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x80a310 CombatAimController::Function80a310
// CI hash: 0x80a310 ?Function80a310@CombatAimController@@QEBA_NXZ
// 0x80a4b0 CombatAimController::Function80a4b0
// CI hash: 0x80a4b0 ?Function80a4b0@CombatAimController@@QEBA_NXZ
// Adapted bodies: CombatAimController::Function80a310 and CombatAimController::Function80a4b0 follow CombatAimController::GetTargetLastVisibleLocation of CombatAimController_80a650.cpp.
// result, attacker, targetLock, CombatAimController::Function80a310, CombatAimController::Function80a4b0: GUESS(low)
// CombatAimController::GetAttacker, CombatAimController::GetTarget, CombatActorLock, combatController: from skyrim/ai/combat/CombatAimController_80a650.h, labelled there
// Actor::Function6a2460: from bsscript/Actor_6c5220.h, labelled there
#include "CombatAimController_80a310.h"

// When this controller's target is the combat controller's own, returns a flag of the combat state; otherwise calls
// Function6a2460 for the attacker and the target.
bool CombatAimController::Function80a310() const
{
    bool result = false;
    if (combatController && combatController->GetTargetHandle() == GetTargetHandle()) {
        result = combatController->state->unk09;
    } else {
        const CombatActorLock attacker(GetAttacker());
        const CombatActorLock targetLock(GetTarget());
        if (attacker.actor && targetLock.actor) {
            result = attacker.actor->Function6a2460(targetLock.actor, 3);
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
            result = attacker.actor->Function6a2460(targetLock.actor, 3);
        }
    }
    return result;
}
