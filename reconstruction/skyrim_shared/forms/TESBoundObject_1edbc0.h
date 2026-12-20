// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the class views follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESBoundObject, TESObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap, unk30, GetModelTextureSwap: GUESS(low); the offsets and the cast are read from the listing.
// The dynamic cast's source type is TESForm (RTTI in the image), so the body casts through a TESForm pointer.
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class TESModelTextureSwap : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
    std::uint32_t unk30;      // 30
};
static_assert(offsetof(TESModelTextureSwap, unk30) == 0x30, "unk30 offset");

// Resolves the texture swap model of a form; the callee is unnamed in the image.
TESModelTextureSwap* GetModelTextureSwap(TESForm* a_form);

class TESObject : public TESForm
{
public:
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    bool sub_14019BE20();

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");
