// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; through the included headers, names from sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorOrbitDistant_8ace00.cpp of this folder.; the included headers bring CommonLibSSE-NG declarations (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// distance: GUESS(low)
// BSHandleRefObject, BSHandleRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); used through CombatActorLock
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8aa590 CombatBehaviorOrbit::Enter
// CI hash: 0x8aa590 ?Enter@CombatBehaviorOrbit@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorOrbit_8aa590.h"

// Starts to circle the place where the target is, and sets the time the circling lasts.
void CombatBehaviorOrbit::Enter()
{
    const CombatActorLock attacker(GetAttackerRef(GetCombatController()));
    const CombatActorLock target(GetTargetRef(GetCombatController()));
    const float distance = fCombatOrbitDistance.GetFloat();
    pathing = CreateOrbitPath(attacker.actor, target.actor->GetWorldLocation(), distance, 3);
    StartCombatPath(pathing.get());
    // The merged header of the callee declares it on a class of its own, a view of the actor.
    timer08.Start(reinterpret_cast<Character*>(attacker.actor)->Function8f22d0());
}
