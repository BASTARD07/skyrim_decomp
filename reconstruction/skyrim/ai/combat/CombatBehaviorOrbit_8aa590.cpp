// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; through the included headers, names from sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorOrbitDistant_8ace00.cpp of this folder.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8aa590 CombatBehaviorOrbit::Enter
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
    // The merged Character_8f22d0.h declares the callee on a class of its own, a view of the actor.
    timer08.Start(reinterpret_cast<Character*>(attacker.actor)->Function8f22d0());
}
