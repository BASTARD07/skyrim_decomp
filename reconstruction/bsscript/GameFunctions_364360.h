// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::ResetQuest: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::ResetQuest
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// TESQuest, TESQuest::data, QUEST_DATA, QUEST_DATA::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0xD8 with flags at 0x4 (RE/T/TESQuest.h); only the members the compared code uses are declared
// QuestFlag, QuestFlag::kEnabled, QuestFlag::kStartsEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flag masks (RE/T/TESQuest.h)
// TESQuest::ResetQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryTeller, BGSStoryTeller::BeginStartUpQuest, BGSStoryTeller::BeginShutDownQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// g_storyTeller21a36e8: GUESS(low); the story teller pointer the merged unit unmapped/support/Obj382a30.h passes to 0x53aa50 as g_unk382a30_0
// a_quest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name CommonLibSSE-NG gives on BGSStoryTeller
// TESQuest::unk00, QUEST_DATA::unk00, quest, enabled, startsEnabled: GUESS(low)
#pragma once

#include "GameFunctions_36abf0.h"

#include <cstddef>
#include <cstdint>

enum class QuestFlag : std::uint16_t
{
    kEnabled = 1 << 0,
    kStartsEnabled = 1 << 4
};

struct QUEST_DATA
{
    std::uint8_t  unk00[0x4];  // 0
    std::uint16_t flags;       // 4
};

class TESQuest
{
public:
    void ResetQuest();  // compared callee: 0x3d1230

    std::uint8_t unk00[0xD8];  // 00
    QUEST_DATA   data;         // D8
};
static_assert(offsetof(TESQuest, data.flags) == 0xDC, "TESQuest::data.flags offset");

class BGSStoryTeller
{
public:
    void BeginStartUpQuest(TESQuest* a_quest);   // compared callee: 0x53aa50
    void BeginShutDownQuest(TESQuest* a_quest);  // compared callee: 0x53ab80
};

extern BGSStoryTeller* g_storyTeller21a36e8;
