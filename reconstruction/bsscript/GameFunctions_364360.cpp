// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364360 GameFunctions::ResetQuest
// Adapted bodies: none
#include "GameFunctions_364360.h"

// Reads a quest and resets it. When the reset leaves it running while it should not start enabled, or stopped
// while it should, the story teller starts it up or shuts it down.
bool GameFunctions::ResetQuest(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest* quest = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest)) {
        return false;
    }
    if (quest) {
        quest->ResetQuest();
        const bool enabled = (quest->data.flags & static_cast<std::uint16_t>(QuestFlag::kEnabled)) != 0;
        const bool startsEnabled = (quest->data.flags & static_cast<std::uint16_t>(QuestFlag::kStartsEnabled)) != 0;
        if (enabled != startsEnabled) {
            if (startsEnabled) {
                g_storyTeller21a36e8->BeginStartUpQuest(quest);
            } else {
                g_storyTeller21a36e8->BeginShutDownQuest(quest);
            }
        }
    }
    return true;
}
