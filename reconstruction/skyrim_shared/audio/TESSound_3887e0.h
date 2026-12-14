// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESBoundAnimObject.h for TESBoundAnimObject.
// TESSound, TESSound::InitItemImpl, TESSound::~TESSound, TESSound::InitializeData, TESSound::Load, TESSound::SetFormEditorID, TESSound::UnClone3D, TESSound::Clone3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// descriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm, BSISoundDescriptor: STANDIN GUESS(low); minimal polymorphic view for the dynamic cast
// AddCompileIndex, GetFile, LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them on TESForm, declared here because TESForm.h has none (header-gap TESForm)
// SetFormFlag: GUESS(low); a non-virtual TESForm helper at 0x1e60b0 called at the end of InitItemImpl (header-gap TESForm)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESBoundAnimObject.h"

class NiAVObject;
class TESFile;

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class TESSound : public TESBoundAnimObject
{
public:
    virtual ~TESSound() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl();  // compared: 0x3887e0  // slot 13
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual void UnClone3D(TESObjectREFR* a_ref) ;  // 41
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref) ;  // 4A

    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
    TESFile*        GetFile(std::int32_t a_idx = -1) const;
    static TESForm* LookupByID(std::uint32_t a_formID);
    void            SetFormFlag(bool a_set);

    BGSSoundDescriptorForm* descriptor;  // 30
};
static_assert(sizeof(TESSound) == 0x38, "TESSound size");
