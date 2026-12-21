// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsGreetingPlayer: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsGreetingPlayer
// AIProcess::IsGreetingPlayer: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names 0x6f5250 ActorProcess::IsGreetingPlayer; the class is called AIProcess here as in the merged units that declare Actor::currentProcess
// Actor::currentProcess, Actor::dialogueItemTarget, AIProcess, FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 and dialogueItemTarget at 0x100 for this runtime (the merged unit skyrim/ai/HandleOwner81f790_81f790.h has currentProcess at 0xF8), formType at 0x1A
// TESForm, TESObjectREFR, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESForm::unk1B, Actor::unk30, g_player3230778, a_thisObj, a_param1, a_param2, a_result: GUESS(low); the global as the merged unit ConditionFunctions_32ffc0.h names it
// g_format1838318: GUESS(low); the format the console line is printed with
// BSHandleRefObject, NiPointer, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle, ObjectRefHandle, ObjectRefHandlePtr: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleSmartPointer.h"
#include "Script.h"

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

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class AIProcess
{
public:
    bool IsGreetingPlayer() const;  // compared callee: 0x6f5250
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t    unk30[0xC8];         // 030
    AIProcess*      currentProcess;      // 0F8
    ObjectRefHandle dialogueItemTarget;  // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, dialogueItemTarget) == 0x100, "Actor::dialogueItemTarget offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
extern const char       g_format1838318[];

class ConditionFunctions
{
public:
    static bool IsGreetingPlayer(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
