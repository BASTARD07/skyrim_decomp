// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, slots and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp:777
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x834b30 CombatMagicCasterWard::CheckForIncomingProjectile
// Adapted bodies: CombatMagicCasterWard::CheckForIncomingProjectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp:777 (CC0-1.0)
#include "CombatMagicCasterWard_834b30.h"

// True when one of the threats in the combat state is a projectile that still exists.
bool CombatMagicCasterWard::CheckForIncomingProjectile(const CombatController* apCombatController) const
{
    bool                     found = false;
    const CombatState* const state = apCombatController->state;
    // NOTE: original, the list is tested although a live state always has one; the cited sibling tests it too.
    if (const BSTArray<CombatThreat*>* const threats = state->GetThreats()) {
        for (std::uint32_t i = 0; i < threats->size(); ++i) {
            const ObjectRefPtr threat((*threats)[i]->GetHandle());
            if (threat && threat->AsProjectile()) {
                found = true;
            }
        }
    }
    return found;
}
