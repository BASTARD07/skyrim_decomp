// Source exposure: mixed (sibling sources; sibling symbol map; community headers; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the sibling body cited below; layouts and calls follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:463
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69d1f0 Actor::AddRemoveRelationsonOwnershipFactionsToPlayer
// Adapted bodies: Actor::AddRemoveRelationsonOwnershipFactionsToPlayer from the sibling file above (CC0-1.0); the helpers are named in the header
#include "Character_69d1f0.h"

// Lets the player use, or stop using, what the character's factions own, as the relationship between the two says.
void Actor::AddRemoveRelationsonOwnershipFactionsToPlayer(bool add, std::int32_t relationship)
{
    FactionList factions;
    IntegrateFactionArrays(factions);

    const BGSRelationship::RELATIONSHIP_LEVEL level = static_cast<BGSRelationship::RELATIONSHIP_LEVEL>(relationship);
    for (std::uint32_t index = 0; index < factions.GetSize(); ++index) {
        if (factions[index]->IsOwnershipFaction()) {
            if (add) {
                g_player3230778->AddOwnerFactionFriendship(factions[index], level);
            } else {
                g_player3230778->RemoveOwnerFactionFriendship(factions[index], level);
            }
        }
    }
}
