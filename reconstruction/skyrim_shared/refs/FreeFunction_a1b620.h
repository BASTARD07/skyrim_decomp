// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// TESQuest, TESQuest::CreateRefHandleByAliasID, BGSBaseAlias, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSRefAlias: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBaseAlias::unk00, Functiona1b620, a_vm, a_stackID, a_alias: GUESS(low); no direct caller; the first two arguments are never read
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);
};

class BGSBaseAlias
{
public:
    std::uint8_t  unk00[0x10];  // 00
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "BGSBaseAlias aliasID offset");

class BGSRefAlias : public BGSBaseAlias
{
};

TESObjectREFR* Functiona1b620(void* a_vm, std::uint32_t a_stackID, BGSRefAlias* a_alias);
