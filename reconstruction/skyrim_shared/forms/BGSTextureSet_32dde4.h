// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, TESBoundObject, BSTextureSet: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the vftable that holds the function is the one BGSTextureSet has at 0x30
// unk08: GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BSTextureSet
{
public:
    virtual ~BSTextureSet();
};

class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
public:
    BGSTextureSet();
    ~BGSTextureSet() override;
};
