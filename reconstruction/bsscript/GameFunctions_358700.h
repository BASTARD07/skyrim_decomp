// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PickIdle: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::PickIdle
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr: GUESS(low); named after the parameters of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Actor::currentProcess, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 for this runtime, as in the merged unit skyrim/ai/HandleOwner81f790_81f790.h
// AIProcess::Function6e9700: GUESS(low); the merged unit skyrim_shared/actors/Character_67f470.h uses the same name and returns the handle by value
// ShutdownTarget21a05f0, g_shutdownTarget21a05f0: GUESS(low); the merged unit bsmain/TES_1a9660.h uses the same names for the object at 0x21a05f0
// ShutdownTarget21a05f0::Function3b91d0, a_actor, a_target, a_arg3: GUESS(low); provisional name, purpose unknown
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, Actor::unk30: GUESS(low)
// ObjectRefHandle, ObjectRefHandlePtr: STANDIN GUESS(low); local names for the shared handle and smart pointer
// BSHandleRefObject, NiPointer, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

struct SCRIPT_PARAMETER;
class Script;
class ScriptData;
class ScriptLocals;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class AIProcess
{
public:
    ObjectRefHandle Function6e9700();  // compared callee: 0x6e9700
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk30[0xC8];      // 30
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class ShutdownTarget21a05f0
{
public:
    void* Function3b91d0(Actor* a_actor, TESObjectREFR* a_target, void* a_arg3);  // compared callee: 0x3b91d0
};

extern ShutdownTarget21a05f0* g_shutdownTarget21a05f0;

class GameFunctions
{
public:
    static bool PickIdle(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);
};
