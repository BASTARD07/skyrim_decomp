// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::CopySaves: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// BGSSaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit bsscript/ConsoleFunctions_375440.h
// g_saveLoadManager3223e60: GUESS(low); the save/load manager pointer, as in the merged unit bsscript/ConsoleFunctions_375440.h
// BGSSaveLoadManager::Function624ff0: GUESS(low); presumably copies the save files, the flag choosing between two modes, a guess from the command name
// _stricmp, a_lhs, a_rhs: GUESS(low); the C runtime import, declared as in the merged unit bscore/BSFixedString_eb1280.h
// g_emptyText1b58020: GUESS(low); existing tree spelling (bsscript/Script_342c80.h); the text the argument buffer starts with
// g_string183e2dc: GUESS(low); the argument value that selects the first mode
// a_flag, argument: GUESS(low)
#pragma once

#include "ConsoleFunctions.h"
#include "GameFunctions_36abf0.h"

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

class BGSSaveLoadManager
{
public:
    void Function624ff0(bool a_flag);  // compared callee: 0x624ff0
};

extern BGSSaveLoadManager* g_saveLoadManager3223e60;
extern const char          g_emptyText1b58020[];
extern const char          g_string183e2dc[];
