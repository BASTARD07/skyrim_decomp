// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectSTAT, TESObjectSTAT::InitItemImpl, TESObjectSTAT::data, TESObjectSTATData, TESObjectSTATData::materialThresholdAngle, TESObjectSTATData::materialObj, TESObjectSTATData::flags, TESModelTextureSwap, TESObject, TESBoundObject, BGSMaterialObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMaterialObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named FormType::MaterialObject (0x7E) in NG
// AddCompileIndex, GetFile, LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them on TESForm, declared here because TESForm.h has none
// SetFormFlag, InitSwaps, unk20, unk08, unk04, unk14: GUESS(low); SetFormFlag is a helper at 0x1e60b0, InitSwaps a TESModelTextureSwap helper at 0x1ed110
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm.h"

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    void InitSwaps(TESForm* a_owner);

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSMaterialObject : public TESForm
{
};

constexpr FormType kMaterialObject = static_cast<FormType>(0x7E);

struct TESObjectSTATData
{
    float              materialThresholdAngle;  // 00
    std::uint32_t      unk04;                   // 04
    BGSMaterialObject* materialObj;             // 08
    std::uint32_t      flags;                   // 10
    std::uint32_t      unk14;                   // 14
};
static_assert(sizeof(TESObjectSTATData) == 0x18, "TESObjectSTATData size");

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    virtual void InitItemImpl();  // compared: 0x287850  // slot 13

    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
    TESFile*        GetFile(std::int32_t a_idx = -1) const;
    static TESForm* LookupByID(std::uint32_t a_formID);
    void            SetFormFlag(bool a_set);

    TESObjectSTATData data;  // 68
};
static_assert(offsetof(TESObjectSTAT, data) == 0x68, "data offset");
static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT size");
