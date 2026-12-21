// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilation names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetDefaultOpen: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::SetDefaultOpen
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, ExtraDataList, OBJECT_ACTION, BGSOpenCloseForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::AddChange, TESForm::RemoveChange, a_changeFlags, TESObjectREFR::extraList, OBJECT_ACTION::kOpenByDefault, TESObjectREFR::kOpenDefaultState, a_ref, a_open, a_snap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AddChange in vtable slot 0x0A, RemoveChange in slot 0x0B, extraList at 0x70 (RE/T/TESForm.h, RE/T/TESObjectREFR.h, RE/E/ExtraAction.h, RE/B/BGSOpenCloseForm.h)
// BGSOpenCloseForm::SetOpenState: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::HasAction: GUESS(low); the spelling of the merged unit skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.h for the forwarder at this address
// TESObjectREFR::Function2e7a40, TESObjectREFR::Function2e7ac0, gBGSSaveLoadGame: GUESS(low); as the merged units skyrim_shared/refs/TESObjectREFR_2e7a40.h and TESObjectREFR_2e7ac0.h name them; they set and clear action flags
// BGSSaveLoadGame, BGSSaveLoadGame::GetChange: SIBLING(fo4-private@1b765c70, author-permission); as the merged unit skyrim_shared/saveload/BGSSaveLoadGame.h declares them
// ExtraDataList::RemoveSavedAnimation: SIBLING(fo4-private@1b765c70, author-permission); as the merged unit skyrim_shared/extradata/ExtraDataList_164600.h declares it
// ExtraDataList::RemoveLastFinishedSequence: GUESS(low); the name the merged unit skyrim_shared/extradata/BSExtraDataList.h gives this address
// g_format183e5d8: GUESS(low); the format the parameter is printed with
// TESForm::unk08, TESObjectREFR::unk20, TESObjectREFR::unk78, ExtraDataList::unk00, Slot01 to Slot09, a_flags, a_changedForm, defaultOpen, wasOpen, isOpen, flag: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

enum class OBJECT_ACTION : std::uint32_t
{
    kOpenByDefault = 1 << 3
};

class ExtraDataList
{
public:
    void RemoveSavedAnimation();        // compared callee: 0x16ff80
    void RemoveLastFinishedSequence();  // compared callee: 0x16eda0

    std::uint8_t unk00[0x8];  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);     // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kOpenDefaultState = 1 << 22;

    bool HasAction(std::uint32_t a_flags) const;  // compared callee: 0x2e7a20
    void Function2e7a40(std::uint32_t a_flags);   // compared callee: 0x2e7a40
    void Function2e7ac0(std::uint32_t a_flags);   // compared callee: 0x2e7ac0

    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
    std::uint8_t  unk78[0x28];  // 78
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class BGSSaveLoadGame
{
public:
    bool GetChange(TESForm* a_changedForm, std::uint32_t a_flags) const;  // compared callee: 0x616dc0
};

class BGSOpenCloseForm
{
public:
    static void SetOpenState(TESObjectREFR* a_ref, bool a_open, bool a_snap);  // compared callee: 0x1d9eb0
};

extern BGSSaveLoadGame*           gBGSSaveLoadGame;
extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e5d8[];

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
    static bool SetDefaultOpen(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);
};
