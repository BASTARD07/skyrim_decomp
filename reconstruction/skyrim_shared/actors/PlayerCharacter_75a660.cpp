// Source exposure: mixed (pinned image, project headers including community and CrashLogger declarations).
// Code origin: original reconstruction using the project's Actor and reference handle declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75a660 PlayerCharacter::Function75a660
// Adapted bodies: none
#include "PlayerCharacter_75a660.h"

// Handles payment of a faction bounty and optional confiscation of stolen items.
void PlayerCharacter::Function75a660(TESFaction* a_faction, bool a_delay, bool a_confiscate)
{
    if (!a_faction) {
        return;
    }
    if (auto* actor = ResolveFavorActor()) {
        SetDoingFavor(actor, false);
    }
    flagsBEB &= ~0x40;
    current = nullptr;
    currentProcess->SetFlag(false);

    // Resolve the speaker only for the duration of the event constructor.
    const unsigned amount = GetCrimeGoldValue(a_faction);
    const auto speaker = g_dialogue->speaker;
    CrimeEvent event(this, SpeakerPtr(speaker).get(), a_faction, amount);
    auto* events = CrimeEvents::Instance();
    const unsigned type = g_eventType;
    events->Dispatch(type, event);
    const unsigned payment = amount;
    CrimeListener::Instance()->Notify(payment);

    // The event handlers may have changed the amount due.
    Function68a930(nullptr, GetCrimeGoldValue(a_faction));
    faction = a_faction;
    if (DoGetMoveModeBits(0x200)) {
        g_controls->NotifyState(59, 2);
    }
    SetSneaking(false);
    UpdateCachedValueData();
    if (a_confiscate) {
        auto* inventory = GetChanges(extraList);
        if (faction->chest) {
            inventory->TakeItems(g_player, faction->chest, 0, true, false);
        }
    }
    ClearAllCrimeGold(faction);
    if (a_delay) {
        StopInteractingQuick(true);
        if (IsOnMount()) {
            Function6d3660(2);
        }
        flagsBEC |= 0x40;
    } else {
        ReleaseTracked();
    }
    g_processLists->StopCombatAndAlarmOnActor(this, false);
}
