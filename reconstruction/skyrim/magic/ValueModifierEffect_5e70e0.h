// Source exposure: mixed (local target observations; community declarations; permitted sibling game code).
// Code origin: declarations in the included skyrim/magic/ValueModifierEffect_5e7000.h, credited there; sibling method name.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect::IsZeroDurationException: SIBLING(fo4-private@1b765c70, author-permission)
// ValueModifierEffect, ValueModifierEffect::spell, ValueModifierEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, MagicItem::GetSpellType, MagicItem::GetCastingType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, MagicSystem::SpellType, MagicSystem::CastingType, kDisease, kAbility, kConcentration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00-unknown54, unknownPrefix, unknown48: GUESS(low) STANDIN; for the draft of this unit
#pragma once

#include "ValueModifierEffect_5e7000.h"

static_assert(offsetof(ValueModifierEffect, spell) == 0x40, "spell offset");
static_assert(offsetof(ValueModifierEffect, flags) == 0x7c, "flags offset");
