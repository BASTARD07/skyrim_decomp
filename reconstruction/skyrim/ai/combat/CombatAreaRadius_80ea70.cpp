// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited siblings were read (nothing was taken from them), except the actor lock types and the NiPoint3 copies, which follow the merged headers skyrim/ai/combat/CombatActorRef.h and CombatAreaReference_80ee00.h of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_2_f5_mbsintrusiverefcounted-bsscraparray-bstarray.cpp:114 (CombatController::GetAttacker, the same step with other fields)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x80ea70 CombatAreaRadius::Function80ea70
// Adapted bodies: CombatActorLock and CombatController::GetAttackerRef from this project's skyrim/ai/combat/CombatActorRef.h; NiPoint3::operator= from its CombatAreaReference_80ee00.h
#include "CombatAreaRadius_80ea70.h"

// Keeps a path search inside this area, grown by the attacker's own radius, when the path starts inside it.
void CombatAreaRadius::Function80ea70(BSPathingRequest* a_request) const
{
    const CombatActorLock attacker(controller->GetAttackerRef());
    const float           boundRadius = attacker.actor->GetBoundRadius();
    if (CheckLocation(a_request->start.position, boundRadius)) {
        a_request->restrictions.areaRestrictions = BSPathingSearchAreaRestrictions(center, boundRadius + radius);
    }
}
