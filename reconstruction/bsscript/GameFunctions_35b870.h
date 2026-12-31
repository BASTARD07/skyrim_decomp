// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetForceSneak: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic so that the cast to Actor goes through the runtime type check; only the members the compared code uses are declared
// ActorState2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bit-fields the compared code uses are declared
// ActorState2::talkingToPlayer, ActorState2::forceRun, ActorState2::forceSneak, Actor::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bit-fields of ActorState2 (RE/A/ActorState.h), here at 0xCC of the actor in this build
// g_format183e578: GUESS(low); the format the console line is printed with
// Actor::unkA0, ActorState2::unk03, a_thisObj, a_result, actor: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

struct ActorState2
{
    std::uint32_t talkingToPlayer : 1;  // 0:00
    std::uint32_t forceRun : 1;         // 0:01
    std::uint32_t forceSneak : 1;       // 0:02
    std::uint32_t unk03 : 29;           // 0:03
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x2C];  // A0
    ActorState2  actorState2;  // CC
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e578[];

class GameFunctions
{
public:
    static bool GetForceSneak(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                              double& a_result, std::uint32_t&);
};
