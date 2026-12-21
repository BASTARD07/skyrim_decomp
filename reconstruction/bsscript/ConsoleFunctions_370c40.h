// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ShowHeadTrackTarget: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::ShowHeadTrackTarget
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr: GUESS(low); named after the parameters of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// ExtraDataList::GetHeadingTargetRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names 0x163fd0 BSExtraDataList::GetHeadingTargetRefHandleId; the class is called ExtraDataList here as in the merged units
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/actors/Actor_3308c0.h uses the same name
// TESForm, TESObjectREFR, TESObjectREFR::extraList, Actor, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); extraList at 0x70; only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30, ExtraDataList::unk00: GUESS(low)
// g_format18409f0, g_format1840a08: GUESS(low); the formats the console lines are printed with
// ObjectRefHandle, ObjectRefHandlePtr: STANDIN GUESS(low); local names for the shared handle and smart pointer
// BSHandleRefObject, NiPointer, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/conditions/Script.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class ExtraDataList
{
public:
    ObjectRefHandle GetHeadingTargetRefHandleId() const;  // compared callee: 0x163fd0

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    const char* GetReferenceName() const;  // compared callee: 0x2f0b30

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

extern const char g_format18409f0[];
extern const char g_format1840a08[];

class ConsoleFunctions
{
public:
    static bool ShowHeadTrackTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                    std::uint32_t& a_opcodeOffsetPtr);
};
