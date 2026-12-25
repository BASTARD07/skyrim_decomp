// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; CrashLogger PDB names; the image's run-time type information).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_6_f2.cpp:151
// 0x538e50 BGSStoryManagerQuestNode::Function538e50
// Adapted bodies: BGSStoryManagerQuestNode::Function538e50 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSStoryManagerQuestNode_538e50.h"

// A quest is refused when this query already tried it, when it is busy, or when it still has to wait before it may run again.
bool BGSStoryManagerQuestNode::Function538e50(std::uint32_t a_queryID, std::uint32_t a_index)
{
    bool            canStart = true;
    TESQuest* const quest = quests.data[a_index];
    if (quest->lastVisitorID == a_queryID) {
        canStart = false;
    } else if (g_21a36e8->Function539830(quest)) {
        canStart = false;
    } else if (Function5382a0(quest) * kDaysPerHour > 0.0f) {
        const float lastRun = childrenLastRun.data[a_index];
        if (lastRun != 0.0f) {
            Calendar* const calendar = g_calendar21a05d0;
            const float     wait = Function5382a0(quest) * kDaysPerHour;
            if (calendar->GetGameDaysPassed() - lastRun < wait) {
                canStart = false;
                Calendar* const        clock = g_calendar21a05d0;
                BGSStoryManager* const manager = g_instance21a3700;
                const float            hours = Function5382a0(quest);
                manager->AddLogEntry(BGSStoryManager::WaitingForReset, nullptr, quest, this, false, clock->GetGameDaysPassed() - lastRun, hours);
            }
        }
    } else if (IsRunOnce(*quest) && childrenLastRun.data[a_index] > 0.0f) {
        canStart = false;
        g_instance21a3700->AddLogEntry(BGSStoryManager::RunOnce, nullptr, quest, this, false, 0.0f, 0.0f);
    }
    if ((flags.questFags & kDoAllBeforeRepeating) && childrenLastRun.data[a_index] > 0.0f) {
        canStart = false;
    }
    return canStart;
}
