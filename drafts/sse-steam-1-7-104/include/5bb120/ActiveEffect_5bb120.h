// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the Fallout 3 and Fallout 4 siblings, named by the origin check only; the included shared header, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them. TestBit is the bit-index helper of cookbook rule 16.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActiveEffect::ResetElapsedTime, MagicItem::CalculateCost, Actor::GetIsDualCasting: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ActiveEffect::Flag, kDual, ActiveEffect::caster, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::elapsedSeconds, ActiveEffect::duration, ActiveEffect::magnitude, ActiveEffect::flags, Effect, Effect::baseEffect, EffectSetting, EffectSetting::data, EffectSettingData, EffectSettingData::flags, EffectSettingData::Flag, kRecover, kNoDuration, kNoMagnitude, kPowerAffectsMagnitude, kPowerAffectsDuration, MagicItem, MagicItem::GetSpellType, MagicItem::GetCastingType, MagicSystem::SpellType, kDisease, kAbility, kWortCraft, kAddiction, kEnchantment, MagicSystem::CastingType, kConstantEffect, Actor, MagicTarget, ActorValueOwner, ActorHandle, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDualCastPower, a_cost, a_perkUser: GUESS(low); the name the merged unit skyrim/magic/ActorMagicCaster_5c1a70 gives the callee
// Slot3B to Slot52, Slot54, TestBit, a_flags, a_bit, unk*: GUESS(low)
// TESObjectREFR, TESForm, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer: from skyrim_shared/refs/TESObjectREFR_194880.h, labelled there
// 0x5bb120 ActiveEffect::ResetElapsedTime
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/skyrim_shared/refs/TESObjectREFR_194880.h"

namespace MagicSystem
{
    enum class SpellType
    {
        kSpell = 0,
        kDisease = 1,
        kPower = 2,
        kLesserPower = 3,
        kAbility = 4,
        kPoison = 5,
        kEnchantment = 6,
        kPotion = 7,
        kWortCraft = 8,
        kLeveledSpell = 9,
        kAddiction = 10,
        kVoicePower = 11,
        kStaffEnchantment = 12,
        kScroll = 13
    };

    enum class CastingType
    {
        kConstantEffect = 0,
        kFireAndForget = 1,
        kConcentration = 2,
        kScroll = 3
    };
}

class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;
class NiNode;
class NiPoint3;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00

    // The power a dual cast of a spell of this cost gets.
    float GetDualCastPower(float a_cost);  // callee at 0x4221a0
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    bool GetIsDualCasting() const;  // callee at 0x6d6b30
};
static_assert(offsetof(Actor, unk08) == 0xA8, "Actor MagicTarget base offset");

using ActorHandle = BSPointerHandle<Actor>;

class MagicItem : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual MagicSystem::SpellType   GetSpellType() const;  // 53
    virtual void                     Unk_54();  // 54
    virtual MagicSystem::CastingType GetCastingType() const;  // 55

    float CalculateCost(Actor* a_perkUser);  // callee at 0x151780
};

struct EffectSettingData
{
    enum Flag : std::uint32_t
    {
        kRecover = 1u << 1,
        kNoDuration = 1u << 9,
        kNoMagnitude = 1u << 10,
        kPowerAffectsMagnitude = 1u << 21,
        kPowerAffectsDuration = 1u << 22
    };

    std::uint32_t flags;  // 00
};

class EffectSetting
{
public:
    std::uint8_t      unk00[0x68];  // 00
    EffectSettingData data;         // 68
};

struct Effect
{
    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* baseEffect;   // 10
};

class ActiveEffect
{
public:
    enum Flag : std::uint32_t
    {
        kDual = 1u << 12
    };

    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void OnRemove();  // 02
    virtual TESObjectREFR* GetVisualsTarget();  // 03
    virtual void Update(float a_delta);  // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);  // 05
    virtual bool IsCausingHealthDamage();  // 06
    virtual void SetLocation(const NiPoint3& a_location);  // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);  // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);  // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void HandleQueuedStart();  // 0F
    virtual bool ShouldDispelOnDeath() const;  // 10
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual void ClearTargetImpl();  // 12
    virtual ~ActiveEffect();  // 13

    // Starts the effect's time again; when the caster has started or stopped casting with both hands
    // since, scales the duration and magnitude to the new power. compared: 0x5bb120
    void ResetElapsedTime();

    std::uint8_t  unk08[0x2C];     // 08
    ActorHandle   caster;          // 34
    std::uint64_t unk38;           // 38
    MagicItem*    spell;           // 40
    Effect*       effect;          // 48
    std::uint8_t  unk50[0x20];     // 50
    float         elapsedSeconds;  // 70
    float         duration;        // 74
    float         magnitude;       // 78
    std::uint32_t flags;           // 7C
    std::uint8_t  unk80[0x10];     // 80
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
