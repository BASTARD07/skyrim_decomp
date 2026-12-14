// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect, BoundItemEffect, ActiveEffect, MagicTarget, MagicItem, AIProcess, Actor, EffectSetting, ActorHandle, FormType, CastingSource, caster, spell, target, castingSource, unkB0, unkB1, unkB2, currentProcess, GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk70, padding: GUESS(low); offsets and callee prototypes read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

// The compared code reads this+0xB1 and clears it at the end. The PDB's
// ValueModifierEffect type ends at 0x98, but the cited public layout puts a
// 0x18-byte array at 0x98 followed by three flags at 0xB0..0xB2 and a 0xB8 size
// on BoundItemEffect, whose unkB1 is exactly 0xB1; the local view follows the
// code (the unit's class name comes from the queue) as an assumption.

class MagicItem;
class MagicTarget;
class AIProcess;
class Actor;

using ActorHandle = std::uint32_t;  // BSPointerHandle<Actor>

enum class FormType : std::uint8_t
{
    Weapon = 41,
};

enum class CastingSource : std::uint32_t
{
    kLeftHand = 0,
    kRightHand = 1,
    kOther = 2,
};

class TESForm
{
public:
    std::uint8_t unknown00[0x1A];
    FormType     formType;  // 1A
};

struct EffectSetting
{
    std::uint8_t unknown00[0x70];
    TESForm*     unk70;  // 70
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();                              // 00
    const EffectSetting* GetBaseObject() const noexcept;  // 0x5bb090

    std::uint8_t  unknown08[0x2C];  // 08
    ActorHandle   caster;          // 34
    std::uint8_t  unknown38[0x08];  // 38
    MagicItem*    spell;           // 40
    std::uint8_t  unknown48[0x08];  // 48
    MagicTarget*  target;          // 50
    std::uint8_t  unknown58[0x30];  // 58
    CastingSource castingSource;   // 88
    std::uint8_t  unknown8C[0x04];  // 8C
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
static_assert(offsetof(ActiveEffect, caster) == 0x34, "caster offset");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "spell offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "target offset");
static_assert(offsetof(ActiveEffect, castingSource) == 0x88, "casting source offset");

class ValueModifierEffect : public ActiveEffect
{
public:
    void Function5c3eb0(Actor* a_actor);

    std::uint8_t unknown90[0x08];   // 90
    std::uint8_t spells[0x18];      // 98
    bool         unkB0;            // B0
    bool         unkB1;            // B1
    bool         unkB2;            // B2
    std::uint8_t unknownB3[0x05];   // B3
};
static_assert(sizeof(ValueModifierEffect) == 0xB8, "ValueModifierEffect size");
static_assert(offsetof(ValueModifierEffect, unkB1) == 0xB1, "unkB1 offset");

class Actor
{
public:
    std::uint8_t unknown00[0xF8];
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "current process offset");

class AIProcess
{
public:
    TESForm* GetEquippedLeftHand();
    TESForm* GetEquippedRightHand();
};

class MagicTarget
{
public:
    bool DispelEffect(MagicItem* a_spell, ActorHandle& a_caster, ActiveEffect* a_effect = nullptr);
};
