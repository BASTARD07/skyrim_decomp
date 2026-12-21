// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsActorAVictim: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsActorAVictim
// TESForm, TESObjectREFR, Actor, OBJ_REFR, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, data at 0x40 (RE/T/TESForm.h, RE/T/TESObjectREFR.h)
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged unit bsscript/Script_330e90.h declares it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// Script_tls_0x658: GUESS(low); a per-thread base object the actor's base is compared with, read as the victim
// g_format1837f78, g_format1837f90: GUESS(low); the messages for a victim and for a non-victim
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, TESObjectREFR::unk48, a_thisObj, a_param1, a_param2, a_result, actor, base, value, log: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

class TESBoundObject;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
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

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    const char* GetReferenceName() const;  // compared callee: 0x2f0b30

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
    std::uint8_t unk48[0x58];  // 48
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
};

extern __declspec(thread) TESBoundObject* Script_tls_0x658;
extern const char   g_format1837f78[];
extern const char   g_format1837f90[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool IsActorAVictim(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
