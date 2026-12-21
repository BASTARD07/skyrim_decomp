// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetFriendHit: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetFriendHit
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::extraList, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, extraList at 0x70 (RE/T/TESObjectREFR.h)
// TESForm, TESObjectREFR, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function163df0: GUESS(low); the merged unit skyrim_shared/extradata/ExtraDataList_163df0.h uses the same name; here it returns the count the function reports
// g_player3230778: GUESS(low); the player pointer
// g_format1837ea0: GUESS(low); the format the console line is printed with
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, ExtraDataList::unk00, a_thisObj, a_param1, a_param2, a_result, player: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    const char* GetFullName() const;  // compared callee: 0x1e8460

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ExtraDataList
{
public:
    std::int32_t Function163df0();  // compared callee: 0x163df0

    std::uint8_t unk00[0x18];  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
extern const char       g_format1837ea0[];

class ConditionFunctions
{
public:
    static bool GetFriendHit(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
