// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::StartQuest: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// TESForm, TESQuest, TESQuest::eventID, QuestEvent, QuestEvent::kNone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; eventID at 0xE0
// TESQuest::EnsureQuestStarted: CRASHLOGGER_PDB(59818@2026.10.24)
// a_result, a_startNow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names CommonLibSSE-NG gives TESQuest::EnsureQuestStarted
// TESForm::unk00, TESQuest::unk20, quest, started: GUESS(low)
#pragma once

#include "GameFunctions_36abf0.h"

#include <cstddef>
#include <cstdint>

enum class QuestEvent : std::uint32_t
{
    kNone = static_cast<std::uint32_t>(-1)
};

class TESForm
{
public:
    std::uint8_t unk00[0x20];  // 00
};

class TESQuest : public TESForm
{
public:
    bool EnsureQuestStarted(bool& a_result, bool a_startNow);  // callee at 0x3d0cb0

    std::uint8_t unk20[0xC0];  // 20
    QuestEvent   eventID;      // E0
};
static_assert(offsetof(TESQuest, eventID) == 0xE0, "TESQuest::eventID offset");
