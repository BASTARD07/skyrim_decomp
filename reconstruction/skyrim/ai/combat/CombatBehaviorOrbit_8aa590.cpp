// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorOrbitDistant_8ace00.cpp of this folder; the included headers bring CommonLibSSE-NG declarations (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// distance: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8aa590 CombatBehaviorOrbit::Enter
// CI hash: 0x8aa590 ?Enter@CombatBehaviorOrbit@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorOrbit_8aa590.h"

// Starts to circle the place where the target is, and sets the time the circling lasts.
void CombatBehaviorOrbit::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    const float distance = fCombatOrbitDistance.GetFloat();
    path = CombatPathUtilities::CreateOrbitPath(attacker.actor, target.actor->GetWorldLocation(), distance, 3);
    path->Start();
    timer.Start(CalculateOrbitTime(attacker.actor));
}
