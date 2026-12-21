// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::DismountActor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::DismountActor
// Actor::Dismount: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the callee at 0x6ac260 Actor::Dismount
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, Actor, ExtraDataList, BSReadWriteLock, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::extraList, Actor::boolFlags, Actor::BOOL_FLAGS::kIsAMount, ExtraDataType, kInteraction, LockForRead, UnlockForRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, extraList at 0x70, boolFlags at 0x204 in this build's layout
// ExtraDataList::Function1573e0: GUESS(low); named as in the merged unit skyrim/camera/PlayerCamera_8fb5a0.h (an unlocked extra-data type test)
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// Actor::kIsAMountBit: GUESS(low); the bit number of CommonLibSSE-NG's BOOL_FLAGS::kIsAMount
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// g_format183f338, g_format183f358, g_format183f378, g_format183f398: GUESS(low); the messages for an actor that cannot dismount, for a reference that is not an actor, for a missing reference and for a failed dismount
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, TESObjectREFR::unk90, ExtraDataList::storage, BSReadWriteLock::storage, BSReadLockGuard::lock, Actor::unkA0, a_flags, a_bit, a_extraType, rider, riding, list, dismounted, guard: GUESS(low)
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

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BSReadWriteLock
{
public:
    void LockForRead();    // compared callee: 0xce3250
    void UnlockForRead();  // compared callee: 0xce3510

    std::uint32_t storage[2];
};

// Holds a read lock for its lifetime.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;
};

enum ExtraDataType : std::uint32_t
{
    kInteraction = 0xA9
};

class ExtraDataList
{
public:
    bool Function1573e0(std::uint32_t a_extraType) const;  // compared callee: 0x1573e0

    std::uint64_t   storage[3];  // 00
    BSReadWriteLock lock;        // 18
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "ExtraDataList::lock offset");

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

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
    std::uint8_t  unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kIsAMountBit = 1;

    bool Dismount();  // compared callee: 0x6ac260

    std::uint8_t  unkA0[0x164];  // A0
    std::uint32_t boolFlags;     // 204
};
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183f338[];
extern const char                g_format183f358[];
extern const char                g_format183f378[];
extern const char                g_format183f398[];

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
    static bool DismountActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);
};
