// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Activate: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::Activate
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::formFlags, TESForm::RecordFlags::kDisabled, TESObjectREFR::ActivateRef, a_activator, a_arg2, a_object, a_count, a_defaultProcessingOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formFlags at 0x10 (RE/T/TESForm.h, RE/T/TESObjectREFR.h); CrashLogger names the callee at 0x2f11b0 TESObjectREFR::Activate
// TESForm::kDisabledBit: GUESS(low); the bit number of CommonLibSSE-NG's RecordFlags::kDisabled
// TESObjectREFR::Function2e7a40, TESObjectREFR::Function2e7ac0: GUESS(low); declared as in the merged units skyrim_shared/refs/TESObjectREFR_2e7a40.h and TESObjectREFR_2e7ac0.h (set and clear reference flags, a guess)
// TESObjectREFR::HasAction: GUESS(low); the spelling of the merged unit skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.h for the forwarder at this address
// TESObjectREFR::Function2e7b50: GUESS(low); the reference's default activator, a guess
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Script_tls_0x660: GUESS(low); a thread-local activation nesting depth
// kMaxActivateDepth: GUESS(low); the deepest nesting the command still activates at
// g_player3230778: GUESS(low); named as in the merged unit bsscript/Actor_6abc00.h
// TESForm::unk08, TESForm::unk14, a_flags, a_bit, activator, immediate, hadFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    static constexpr std::uint32_t kDisabledBit = 11;

    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

class TESObjectREFR : public TESForm
{
public:
    bool           HasAction(std::uint32_t a_flags) const;  // compared callee: 0x2e7a20
    void           Function2e7a40(std::uint32_t a_flags);        // compared callee: 0x2e7a40
    void           Function2e7ac0(std::uint32_t a_flags);        // compared callee: 0x2e7ac0
    TESObjectREFR* Function2e7b50() const;                       // compared callee: 0x2e7b50
    bool           ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count,
                               bool a_defaultProcessingOnly);  // compared callee: 0x2f11b0
};

constexpr std::uint32_t kMaxActivateDepth = 5;

extern TESObjectREFR*                   g_player3230778;
extern __declspec(thread) std::uint32_t Script_tls_0x660;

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
    static bool Activate(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);
};
