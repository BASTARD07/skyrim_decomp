// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, MagicTarget::GetActiveEffectList, MagicTarget::AddTarget, MagicTarget::GetTargetStatsObject, MagicTarget::MagicTargetIsActor, MagicTarget::IsInvulnerable, MagicTarget::InvalidateCommandedActorEffect, MagicTarget::CanAddActiveEffect, MagicTarget::EffectAdded, MagicTarget::EffectRemoved, MagicTarget::CheckResistance, MagicTarget::CheckAbsorb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddTargetData, TESObjectREFR, MagicItem, TESBoundObject, Actor, ActiveEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointer views, the offsets follow the pinned field accesses
// ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member names per NG, offsets from the pinned field accesses
// Effect::IsUsageMonitorEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget::Function5d1570, ActiveEffectNode, unknown08: GUESS(low); names for the shapes this body reads, positions from the listing
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

struct AddTargetData;
class TESObjectREFR;
class MagicItem;
class TESBoundObject;
class Actor;

// The effect record this body asks whether it is the usage monitor; defined in the Effect unit.
class Effect
{
public:
    bool IsUsageMonitorEffect() const;
};

// The active-effect record as the walk below reads it.
class ActiveEffect
{
public:
    std::uint8_t  unk00[0x40];  // 00
    MagicItem*    spell;        // 40
    Effect*       effect;       // 48
    std::uint8_t  unk50[0x2C];  // 50
    std::uint32_t flags;        // 7C
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect spell offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect effect offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect flags offset");

struct ActiveEffectNode
{
    ActiveEffect*     item;  // 00
    ActiveEffectNode* next;  // 08
};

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
    virtual ActiveEffectNode* GetActiveEffectList() = 0;  // 07
    virtual void EffectAdded(ActiveEffect* a_effect);  // 08
    virtual void EffectRemoved(ActiveEffect* a_effect);  // 09
    virtual float CheckResistance(MagicItem* a_magicItem, Effect* a_effect, TESBoundObject* a_object);  // 0A
    virtual bool CheckAbsorb(Actor* a_actor, MagicItem* a_magicItem, const Effect* a_effect);  // 0B

    // False when the given effect is not the usage monitor record; otherwise true when no other live effect of
    // the same spell is left in the active effect list.
    bool Function5d1570(MagicItem* a_spell, ActiveEffect* a_effect);  // compared: 0x5d1570

    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");
