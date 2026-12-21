// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x5d44d0.
// SPDX-License-Identifier: CC0-1.0
// IsSpellTargetFunctor, EffectSetting, ActiveEffect, m_spell, m_found, IsHostile: GUESS(low)
// IsSpellTargetFunctor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSetting
{
    bool IsHostile() const;  // external: 0x1489e0
};

struct ActiveEffect
{
    std::uint8_t   pad00[0x40];  // 00
    void*          spell;        // 40
    EffectSetting* effect;       // 48
    std::uint8_t   pad50[0x2C];  // 50
    std::uint32_t  flags;        // 7C
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");

class IsSpellTargetFunctor
{
public:
    std::uint32_t Visit(ActiveEffect* a_effect);  // compared: 0x5d44d0

    std::uint64_t pad00;    // 00
    void*         m_spell;  // 08
    bool          m_found;  // 10
};
static_assert(offsetof(IsSpellTargetFunctor, m_spell) == 0x08, "m_spell offset");
static_assert(offsetof(IsSpellTargetFunctor, m_found) == 0x10, "m_found offset");
