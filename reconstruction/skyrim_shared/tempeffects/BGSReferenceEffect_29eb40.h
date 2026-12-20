// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESForm.h for TESForm.
// BGSReferenceEffect, BGSReferenceEffect::InitItemImpl, BGSReferenceEffect::~BGSReferenceEffect, BGSReferenceEffect::InitializeData, BGSReferenceEffect::ClearData, BGSReferenceEffect::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSReferenceEffect::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// artObject, effectShader, unknown30: GUESS(low)
// BGSArtObject, TESEffectShader: EXE_RTTI; the type descriptors the casts name, read from the image RTTI
// AddCompileIndex, GetFile, LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them on TESForm, declared here because the shared TESForm view has none
// SetInitialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); free function at 0x1e60b0 from the shared header skyrim_shared/forms/FreeFunction_1e60b0.h
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/forms/FreeFunction_1e60b0.h"

class BGSArtObject : public TESForm
{
public:
    virtual ~BGSArtObject();
};

class TESEffectShader : public TESForm
{
public:
    virtual ~TESEffectShader();
};

class BGSReferenceEffect : public TESForm
{
public:
    virtual ~BGSReferenceEffect() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl();  // compared: 0x29eb40  // slot 13

    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
    TESFile*        GetFile(std::int32_t a_idx = -1) const;
    static TESForm* LookupByID(std::uint32_t a_formID);

    BGSArtObject*    artObject;     // 20
    TESEffectShader* effectShader;  // 28
    std::uint8_t     unknown30[0x8];  // 30
};
static_assert(sizeof(BGSReferenceEffect) == 0x38, "BGSReferenceEffect size");
