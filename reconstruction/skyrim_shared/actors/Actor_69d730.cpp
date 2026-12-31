// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the run-time type information of the executable; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:721
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69d730 Actor::AddCrimeTrackingFactionCrimeGold
// Adapted bodies: Actor::AddCrimeTrackingFactionCrimeGold from the cited sibling body (CC0-1.0)
// faction, owner, ownerActor, npc, criminal, crimeType, trackingFaction, violent, gold, text, name: GUESS(low)
#include "Actor_69d730.h"

// Finds the faction that keeps track of a crime against this actor, stores it in the crime and puts the bounty on the
// player, if the player did it.
void Actor::AddCrimeTrackingFactionCrimeGold(Crime* apCrime)
{
    if (!apCrime) {
        return;
    }

    TESFaction* faction = apCrime->crimeFaction;
    if (!faction) {
        faction = GetCrimeFaction();
    }
    TESForm* const owner = GetOwner();
    if (!faction && owner) {
        ActorRefPtr ownerActor{ ActorHandle() };
        if (owner->formType == FormType::Faction) {
            faction = static_cast<TESFaction*>(owner);
            ownerActor = ActorRefPtr(g_processLists219e570->GetActorRefInHigh(faction, false, true));
            if (ownerActor) {
                faction = ownerActor->GetCrimeFaction();
            }
        } else {
            TESNPC* const npc = static_cast<TESNPC*>(owner);
            ownerActor = ActorRefPtr(g_processLists219e570->GetActorRefInHigh(npc, false));
            if (!ownerActor) {
                faction = npc->crimeFaction;
            } else {
                faction = ownerActor->GetCrimeFaction();
            }
        }
    }
    if (!faction) {
        return;
    }

    apCrime->crimeFaction = faction;
    const ActorRefPtr criminal(apCrime->GetCriminal());
    if (criminal) {
        if (criminal->currentProcess) {
            criminal->currentProcess->EndAlarm(false);
        }
        if (criminal == g_actor31df300) {
            TESFaction* const   trackingFaction = apCrime->crimeFaction;
            const CRIME_TYPE    crimeType = apCrime->type;
            const std::uint16_t gold = CalculateCrimeGold(crimeType, trackingFaction, apCrime->GetValue7b7de0());
            const bool          violent = apCrime->IsViolent7b7810();
            apCrime->amount = gold;
            criminal->ModCrimeGoldValue(faction, violent, gold);
            if (violent) {
                faction->SetPlayerEnemy(true);
            }
            if (gold) {
                char              text[260];
                const char* const name = faction->GetFullName();
                BSsprintf(text, sizeof(text), g_format191c528, gold, g_addCrimeGold20af9c0.data.s, name ? name : g_emptyText1b58020);
                ShowNotification991a30(text, nullptr, true);
            }
        }
    }
    // The calls above hand the crime to other code, so its faction is set again, as in the cited sibling body (line 772).
    apCrime->crimeFaction = faction;
}
