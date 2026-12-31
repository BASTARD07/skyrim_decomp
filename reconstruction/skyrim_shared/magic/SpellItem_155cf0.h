// Source exposure: mixed (names and declarations from community headers; image RTTI and the pinned image listing).
// Code origin: community declarations and partial layouts from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BaseFormComponent, TESForm, TESObject, TESBoundObject, MagicItem: STANDIN EXE_RTTI
// SpellItem::GetDataSize, SpellItem::GetCastingType, SpellItem::GetSpellType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::CastingType, MagicSystem::SpellType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::~BaseFormComponent, unknown08, unknown20, unknown30: GUESS(low); for the draft of this unit
// unknown90: GUESS(low)
#pragma once

#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"

static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class SpellItem : public MagicItem
{
public:
    std::uint32_t GetDataSize() const override;  // compared: 0x154d10
    MagicSystem::CastingType GetCastingType() const override;  // compared: 0x155cf0
    MagicSystem::SpellType GetSpellType() const override;  // compared: 0x155d00

    std::uint8_t  unknown90[0x38];  // 90
    std::uint32_t spellType;        // C8
    std::uint8_t  unkCC[0x4];       // CC
    std::uint32_t castingType;      // D0
    std::uint8_t  unkD4[0x14];      // D4
};
static_assert(sizeof(SpellItem) == 0xE8, "SpellItem size");
