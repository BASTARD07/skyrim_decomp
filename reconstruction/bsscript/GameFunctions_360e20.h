// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetCellImageSpace: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// TESImageSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image-space form type (RE/T/TESImageSpace.h)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// TESObjectCELL::Function2bf3d0: GUESS(low); the name the merged unit skyrim_shared/world/TESObjectCELL_2bf3d0.h uses; presumably stores the image space in the cell's extra data
// cell, imageSpace: GUESS(low)
#pragma once

#include "GameFunctions_36abf0.h"

#include <cstdint>

class TESImageSpace;

class TESObjectCELL
{
public:
    // The merged unit declares this callee without the image-space parameter it forwards to the extra data list.
    void Function2bf3d0(TESImageSpace*);  // callee at 0x2bf3d0
};
