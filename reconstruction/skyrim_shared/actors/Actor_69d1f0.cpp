// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69d1f0 Actor::AddRemoveRelationsonOwnershipFactionsToPlayer
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:463
// Adapted bodies: Actor::AddRemoveRelationsonOwnershipFactionsToPlayer, Actor::IntegrateFactionArrays and TESFaction::IsOwnershipFaction, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// factions: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// abAdd, aeLevel, uiIndex: GUESS(low); names chosen here
#include "Actor_69d1f0.h"

// Adds or removes the player's friendship with every ownership faction this actor belongs to.
void Actor::AddRemoveRelationsonOwnershipFactionsToPlayer(bool abAdd, RELATIONSHIP_LEVEL aeLevel)
{
    FactionList factions;
    IntegrateFactionArrays(factions);
    for (std::uint32_t uiIndex = 0; uiIndex < factions.size; ++uiIndex) {
        if (factions[uiIndex]->IsOwnershipFaction()) {
            if (abAdd)
                g_pPlayer3230778->AddOwnerFactionFriendship(factions[uiIndex], aeLevel);
            else
                g_pPlayer3230778->RemoveOwnerFactionFriendship(factions[uiIndex], aeLevel);
        }
    }
}
