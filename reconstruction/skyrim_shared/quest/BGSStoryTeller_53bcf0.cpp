// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x53bcf0 BGSStoryTeller::Function53bcf0
// CI hash: 0x53bcf0 ?Function53bcf0@BGSStoryTeller@@QEAAXXZ
// Adapted bodies: none.
#include "BGSStoryTeller_53bcf0.h"

namespace
{
// The change flag the save game is asked about.
constexpr std::uint32_t kQuestFlagsChange = 1 << 1;
}

// Starts the quests that are marked to start by themselves, unless the save game already changed their flags.
void BGSStoryTeller::Function53bcf0()
{
    const TESDataHandler* const dataHandler = g_dataHandler219ded8;
    for (auto it = dataHandler->quests.begin(); it != dataHandler->quests.end(); ++it) {
        TESQuest* const quest = *it;
        if (quest && quest->StartsEnabled() && !gBGSSaveLoadGame->GetChange(quest, kQuestFlagsChange)) {
            BGSStoryTeller* const teller = g_storyTeller;
            if (!teller->Function539830(quest) && quest->Function3d3d10(nullptr, nullptr, nullptr)) {
                teller->BeginStartUpQuest(quest);
            }
        }
    }
}
