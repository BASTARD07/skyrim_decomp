// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the other sources of the included header).
// Code origin: adapted from f4blk_141050000_5_f2.cpp:137, cited below, and checked against the pinned image listing; f4blk_141050000_5_f4.cpp:777 only names a callee
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f2.cpp:137
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp:777
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x834480 CombatMagicCasterWard::CheckStopCast
// Adapted bodies: CombatMagicCasterWard::CheckStopCast from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f2.cpp:137 (CC0-1.0); this game asks about the attacker and marks a stopped timer with a zero duration
#include "CombatMagicCasterWard_834480.h"

// Whether the ward should be let go: at once when the attacker has little magicka left, else after a delay without any threat.
bool CombatMagicCasterWard::CheckStopCast(CombatController* a_combatController)
{
    bool                  result = false;
    const CombatActorLock attacker(GetAttackerRef(a_combatController));
    const float           minimum = g_minimumPercentage20a2cc8;
    if (Function679a00(attacker.actor, kMagicka) < minimum) {
        result = true;
    } else if (!cooldownTimer.IsSet() || cooldownTimer.IsElapsed()) {
        if (CheckForThreat(a_combatController, true) || CheckForIncomingProjectile(a_combatController)) {
            cooldownTimer.timer = 0.0f;
        } else if (cooldownTimer.IsSet()) {
            result = true;
        } else {
            cooldownTimer.Start(g_stopDelay20a2c98);
        }
    }
    return result;
}
