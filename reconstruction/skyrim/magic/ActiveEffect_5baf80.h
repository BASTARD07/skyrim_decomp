// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members and enums from community headers; virtual slot numbers observed in the listing, order cross-checked with CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, MagicItem, Effect, EffectSetting, EffectSetting::EffectSettingData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, MagicItem, EffectSetting: EXE_RTTI
// ActiveEffect::EvaluateConditions, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::duration, ActiveEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_delta, a_forceUpdate, a_type, a_delivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::GetSpellType, MagicItem::SetCastingType, MagicItem::GetCastingType, MagicItem::SetDelivery, MagicItem::GetDelivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::baseEffect, EffectSetting::data, EffectSetting::EffectSettingData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, kSpell, kDisease, kPower, kLesserPower, kAbility, kLeveledSpell, kAddiction, kScroll, kConcentration, kSelf, kTargetLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::SpellType, MagicSystem::CastingType, MagicSystem::Delivery: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ActiveEffect_5bd8f0.h
// ActiveEffect::Function5baf80, ActiveEffect::Slot00 to ActiveEffect::Slot04, MagicItem::Slot00 to MagicItem::Slot52: GUESS(low); for the draft of this unit
// ActiveEffect::unk08, ActiveEffect::unk50, ActiveEffect::unk78, Effect::unk00, EffectSetting::unk00, EffectSetting::EffectSettingData::unk04: GUESS(low); for the draft of this unit
// ActiveEffect::kConcentratedSelfFlag, ActiveEffect::kPersistentFlag, EffectSetting::EffectSettingData::HasFlag25, concentratedSelf, persistent, spellType: GUESS(low)
// Virtual slot positions: OBSERVED; slot numbers from the listing, order cross-checked with CommonLibSSE-NG
#pragma once

#include "ActiveEffect_5bd8f0.h"
