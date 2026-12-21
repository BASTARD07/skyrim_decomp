// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, MagicTarget, AccumulatingValueModifierEffect, ValueModifierEffect, accumulatedMagnitude, maximumMagnitude, holdTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AccumulatingValueModifierEffect::AccumulatingValueModifierEffect: GUESS(low); the CrashLogger PDB names 0x5ba0c0 ValueModifierEffect::sub_14053D2B0, but the vtable it stores is the one whose slots 8 and 9 are AccumulatingValueModifierEffect functions, and the members it sets at 0x98..0xa0 are AccumulatingValueModifierEffect's
// Function4220b0, TargetSub, Function1, unkB8, unknownA4: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class EffectItem;
class MagicItem;

// Function4220b0: GUESS(low); free helper at 0x4220b0, the parameter list is read from call sites.
float Function4220b0(std::int32_t a_actorValue, float a_value, float a_scale);

struct EffectSetting
{
    std::uint8_t unk00[0x78];      // 00
    std::int32_t associatedSkill;  // 78
};
static_assert(offsetof(EffectSetting, associatedSkill) == 0x78, "associated skill offset");

// The polymorphic subobject at 0xB8 of the target: only the compared slot is modelled.
class TargetSub
{
public:
    virtual void Function0();
    virtual float Function1(std::int32_t a_skill);
};

class MagicTarget
{
public:
    std::uint8_t unk00[0xB8];  // 00
    TargetSub    unkB8;       // B8
};
static_assert(offsetof(MagicTarget, unkB8) == 0xB8, "target subobject offset");

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    const EffectSetting* GetBaseObject() const;

    std::uint64_t unk08_q[14];
    float        magnitude;   // 78
    std::uint32_t unk7C;  // 7C
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    ValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, EffectItem* a_item);

    std::int32_t actorValue;  // 90
    float        value;       // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class AccumulatingValueModifierEffect : public ValueModifierEffect
{
public:
    AccumulatingValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, EffectItem* a_item);

    float         accumulatedMagnitude;  // 98
    float         maximumMagnitude;      // 9C
    float         holdTimer;             // A0
    std::uint32_t unknownA4;             // A4
};
static_assert(sizeof(AccumulatingValueModifierEffect) == 0xA8, "AccumulatingValueModifierEffect size");
