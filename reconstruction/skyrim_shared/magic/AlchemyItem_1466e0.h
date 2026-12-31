// Source exposure: mixed (names and declarations from community headers; image RTTI and the pinned image listing).
// Code origin: community declarations and partial layouts from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AlchemyItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BaseFormComponent, TESForm, TESObject, TESBoundObject, MagicItem: STANDIN EXE_RTTI
// AlchemyItem::GetDelivery, AlchemyItem::GetCastingType, AlchemyItem::GetDataSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::Delivery, MagicSystem::CastingType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::~BaseFormComponent, unknown08, unknown20, unknown30: GUESS(low); for the draft of this unit
// unknown90: GUESS(low)
#pragma once

#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"

static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class AlchemyItem : public MagicItem
{
public:
    MagicSystem::Delivery GetDelivery() const override;  // compared: 0x1466e0
    MagicSystem::CastingType GetCastingType() const override;  // compared: 0x146670
    std::uint32_t GetDataSize() const override;  // compared: 0x1466d0

    std::uint8_t unknown90[0xD8];  // 90
};
static_assert(sizeof(AlchemyItem) == 0x168, "AlchemyItem size");
