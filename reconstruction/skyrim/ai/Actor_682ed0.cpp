// Source exposure: mixed (the pinned image listing; a public Fallout 4 sibling body and names; community declarations; CrashLogger PDB names; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the class shapes follow the merged skyrim/ai/Actor_681de0.h and skyrim/ai/Actor_683c70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::AttackAlarm, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_3_f4.cpp:550 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_3_f4.cpp:550
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// visitor: GUESS(low)
// 0x682ed0 Actor::AttackAlarm
// CI hash: 0x682ed0 ?AttackAlarm@Actor@@QEAAXPEAV1@_NH@Z
#include "Actor_682ed0.h"

// Records an attack on this actor, lets it raise the alarm, and tells those near who can answer it.
void Actor::AttackAlarm(Actor* a_attacker, bool a_minor, std::int32_t a_aggression)
{
    if (!GetProcess()) {
        return;
    }
    TESFaction* victimFaction = GetCrimeFaction();
    if (Function6cc8f0()) {
        return;
    }
    if (a_attacker == g_player3230778.get() && !g_player3230778->playerFlags.unk4_2) {
        return;
    }
    if (Function6c8d10() && a_attacker && a_attacker->Function6c8d10()) {
        return;
    }
    // NOTE: original: the line above allows for no attacker at all, the lines from here on do not.
    if (a_attacker->IsGuard()) {
        return;
    }
    if (GetShouldAttackActor(a_attacker, a_aggression, 0)) {
        return;
    }

    if (IgnoresCrime(CRIME_TYPE::kAttack, a_attacker, this, victimFaction ? victimFaction->crimeValues.assaultCrimeGold : 0)) {
        if (a_attacker == g_player3230778.get() && GetDetectionCalculatedValue(a_attacker, DETECTION_PRIORITY::kNormal) > 0) {
            SetAngryWithPlayerFlag(true);
        }
        return;
    }

    Crime* const crime = new Crime(CRIME_TYPE::kAttack, TESObjectREFR::GetHandle(this), ActorHandles::GetHandle(a_attacker), nullptr, 0, nullptr);
    ++g_player3230778->assaultCount;

    bool reported = false;
    bool alarm = false;
    crime->crimeFaction = victimFaction;
    if (IsAliveOrNone6be290(ActorRefPtr(crime->GetCriminal()))) {
        ResponderArray682ed0                        responders;
        FindActorsToRespondToCrimeinHighListVisitor visitor(&responders, crime);
        g_processLists219e570->ForHighProcessArray(visitor);

        TESFaction* sharedFaction = nullptr;
        bool        guardAnswers = false;
        for (std::uint32_t i = 0; i < responders.QSize(); ++i) {
            ActorHandle       handle = responders[i];
            const ActorRefPtr responder(handle);
            if (responder && responder.get() != this && responder->GetDetectionCalculatedValue(a_attacker, DETECTION_PRIORITY::kNormal) > 0) {
                reported = reported || responder->IsGuard();
                crime->AddActorToKnowList(responders[i]);
                responder->GetProcess()->SetCrimeToReactTo(crime);
                if (!responder->GetShouldAttackActor(this, -1) && responder->IsInSharedCrimeFaction(victimFaction) &&
                    responder->GetDetectionCalculatedValue(g_player3230778.get(), DETECTION_PRIORITY::kNormal) > 0) {
                    alarm = true;
                    // Charged is the faction of a guard who comes before any other such witness, of several guards the last; without one, the faction of the first other witness.
                    TESFaction* const ownFaction = responder->GetCrimeFaction();
                    if (!sharedFaction && ownFaction && victimFaction != ownFaction && ownFaction->crimeValues.assaultCrimeGold > 0) {
                        if (responder->IsGuard()) {
                            victimFaction = responder->GetCrimeFaction();
                            crime->crimeFaction = victimFaction;
                            guardAnswers = true;
                        } else {
                            sharedFaction = responder->GetCrimeFaction();
                        }
                    }
                }
            }
        }
        if (sharedFaction && !guardAnswers) {
            crime->crimeFaction = sharedFaction;
        }
    }

    const ObjectRefPtr victim(crime->GetVictim());
    const ActorRefPtr  criminal(crime->GetCriminal());
    g_processLists219e570->AddCrime781c50(crime);
    SayCrimeDialogue(CRIME_TYPE::kAttack, criminal.get(), victim.get(), 0x2A);

    if (alarm || (!IsDead(true) && GetDetectionCalculatedValue(criminal.get(), DETECTION_PRIORITY::kNormal) > 0)) {
        ReportCrime69d730(crime);
        reported = true;
        if (a_attacker == g_player3230778.get()) {
            SetAngryWithPlayerFlag(true);
            crime->AddActorToKnowList(GetActorHandle687400());
            extraList.AddToPlayerCrimeList(crime, g_calendar21a05d0->GetHour());
            if (TESFaction* const enemyFaction = crime->crimeFaction) {
                enemyFaction->SetPlayerEnemy(true);
                g_player3230778->GetProcess()->SetEndAlarm(false);
                g_player3230778->GetProcess()->Function6fdd60(false);
                enemyFaction->SetUpResistArrestTimeStamp();
            }
            g_player3230778->lastCrime = crime;
            g_player3230778->playerFlags.attemptedYieldInCurrentCombat = false;
            Event_6bf270 event;
            GetEventSource6c0cc0()->SendEvent(&event);
        }
        if (crime->crimeFaction) {
            GetProcess()->CallforHelpQueued(this, crime);
        }
    }

    if (!GetActorBase()->IsSimpleActor()) {
        const AssaultStoryEvent52fd80 event(this, a_attacker, GetCurrentLocation(), reported);
        BGSStoryEventManager::GetSingleton()->AddEvent(event);
    }

    if (!a_minor) {
        Function69c930(1);
    } else {
        Function69c810(1);
    }
}
