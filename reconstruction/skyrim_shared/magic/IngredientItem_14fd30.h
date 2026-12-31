// Source exposure: mixed (names and declarations from community headers; image RTTI and the pinned image listing).
// Code origin: community declarations and partial layouts from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BaseFormComponent, TESForm, TESObject, TESBoundObject, MagicItem: STANDIN EXE_RTTI
// IngredientItem::GetDelivery, IngredientItem::GetCastingType, IngredientItem::GetChunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::Delivery, MagicSystem::CastingType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::~BaseFormComponent, unknown08, unknown20, unknown30: GUESS(low); for the draft of this unit
// unknown90: GUESS(low)
#pragma once

#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"

static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class IngredientItem : public MagicItem
{
public:
    MagicSystem::Delivery GetDelivery() const override;  // compared: 0x14fd30
    MagicSystem::CastingType GetCastingType() const override;  // compared: 0x14fce0
    std::uint32_t GetChunkID() override;  // compared: 0x14fcf0

    std::uint8_t unknown90[0xB0];  // 90
};
static_assert(sizeof(IngredientItem) == 0x140, "IngredientItem size");
