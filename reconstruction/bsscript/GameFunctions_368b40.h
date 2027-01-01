// Source exposure: mixed (community declarations and sibling names through skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetFavorState: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter names from Script::ParseParameters
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared in bsscript/Script_344ca0.h
// TESForm, TESObjectREFR, Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h); a reference of that form type is a Character
// Character::Function687cd0: GUESS(low); callee at 0x687cd0, presumably sets the favor state from the flag
// character, favorState: GUESS(low)
#pragma once

#include "Script_344ca0.h"
#include "../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Character : public Actor
{
public:
    void Function687cd0(bool);  // callee at 0x687cd0
};
