// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundDescriptor, BSISoundDescriptor, BGSSoundCategory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function329eb0, category, unk10, GetFileForForm, AddCompileIndexTo, LookupFormByID: GUESS(low); the first resolves the stored category form ID and initialises it; the three callees are TESForm helpers at 0x1e5ae0, 0x1e6d00 and 0x1e5860
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm.h"

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();
};

class BGSSoundCategory : public TESForm
{
};

class BGSSoundDescriptor : public BSISoundDescriptor
{
public:
    void Function329eb0(TESForm* a_source);  // compared: 0x329eb0

    BGSSoundCategory* category;  // 08 (holds a form ID until resolved)
    std::uint8_t      unk10[0x8];  // 10
};
static_assert(offsetof(BGSSoundDescriptor, category) == 0x8, "category offset");
static_assert(sizeof(BGSSoundDescriptor) == 0x18, "BGSSoundDescriptor size");
