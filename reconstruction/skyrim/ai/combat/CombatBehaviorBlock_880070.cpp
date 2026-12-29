// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; through the included headers, names from sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorBlockAttack_87fad0.cpp of this folder.; the included headers bring CommonLibSSE-NG declarations (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// blocking, distanceSquared, reach: GUESS(low)
// BSHandleRefObject, BSHandleRefObject::DecRefCount, CombatController::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); used through the included headers
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x880070 CombatBehaviorBlock::Enter
// CI hash: 0x880070 ?Enter@CombatBehaviorBlock@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorBlock_880070.h"

// Raises the guard against a target in front that can be blocked and does not retreat too fast. Fails otherwise.
void CombatBehaviorBlock::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    bool blocking = false;
    if (CurrentController()->state->unk08 && !target.actor->IsBlocking() &&
        reinterpret_cast<Character*>(target.actor)->IsWieldingMeleeOrUnarmed() &&
        CombatUtilities::IsTargetWithinStrikeAngle(target.actor, attacker.actor, target.actor->position, attacker.actor->position, nullptr, 1.0f, nullptr, false) && CalculateRelativeVelocity(target.actor, attacker.actor->position) > -fCombatBlockMaxTargetRetreatVelocity.GetFloat()) {
        const float distanceSquared = CombatUtilities::CalculateAnticipatedDistanceSquared(attacker.actor, target.actor, fCombatAnticipateTime.GetFloat());
        const float reach = CalculateWeaponReach(attacker.actor, target.actor);
        if (!(distanceSquared > reach * reach)) {
            CombatAnimation::Execute(attacker.actor, 3);
            timer00.Start(CalculateBlockTime(attacker.actor));
            timer08.Start(0.25f);
            timer10.Start(1.0f);
            blocking = true;
        }
    }
    if (!blocking) {
        FailCurrentBehavior();
    }
}
