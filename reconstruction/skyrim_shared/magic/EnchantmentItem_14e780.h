// Source exposure: mixed (names and declarations from community headers; image RTTI and the pinned image listing).
// Code origin: community declarations and partial layouts from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BaseFormComponent, TESForm, TESObject, TESBoundObject, MagicItem: STANDIN EXE_RTTI
// EnchantmentItem::GetChunkID, EnchantmentItem::GetDataSize, EnchantmentItem::GetData1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::~BaseFormComponent, unknown08, unknown20, unknown30: GUESS(low); for the draft of this unit
// data, unk98: GUESS(low); the prefix returned by GetData1 and the rest of the enchantment data
#pragma once

#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"

static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class EnchantmentItem : public MagicItem
{
public:
    std::uint32_t GetChunkID() override;  // compared: 0x14e760
    std::uint32_t GetDataSize() const override;  // compared: 0x14e790
    const MagicItem::Data* GetData1() const override;  // compared: 0x14e780

    MagicItem::Data data;           // 90
    std::uint8_t    unk98[0x28];  // 98
};
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");
static_assert(offsetof(EnchantmentItem, data) == 0x90, "EnchantmentItem::data offset");
