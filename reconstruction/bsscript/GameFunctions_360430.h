// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::AddNote: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); empty, only the bases of the player reference
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// BGSNote: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// PlayerCharacter::Function757470, a_note, a_showMessage: GUESS(low); presumably adds the note to the player, given whether the console mode is on
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
// Script_tls_0x600: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag)
// note: GUESS(low)
#pragma once

#include "GameFunctions_36abf0.h"

#include <cstdint>
#include "Actor_6c5220.h"

class BGSNote;

class PlayerCharacter : public Actor
{
public:
    void Function757470(BGSNote* a_note, bool a_showMessage);  // compared callee: 0x757470
};

extern PlayerCharacter*        g_player3230778;
extern __declspec(thread) bool Script_tls_0x600;
