// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetStageDone: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the quest form type (RE/T/TESQuest.h)
// ConditionFunctions, ConditionFunctions::GetStageDone: GUESS(low); the owner and name the merged unit skyrim_shared/conditions/ConditionFunctions_332360.h uses for this callee
// quest, stage: GUESS(low)
#pragma once

#include "GameFunctions_36abf0.h"

#include <cstdint>

class TESQuest;

class ConditionFunctions
{
public:
    // The merged unit takes the stage as unsigned short; this caller passes it widened to a full parameter slot.
    static bool GetStageDone(TESObjectREFR*, TESQuest*, std::int64_t, double*);  // callee at 0x332360
};
