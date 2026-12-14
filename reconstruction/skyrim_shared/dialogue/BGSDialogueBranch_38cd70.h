// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSDialogueBranch, BGSDialogueBranch::InitItemImpl, BGSDialogueBranch::~BGSDialogueBranch, BGSDialogueBranch::InitializeData, BGSDialogueBranch::ClearData, BGSDialogueBranch::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// field28, field30, field38, formType: GUESS(low)
// GetCompileIndexForOwner38cd70, AddCompileIndex38cd70, LookupFormByID38cd70, FinishInitItem38cd70, ResolveFirst38cd70, TestBit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

struct ResolvedForm38
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
};

class BGSDialogueBranch : public TESForm
{
public:
    virtual ~BGSDialogueBranch() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl();  // compared: 0x38cd70  // slot 13

    std::uint8_t unk20[0x8];   // 20
    std::uint64_t field28;     // 28
    std::uint64_t field30;     // 30
    std::uint32_t field38;     // 38
    std::uint32_t unk3C;       // 3C
};
static_assert(sizeof(BGSDialogueBranch) == 0x40, "BGSDialogueBranch size");
