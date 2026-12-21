// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetPathingTargetOffset: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetPathingTargetOffset
// TESForm, TESObjectREFR, Actor, Character, AIProcess, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, currentProcess at 0xF8 (RE/T/TESForm.h, RE/A/Actor.h, RE/N/NiPoint3.h)
// Character::Function6af250: CRASHLOGGER_PDB(59818@2026.10.24); as the merged unit skyrim/ai/BGSProcedureOrbit_477f70.h declares it; a state the offset is only read in when it is 0
// AIProcess::Function702ff0: GUESS(low); returns the process's pathing target offset, or a shared default; the merged unit unmapped/support/Obj702ff0.h holds the same address under a placeholder owner
// TESObjectREFR::AsCharacter: GUESS(low); a form-type checked cast to Character
// g_format1838f88, g_format1838fb0, g_format1838fd0, g_format1839000, g_format1839030: GUESS(low); the messages for a bad axis, the result, a busy actor, a non-actor and a missing reference
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unkA0, a_thisObj, a_param1, a_param2, a_result, actor, process, offset, axis: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class AIProcess
{
public:
    const NiPoint3* Function702ff0();  // compared callee: 0x702ff0
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Character;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as a Character when its form type says it is one, otherwise null.
    Character* AsCharacter() { return formType == FormType::ActorCharacter ? reinterpret_cast<Character*>(this) : nullptr; }

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x58];      // A0
    AIProcess*   currentProcess;   // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
public:
    std::int32_t Function6af250();  // compared callee: 0x6af250
};

extern const char g_format1838f88[];
extern const char g_format1838fb0[];
extern const char g_format1838fd0[];
extern const char g_format1839000[];
extern const char g_format1839030[];

class ConditionFunctions
{
public:
    static bool GetPathingTargetOffset(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
