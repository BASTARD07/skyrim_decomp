// Source exposure: mixed (community declarations and the contributor-owned pack; sibling decompilation code; sibling symbol-file names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStaticCollection, BGSStaticCollection::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formFlags, kInitialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// g_memoryContext_tls_0x768: SYMBOLS(fo4-pdb)
// InitModelComponent, SetInitialized: GUESS(low); callees declared without bodies, the compare binds each call by position
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the bit-test helper is close to the sibling helper (tools/check_origin.py similarity 0.82)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/forms/FreeFunction_1e60b0.h"
#include "bscore/AutoMemContext.h"

class BGSStaticCollection;

void InitModelComponent(void* a_sub, BGSStaticCollection* a_owner);  // RVA 0x1ed110

class BGSStaticCollection : public TESForm
{
public:
    virtual void InitItemImpl();  // compared: 0x266d70

    std::uint8_t unk20[0x10];  // 20
    std::uint8_t unk30[0x38];  // 30
};
static_assert(sizeof(BGSStaticCollection) == 0x68, "BGSStaticCollection size");
static_assert(offsetof(BGSStaticCollection, unk30) == 0x30, "init sub-object offset");
