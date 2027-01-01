// Source exposure: mixed (the pinned image listing; names of a sibling symbol map, through a merged unit; a public Fallout 4 sibling body and names; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the class shapes follow the merged skyrim/ai/Actor_681de0.h and skyrim/ai/Actor_683c70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::MurderAlarm, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_4_f4.cpp:582 (CC0-1.0); those of the header are named there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_4_f4.cpp:582
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x683550 Actor::MurderAlarm
// CI hash: 0x683550 ?MurderAlarm@Actor@@QEAAXPEAVTESObjectREFR@@@Z
#include "Actor_683550.h"

// Records the murder of this actor by the player, has those near who saw it raise the alarm, and tells the story manager.
void Actor::MurderAlarm(TESObjectREFR* a_ref)
{
    Actor* const killer = a_ref->AsActor();
    bool         alarm = false;
    if (killer && killer == g_actor31df300 && !g_player3230778->playerFlags.unk4_2) {
        return;
    }

    // The player is asked for again further in, in the game as in the sibling body.
    if (a_ref == g_player3230778.get()) {
        if (Function6c8d10() && killer && (killer->Function6c8d10() || killer->IsGuard())) {
            return;
        }
        if (killer) {
            // Somebody else than the player is not noticed while sneaking with a perfect skill.
            if (killer != g_player3230778.get() && killer->GetActorValue(ActorValue::kSneak) >= 100.0f && killer->Function3ccaa0()) {
                return;
            }
            if (g_processLists219e570->GetAlarmRunningOnPlayer()) {
                alarm = true;
            }
        }

        Crime* const crime = new Crime(CRIME_TYPE::kMurder, MakeRefHandle(this), MakeActorHandle(killer), nullptr, 0, nullptr);
        g_processLists219e570->AddCrime781c50(crime);
        if (a_ref == g_player3230778.get()) {
            ++g_player3230778->murderCount;
            const Event_6bfb70 event;
            GetEventSource6c1080()->SendEvent(&event);
        }

        TESFaction* chargedFaction = GetCrimeFaction();
        crime->crimeFaction = chargedFaction;
        const ObjectRefPtr victim(crime->GetVictim());  // held until the crime has been dealt with
        const ActorRefPtr  criminal(crime->GetCriminal());
        if (IsAliveOrNone6be290(ActorRefPtr(crime->GetCriminal()))) {
            ResponderArray683550                        responders;
            FindActorsToRespondToCrimeinHighListVisitor visitor(&responders, crime);
            g_processLists219e570->ForHighProcessArray(visitor);

            TESFaction* sharedFaction = nullptr;
            bool        guardAnswers = false;
            for (std::uint32_t i = 0; i < responders.QSize(); ++i) {
                ActorHandle       handle = responders[i];
                const ActorRefPtr responder(handle);
                if (responder) {
                    TESFaction* const ownFaction = responder->GetCrimeFaction();
                    // The crime is charged by the faction of a guard who sees the player, else by that of the first other witness.
                    if (!sharedFaction &&
                        !responder->GetShouldAttackActor(this, -1) &&
                        ownFaction && chargedFaction != responder->GetCrimeFaction() && ownFaction->crimeValues.murderCrimeGold > 0 &&
                        responder->IsInSharedCrimeFaction(chargedFaction) &&
                        responder->GetDetectionCalculatedValue(g_player3230778.get(), DETECTION_PRIORITY::kNormal) > 0) {
                        if (responder->IsGuard()) {
                            chargedFaction = responder->GetCrimeFaction();
                            crime->crimeFaction = chargedFaction;
                            guardAnswers = true;
                        } else {
                            sharedFaction = responder->GetCrimeFaction();
                        }
                    }
                    crime->AddActorToKnowList(responders[i]);
                    responder->GetProcess()->SetCrimeToReactTo(crime);
                    // Asking has old knowledge of the killer worked out again; the sibling body asks at this place too.
                    responder->GetDetectionCalculatedValue(killer, DETECTION_PRIORITY::kNormal);
                    if (responder->GetDetectionCalculatedValue(criminal.get(), DETECTION_PRIORITY::kNormal) > 0 && responder->IsInSharedCrimeFaction(chargedFaction)) {
                        alarm = true;
                    }
                }
            }
            if (sharedFaction && !guardAnswers) {
                crime->crimeFaction = sharedFaction;
            }
        }

        if (a_ref == g_player3230778.get()) {
            extraList.AddToPlayerCrimeList(crime, g_calendar21a05d0->GetHour());
        }
        if (alarm) {
            Function69c930(1);
            ReportCrime69d730(crime);
            if (TESFaction* const enemyFaction = crime->crimeFaction) {
                enemyFaction->SetPlayerEnemy(true);
                g_player3230778->GetProcess()->SetEndAlarm(false);
                g_player3230778->GetProcess()->Function6fdd60(false);
                enemyFaction->SetUpResistArrestTimeStamp();
            }
            g_player3230778->lastCrime = crime;
            g_player3230778->playerFlags.attemptedYieldInCurrentCombat = false;
            GetProcess()->CallforHelpQueued(this, crime);
        }
    }

    if (!GetActorBase()->IsSimpleActor()) {
        std::int32_t relationshipRank = 0;
        if (killer) {
            relationshipRank = g_rankMap209a548[BGSRelationship::GetRelationshipRankIndex(killer->GetActorBase(), GetActorBase())];
        }
        const BGSKillActorEvent event(this, a_ref, GetCurrentLocation(), alarm ? 2 : 1, relationshipRank);
        BGSStoryEventManager::GetSingleton()->AddEvent(event);
    }
}
