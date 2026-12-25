// Source exposure: mixed (the pinned image listing; run-time type information of the image; declarations of bscore/AutoMemContext.h, labelled there; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// ValueModifierEffect, DemoralizeEffect, TurnUndeadEffect, RallyEffect, CalmEffect, FrenzyEffect, BanishEffect: EXE_RTTI; the classes of the virtual tables
// MagicCaster, MagicItem, Effect, EffectSetting, EffectSetting::Archetype, EffectArchetypes, EffectArchetypes::ArchetypeID, kCalm, kDemoralize, kFrenzy, kTurnUndead, kRally, kBanish: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/E/EffectArchetypes.h
// archetype: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there a member of the setting's data record, which begins at 0x68
// Function5e5380, Effect::setting, a_caster, a_item, a_effect: GUESS(low)
// ValueModifierEffect::ValueModifierEffect: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x5e6dd0
// a_pointer, a_size, result: GUESS(low) STANDIN; placeholder names
// context, unk00, unk08: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class MagicCaster;
class MagicItem;

namespace EffectArchetypes
{
    // The kinds of effect that this function has a class for.
    enum class ArchetypeID
    {
        kCalm = 6,
        kDemoralize = 7,
        kFrenzy = 8,
        kTurnUndead = 24,
        kRally = 38,
        kBanish = 42
    };
}

class EffectSetting
{
public:
    using Archetype = EffectArchetypes::ArchetypeID;

    std::uint8_t unk00[0xC0];  // 00
    Archetype    archetype;    // C0
};
static_assert(offsetof(EffectSetting, archetype) == 0xC0, "the value the function selects by");

class Effect
{
public:
    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* setting;      // 10
};
static_assert(offsetof(Effect, setting) == 0x10, "the setting of the effect");

class ValueModifierEffect
{
public:
    ValueModifierEffect(MagicCaster* a_caster, MagicItem* a_item, Effect* a_effect);  // compared callee: 0x5e6dd0
    virtual ~ValueModifierEffect();

    static void* operator new(std::size_t a_size);                      // compared callee: 0x10b9f0
    static void  operator delete(void* a_pointer, std::size_t a_size);  // callee at 0x15a743c

    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "the size the function allocates");

class DemoralizeEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~DemoralizeEffect() override;
};

class TurnUndeadEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~TurnUndeadEffect() override;
};

class RallyEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~RallyEffect() override;
};

class CalmEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~CalmEffect() override;
};

class FrenzyEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~FrenzyEffect() override;
};

class BanishEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~BanishEffect() override;
};

ValueModifierEffect* Function5e5380(MagicCaster* a_caster, MagicItem* a_item, Effect* a_effect);
