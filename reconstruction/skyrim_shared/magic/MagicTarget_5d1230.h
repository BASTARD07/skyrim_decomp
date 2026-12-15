// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, MagicTarget::~MagicTarget, MagicTarget::AddTarget, MagicTarget::GetTargetStatsObject, MagicTarget::MagicTargetIsActor, MagicTarget::IsInvulnerable, MagicTarget::InvalidateCommandedActorEffect, MagicTarget::CanAddActiveEffect, MagicTarget::GetActiveEffectList, MagicTarget::EffectAdded, MagicTarget::EffectRemoved, MagicTarget::CheckResistance, MagicTarget::CheckAbsorb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::sub_140552C40: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, item, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Dispel: CRASHLOGGER_PDB(59818@2026.10.24)
// Function5bb090, a_first, a_second, unknown40, unknown7c: GUESS(low)
// unk00, unk48, unknown08: GUESS(low)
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

class ActiveEffect
{
public:
    void*        Function5bb090();
    void         Dispel(bool a_now);

    std::uint8_t unk00[0x40];     // 00
    void*        unknown40;       // 40
    std::uint8_t unk48[0x34];     // 48
    std::uint32_t unknown7c;      // 7C
};
static_assert(sizeof(ActiveEffect) == 0x80, "ActiveEffect stand-in size");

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
    void sub_140552C40(void* a_first, void* a_second);  // compared: 0x5d1230

    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");
