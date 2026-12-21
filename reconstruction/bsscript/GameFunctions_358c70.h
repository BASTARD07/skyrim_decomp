// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Lock: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::Lock
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, REFR_LOCK, DoorTeleportData, ObjectRefHandle, BGSOpenCloseForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::SetAltered, TESObjectREFR::GetLock, REFR_LOCK::baseLevel, REFR_LOCK::SetLocked, DoorTeleportData::linkedDoor, BGSOpenCloseForm::SetOpenState, a_set, a_locked, a_ref, a_open, a_snap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SetAltered is virtual slot 0x24 of TESForm (RE/T/TESForm.h), baseLevel at 0x00 and linkedDoor at 0x00 (RE/E/ExtraLock.h, RE/E/ExtraTeleport.h)
// TESObjectREFR::AddLock: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the callee at 0x301160 so
// TESObjectREFR::HasAction: GUESS(low); named after the merged unit skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.cpp
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives the callee at RVA 0x301090
// TESObjectREFR::Function2df840, Function191c00: GUESS(low); a refresh run after the lock change and an update of the linked door
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged header skyrim_shared/refs/TESObjectREFR.h
// TESForm::unk08, TESForm::Slot01, TESForm::Slot02, TESForm::Slot03, TESForm::Slot04, TESForm::Slot05, TESForm::Slot06, TESForm::Slot07, TESForm::Slot08, TESForm::Slot09, TESForm::Slot0A, TESForm::Slot0B, TESForm::Slot0C, TESForm::Slot0D, TESForm::Slot0E, TESForm::Slot0F, TESForm::Slot10, TESForm::Slot11, TESForm::Slot12, TESForm::Slot13, TESForm::Slot14, TESForm::Slot15, TESForm::Slot16, TESForm::Slot17, TESForm::Slot18, TESForm::Slot19, TESForm::Slot1A, TESForm::Slot1B, TESForm::Slot1C, TESForm::Slot1D, TESForm::Slot1E, TESForm::Slot1F, TESForm::Slot20, TESForm::Slot21, TESForm::Slot22, TESForm::Slot23: GUESS(low); vtable padding up to slot 0x24
// a_action, a_door, a_flag, ObjectRefHandle::value, level, ownerLock, lock, data, log: GUESS(low)
// g_format183e318: GUESS(low); the message printed in console mode after locking
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void SetAltered(bool a_set);  // 24

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct REFR_LOCK
{
    void SetLocked(bool a_locked);  // compared callee: 0x180d30

    std::int8_t baseLevel;  // 00
};
static_assert(offsetof(REFR_LOCK, baseLevel) == 0x00, "REFR_LOCK::baseLevel offset");

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
};
static_assert(offsetof(DoorTeleportData, linkedDoor) == 0x00, "DoorTeleportData::linkedDoor offset");

class TESObjectREFR : public TESForm
{
public:
    bool              HasAction(std::uint32_t a_action);  // compared callee: 0x2e7a20
    REFR_LOCK*        GetLock();                          // compared callee: 0x301360
    REFR_LOCK*        AddLock();                          // compared callee: 0x301160
    void              Function2df840();                   // compared callee: 0x2df840
    DoorTeleportData* GetTeleportData();                  // compared callee: 0x301090
    const char*       GetReferenceName();                 // compared callee: 0x2f0b30
};

class BGSOpenCloseForm
{
public:
    static void SetOpenState(TESObjectREFR* a_ref, bool a_open, bool a_snap);  // compared callee: 0x1d9eb0
};

// Updates the door linked through a teleport with the given reference (a guess).
void Function191c00(const ObjectRefHandle& a_door, TESObjectREFR* a_ref, bool a_flag);  // compared callee: 0x191c00

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e318[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool Lock(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                     std::uint32_t& a_opcodeOffsetPtr);
};
