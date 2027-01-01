// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetTalkedToPCParam: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter names from Script::ParseParameters
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the ScriptData pointer signature in Script_344ca0.h
// ConditionFunctions: GUESS(low); a static container for condition checks
// ConditionFunctions::GetTalkedToPCParam: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetTalkedToPCParam
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// actor: GUESS(low)
#pragma once

#include <cstdint>

#include "Script_344ca0.h"

class TESForm;

class ConditionFunctions
{
public:
    static bool GetTalkedToPCParam(TESObjectREFR*, void*, void*, double&);  // compared callee: 0x332000
};
