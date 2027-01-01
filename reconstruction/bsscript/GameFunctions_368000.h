// Source exposure: mixed (community declarations and sibling names through skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PayCrimeGold: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter names from Script::ParseParameters
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared in bsscript/Script_344ca0.h
// TESForm, TESObjectREFR, Actor, Character, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h)
// Actor::PayFine, a_faction, a_goToJail, a_removeStolenItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual at slot 0xBB (RE/A/Actor.h)
// Character::GetCrimeFaction_1405DA660: CRASHLOGGER_PDB(59818@2026.10.24); the call at 0x67ea40 uses the inherited TESFaction* Actor::GetCrimeFaction() in skyrim_shared/actors/Actor_6d32c0.h
// Actor::GetCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// g_player3230778: GUESS(low); the player pointer at 0x3230778
// actor, faction, goToJail, removeStolenItems: GUESS(low)
#pragma once

#include "Script_344ca0.h"
#include "../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
