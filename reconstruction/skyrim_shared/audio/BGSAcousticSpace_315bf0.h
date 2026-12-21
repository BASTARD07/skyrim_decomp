// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; TestBit follows the docs/matching-cookbook.md rule 16 helper)
// BGSAcousticSpace::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObject, TESBoundObject, BGSAcousticSpace, BGSSoundDescriptorForm, TESRegion, BGSReverbParameters, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFormFlag: GUESS(low); a non-virtual TESForm helper at 0x1e60b0 called at the end of InitItemImpl (header-gap TESForm)
// BGSSoundDescriptorForm::Function559a10: GUESS(low); the sound-descriptor lookup at 0x559a10 that takes a form ID
// TestBit, unread08, formFlags, unread18, unknown20, loopingSound, soundRegion, reverbType: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

using FormID = std::uint32_t;

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void InitItemImpl();  // 13

    TESFile* GetFile(std::int32_t a_idx = -1) const;
    static void AddCompileIndex(FormID& a_id, TESFile* a_file);
    static TESForm* LookupByID(FormID a_formID);
    void SetFormFlag(bool a_set);

    std::uint8_t unread08[0x8];  // 08
    std::uint32_t formFlags;    // 10
    FormID formID;              // 14
    std::uint8_t unread18[0x8];  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formFlags) == 0x10, "form flags offset");

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BGSSoundDescriptorForm : public TESForm
{
public:
    static BGSSoundDescriptorForm* Function559a10(std::uint32_t a_id);
};

class TESRegion : public TESForm
{
};

class BGSReverbParameters : public TESForm
{
};

class BGSAcousticSpace : public TESBoundObject
{
public:
    void InitItemImpl() override;  // compared: 0x315bf0

    BGSSoundDescriptorForm* loopingSound;  // 30
    TESRegion* soundRegion;                // 38
    BGSReverbParameters* reverbType;       // 40
};
static_assert(sizeof(BGSAcousticSpace) == 0x48, "BGSAcousticSpace size");
static_assert(offsetof(BGSAcousticSpace, loopingSound) == 0x30, "looping sound offset");
static_assert(offsetof(BGSAcousticSpace, soundRegion) == 0x38, "sound region offset");
static_assert(offsetof(BGSAcousticSpace, reverbType) == 0x40, "reverb type offset");
