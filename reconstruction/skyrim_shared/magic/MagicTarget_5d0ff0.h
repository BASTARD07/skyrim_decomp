// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, MagicTarget::sub_140552A00, MagicTarget::~MagicTarget, MagicTarget::AddTarget, MagicTarget::GetTargetStatsObject, MagicTarget::MagicTargetIsActor, MagicTarget::IsInvulnerable, MagicTarget::InvalidateCommandedActorEffect, MagicTarget::CanAddActiveEffect, MagicTarget::GetActiveEffectList, MagicTarget::EffectAdded, MagicTarget::EffectRemoved, MagicTarget::CheckResistance, MagicTarget::CheckAbsorb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::sub_140552A00: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::Dispel, ActiveEffect::IsCaster: CRASHLOGGER_PDB(59818@2026.10.24)
// AddTargetData, TESObjectREFR, MagicItem, Effect, TESBoundObject, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, spell, effect, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member names per NG, offsets from the pinned field accesses
// BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::unk00, ActiveEffect::unk50, MagicTarget::unknown08, a_effect, a_spell, a_caster, a_stopAfterDispel: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct AddTargetData;
class TESObjectREFR;
class MagicItem;
struct Effect;
class TESBoundObject;
class Actor;

template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// The active-effect record as this walk reads it.
class ActiveEffect
{
public:
    void Dispel(bool a_force);
    bool IsCaster(void* a_caster);

    std::uint8_t  unk00[0x40];  // 00
    MagicItem*    spell;        // 40
    Effect*       effect;       // 48
    std::uint8_t  unk50[0x2C];  // 50
    std::uint32_t flags;        // 7C
};
static_assert(sizeof(ActiveEffect) == 0x80, "ActiveEffect size");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect spell offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect effect offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect flags offset");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual bool AddTarget(AddTargetData& a_targetData);  // 01
    virtual TESObjectREFR* GetTargetStatsObject();  // 02
    virtual bool MagicTargetIsActor() const;  // 03
    virtual bool IsInvulnerable();  // 04
    virtual void InvalidateCommandedActorEffect(ActiveEffect* a_effect);  // 05
    virtual bool CanAddActiveEffect() = 0;  // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList() = 0;  // 07
    virtual void EffectAdded(ActiveEffect* a_effect);  // 08
    virtual void EffectRemoved(ActiveEffect* a_effect);  // 09
    virtual float CheckResistance(MagicItem* a_magicItem, Effect* a_effect, TESBoundObject* a_object);  // 0A
    virtual bool CheckAbsorb(Actor* a_actor, MagicItem* a_magicItem, const Effect* a_effect);  // 0B

    // Walks the active effect list and force-dispels the effects that match the given spell and effect, whose caster
    // matches when one is given and whose spell flag bit stays clear; stops after the first dispel when asked to.
    void sub_140552A00(Effect* a_effect, MagicItem* a_spell, void* a_caster, bool a_stopAfterDispel);  // compared: 0x5d0ff0

    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");
