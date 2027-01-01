// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::RegisterPrefix: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::RegisterPrefix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// PrepareResourcePrefix: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger map gives 0xecf7d0 the name PrepareResourcePrefix_140C458E0; the address in the suffix is not this build's
// a_prefix, a_name, a_flags: GUESS(low); the second argument is a fixed string of the game and the third is zero here
// g_name17ff758, prefix, length, ok, kMaxPrefixLength, kSeparator: GUESS(low)
#pragma once

#include "ConsoleFunctions.h"
#include "GameFunctions_36abf0.h"

#include <cstddef>
#include <cstdint>

void PrepareResourcePrefix(const char* a_prefix, const char* a_name, std::uint32_t a_flags);  // compared callee: 0xecf7d0

extern const char g_name17ff758[];
