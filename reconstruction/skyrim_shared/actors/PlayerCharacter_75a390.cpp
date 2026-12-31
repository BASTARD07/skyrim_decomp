// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_5_o2.cpp:71
// 0x75a390 PlayerCharacter::ServePrisonTime
// Adapted bodies: PlayerCharacter::ServePrisonTime from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_5_o2.cpp:71 (CC0-1.0)
#include "PlayerCharacter_75a390.h"

// Two states of the source file of the player; the code at 0x7415a0 reads both when the rest is over.
static bool s_restInterrupted3244c85;  // data at 0x3244c85
static bool s_restFinished20b7468;  // data at 0x20b7468

// Tells that a wait of a_hours starts, then sets the seconds left to wait.
inline void PlayerCharacter::PassTime(std::int32_t a_hours)
{
    if (g_saveOnWait20bc7a0.data.b) {
        g_saveLoadManager3223e60->Function623160();
    }

    const float startTime = g_calendar21a05d0->GetGameDaysPassed();
    ScriptEventSourceHolder* events = GetScriptEventSourceHolder();
    const TESWaitStartEvent event = { startTime, startTime + static_cast<float>(a_hours) / kHoursPerDay };
    events->waitStartSource.SendEvent(&event);

    s_restInterrupted3244c85 = false;
    s_restFinished20b7468 = false;
    const std::int32_t seconds = a_hours * kSecondsPerHour;
    sleepSeconds = seconds < 0 ? 0 : seconds;
    playerFlags.sleeping = sleepSeconds != 0;
}

// Shows the loading menu first; once it is open, reports the served sentence, lets its days pass, gives the player's things back and leads the player out.
void PlayerCharacter::ServePrisonTime()
{
    if (currentPrisonFaction) {
        BGSLocation* location = nullptr;
        if (currentPrisonFaction->crimeData.factionJailMarker) {
            location = currentPrisonFaction->crimeData.factionJailMarker->GetCurrentLocation();
        }

        if (!playerFlags.servingJailTime && !g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->loadingMenu)) {
            if (!location) {
                location = g_player3230778->GetCurrentLocation();
            }
            Main::ToggleLoadingMenu(true, location, false, true);
            playerFlags.servingJailTime = true;
        } else {
            playerFlags.servingJailTime = false;

            const std::uint32_t crimeGold = GetCrimeGoldValue(currentPrisonFaction);
            BGSServedTime served(crimeGold, currentPrisonFaction, location, jailSentence);
            BGSStoryEventManager::GetSingleton()->AddEvent(served);

            DaysJailed::Event::SendNotice(jailSentence);

            PassTime(jailSentence * kHoursPerDay);
            if (skills) {
                skills->Function78e5a0(crimeGold);
            }

            // The text is written but not read here.
            char text[kTextSize];
            BSsprintf(text, sizeof(text), g_lineEnd1b580c4);

            Sky::GetSingleton()->flags &= ~Sky::kUnkFlag5;
            bool waiting;
            do {
                waiting = sleepSeconds != 0;
                if (waiting) {
                    g_player3230778->AdvanceSleepWaitTick();
                }
            } while (waiting);
            Sky::GetSingleton()->flags |= Sky::kUnkFlag5;

            TESObjectREFR* container = currentPrisonFaction->crimeData.factionPlayerInventoryContainer;
            if (container) {
                InventoryChanges* changes = container->extraList.GetInventoryChanges();
                if (changes) {
                    changes->Function23b540(container, g_player3230778);
                    extraList.GetInventoryChanges()->Function238290(this);
                }
            }

            Function75aa50(true);
            g_player3230778->currentProcess->EndAlarm(false);
        }
    }
}
