// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x154d10 SpellItem::GetDataSize
// 0x155cf0 SpellItem::GetCastingType
// 0x155d00 SpellItem::GetSpellType
#include "SpellItem_155cf0.h"

std::uint32_t SpellItem::GetDataSize() const
{
    return 0x28;
}

MagicSystem::CastingType SpellItem::GetCastingType() const
{
    return static_cast<MagicSystem::CastingType>(castingType);
}

MagicSystem::SpellType SpellItem::GetSpellType() const
{
    return static_cast<MagicSystem::SpellType>(spellType);
}
