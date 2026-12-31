// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::TriggerScreenBlood: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// Obj24cc20: STANDIN GUESS(low); the object whose member the command calls; only that member is declared
// Obj24cc20::Function24cc20, a_count, a_arg2, a_arg3: GUESS(low); presumably adds the given number of blood splatters to the screen, the other two arguments are unknown
// g_obj31a5000: GUESS(low); the object the command adds the screen blood through
// count: GUESS(low)
#pragma once

#include "GameFunctions_36abf0.h"

#include <cstdint>

class Obj24cc20
{
public:
    void Function24cc20(std::int32_t a_count, float a_arg2, std::uint32_t a_arg3);  // compared callee: 0x24cc20
};

extern Obj24cc20* g_obj31a5000;
