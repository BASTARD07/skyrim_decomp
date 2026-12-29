// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; names of momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names taken from merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSQuestInstanceText, GetFullNameFormIDForAlias, apAlias, apQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; named as in the merged BGSQuestInstanceText_399b70.h
// TESForm, TESForm::formID, TESForm::formType, TESNPC, TESNPC::actorData, TESActorBaseData, TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, TESQuest, TESQuest::CreateRefHandleByAliasID, BGSBaseAlias, BGSBaseAlias::aliasID, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what this function reads is declared
// ExtraDataList::GetLeveledNPC, TESQuest::FindAliasData: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function1696a0, TESObjectREFR::baseForm, TESObjectREFR::IsLeveled, TESActorBaseData::GetTemplateUseFlag, TESActorBaseData::GetBaseTemplate, BGSBaseAlias::GetTypeString, Slot00, Slot01, Slot02, AliasTypeName_399800, text, g_refAliasName31e0290, kNpcFormType, kTemplateUseBaseData, AliasData_399800, unk*: GUESS(low)
// RefPtr17ebe0: GUESS(low); a local name for the shared smart pointer
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[2];    // 18
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[5];    // 1B
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESActorBaseData
{
public:
    // guess: the parts that an actor can take from its template.
    static constexpr int kTemplateUseBaseData = 7;

    bool     GetTemplateUseFlag(int a_flag);  // callee at 0x1dcaf0
    TESForm* GetBaseTemplate();               // callee at 0x1dcb20

    std::uint8_t unk00[0x10];  // 00
};

class TESNPC : public TESForm
{
public:
    std::uint8_t     unk20[0x10];  // 20
    TESActorBaseData actorData;    // 30
};
static_assert(offsetof(TESNPC, actorData) == 0x30, "TESNPC::actorData offset");

class ExtraDataList
{
public:
    TESNPC* GetLeveledNPC();   // callee at 0x169670
    TESNPC* Function1696a0();  // callee at 0x1696a0

    std::uint8_t unk00[8];  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool IsLeveled();  // callee at 0x301630

    std::uint8_t  unk30[0x10];  // 30
    TESForm*      baseForm;     // 40
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, baseForm) == 0x40, "TESObjectREFR::baseForm offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

constexpr std::uint8_t kNpcFormType = 0x2B;

// What a quest keeps for an alias that is not a reference; other merged units take it for a location.
struct AliasData_399800
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(AliasData_399800, formID) == 0x14, "AliasData_399800::formID offset");

class TESQuest
{
public:
    ObjectRefHandle&  CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID) const;  // callee at 0x3d8590
    AliasData_399800* FindAliasData(std::uint32_t a_aliasID) const;                                        // callee at 0x3d8610
};

// The interned name of a kind of alias.
struct AliasTypeName_399800
{
    const char* text;  // 00
};

extern const char* g_refAliasName31e0290;  // data at 0x31e0290, guess: the name of a reference alias

class BGSBaseAlias
{
public:
    virtual void                        Slot00();               // 00
    virtual void                        Slot01();               // 01
    virtual void                        Slot02();               // 02
    virtual const AliasTypeName_399800& GetTypeString() const;  // 03

    std::uint8_t  unk08[0x10];  // 08
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "BGSBaseAlias::aliasID offset");

class BGSQuestInstanceText
{
public:
    static std::uint32_t GetFullNameFormIDForAlias(const BGSBaseAlias* apAlias, const TESQuest* apQuest);  // compared: 0x399800
};
