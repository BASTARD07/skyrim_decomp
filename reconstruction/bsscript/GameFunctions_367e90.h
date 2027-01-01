// Source exposure: mixed (community declarations and sibling names through skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::ModCrimeGold: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter names from Script::ParseParameters
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared in bsscript/Script_344ca0.h
// TESForm, TESFullName, TESFaction, TESObjectREFR, Actor, Character, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESFaction derives from TESForm and TESFullName at 0x20 (RE/T/TESFaction.h)
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h)
// TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x04 and 0x05 (RE/T/TESFullName.h)
// Actor::SetCrimeGoldValue, Actor::ModCrimeGoldValue, Actor::RemoveCrimeGoldValue, Actor::GetCrimeGoldValue, a_faction, a_violent, a_amount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0xB5 to 0xB8 of Actor (RE/A/Actor.h)
// Character::GetCrimeFaction_1405DA660: CRASHLOGGER_PDB(59818@2026.10.24); the call at 0x67ea40 uses the inherited TESFaction* Actor::GetCrimeFaction() in skyrim_shared/actors/Actor_6d32c0.h
// Actor::GetCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// TESFullName::Slot01 to TESFullName::Slot03: GUESS(low); the first three slots after the TESFullName destructor
// g_player3230778: GUESS(low); the player pointer at 0x3230778
// g_format183edd0: GUESS(low); the message that names the faction and the player crime gold after changing it
// amount, violent, isViolent, faction, actor, log: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include "Script_344ca0.h"
#include "../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05
};

class TESFaction : public TESForm, public TESFullName
{
};

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_format183edd0[];

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
