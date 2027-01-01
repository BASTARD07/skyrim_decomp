// Source exposure: mixed (community declarations; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTexture, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMessageIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFormTexturePath, LookupTexturePath, gEmptyTexturePath, unk08, unk10: GUESS(low)
// TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "TESForm_333dd0.h"
#include <cstddef>

class BGSMessageIcon
{
public:
    virtual ~BGSMessageIcon();
    std::uint8_t unk08[0x8];  // 08
    const char* unk10;  // 10
};
static_assert(offsetof(BGSMessageIcon, unk10) == 0x10, "unk10 offset");

extern const char gEmptyTexturePath[];
const char* LookupTexturePath(TESForm* a_form, void* a_arg);

class TESTexture
{
public:
    static const char* GetFormTexturePath(TESForm* a_form, void* a_arg);
};
