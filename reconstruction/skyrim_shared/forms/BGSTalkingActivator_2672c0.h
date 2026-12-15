// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTalkingActivator, BGSTalkingActivator::InitItemImpl, TESObjectACTI, TESObjectACTI::InitItemImpl, BGSVoiceType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTalkingActivator::tempRef, BGSTalkingActivator::voiceType: CRASHLOGGER_PDB(59818@2026.10.24)
// AddCompileIndex, GetFile, LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them on TESForm, declared here because TESForm.h has none
// SetFormFlag: GUESS(low); a helper at 0x1e60b0
// unk30: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESBoundAnimObject.h"

class TESObjectACTI : public TESBoundAnimObject
{
public:
    virtual void InitItemImpl();  // 13 (defined elsewhere)

    std::uint8_t unk30[0x98];  // 30
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class BGSVoiceType : public TESForm
{
};

class BGSTalkingActivator : public TESObjectACTI
{
public:
    virtual void InitItemImpl();  // compared: 0x2672c0  // slot 13

    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
    TESFile*        GetFile(std::int32_t a_idx = -1) const;
    static TESForm* LookupByID(std::uint32_t a_formID);
    void            SetFormFlag(bool a_set);

    TESObjectREFR* tempRef;     // C8
    BGSVoiceType*  voiceType;   // D0
};
static_assert(offsetof(BGSTalkingActivator, tempRef) == 0xC8, "tempRef offset");
static_assert(offsetof(BGSTalkingActivator, voiceType) == 0xD0, "voiceType offset");
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator size");
