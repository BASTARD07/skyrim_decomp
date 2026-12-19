// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x69d680 Actor_69d680::ModFactionRank
// Adapted bodies: none
#include "Actor_69d680.h"

// Modifies the actor's rank in the given faction by a signed delta, clamping negative results to zero.
void Actor_69d680::ModFactionRank(TESFaction_69d680* a_faction, std::int8_t a_delta, bool a_arg3)
{
    if (!a_faction) {
        return;
    }
    std::int32_t extraRank = -1;
    ExtraFactionChanges_69d680* changes = extraList.GetFactionChanges();
    std::int32_t rank;
    if (changes && changes->GetRank(a_faction, extraRank)) {
        rank = extraRank;
    } else {
        rank = baseObject->actorBaseData.GetFactionRank(a_faction, a_arg3);
    }
    if (rank > -1) {
        rank += a_delta;
        if (rank < 0) {
            rank = 0;
        }
        SetFactionRank(a_faction, static_cast<std::int8_t>(rank));
    }
}
