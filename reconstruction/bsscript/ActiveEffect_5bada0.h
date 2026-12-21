// Source exposure: mixed (community declarations, CrashLogger PDB names, and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffect::SetEffectiveness, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::duration, ActiveEffect::magnitude, ActiveEffect::flags, Effect, Effect::baseEffect, EffectSetting, MagicItem, MagicItem::GetSpellType, MagicItem::GetCastingType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::SetEffectiveness, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::duration, ActiveEffect::magnitude, ActiveEffect::flags, Effect::baseEffect, MagicItem::GetSpellType, MagicItem::GetCastingType: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, MagicTarget, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::effectFlags, EffectSetting::unk00, Effect::Function1489c0, Effect::unk00, MagicItem::Slot00 to MagicItem::Slot52, MagicItem::Slot54, ActiveEffect::unk08, ActiveEffect::unk50, ActiveEffect::unk80, a_effectiveness, a_checkEffect, TestBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Tests whether the given bit index is set in a 32-bit flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class Actor;
class MagicTarget;
class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;
class NiNode;

class EffectSetting
{
public:
    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t effectFlags;  // 68
};
static_assert(offsetof(EffectSetting, effectFlags) == 0x68, "EffectSetting::effectFlags offset");

class Effect
{
public:
    // Checks whether this effect entry qualifies for effectiveness scaling.
    bool Function1489c0();

    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* baseEffect;   // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class MagicItem
{
public:
    virtual void         Slot00();          // 00
    virtual void         Slot01();          // 01
    virtual void         Slot02();          // 02
    virtual void         Slot03();          // 03
    virtual void         Slot04();          // 04
    virtual void         Slot05();          // 05
    virtual void         Slot06();          // 06
    virtual void         Slot07();          // 07
    virtual void         Slot08();          // 08
    virtual void         Slot09();          // 09
    virtual void         Slot0A();          // 0A
    virtual void         Slot0B();          // 0B
    virtual void         Slot0C();          // 0C
    virtual void         Slot0D();          // 0D
    virtual void         Slot0E();          // 0E
    virtual void         Slot0F();          // 0F
    virtual void         Slot10();          // 10
    virtual void         Slot11();          // 11
    virtual void         Slot12();          // 12
    virtual void         Slot13();          // 13
    virtual void         Slot14();          // 14
    virtual void         Slot15();          // 15
    virtual void         Slot16();          // 16
    virtual void         Slot17();          // 17
    virtual void         Slot18();          // 18
    virtual void         Slot19();          // 19
    virtual void         Slot1A();          // 1A
    virtual void         Slot1B();          // 1B
    virtual void         Slot1C();          // 1C
    virtual void         Slot1D();          // 1D
    virtual void         Slot1E();          // 1E
    virtual void         Slot1F();          // 1F
    virtual void         Slot20();          // 20
    virtual void         Slot21();          // 21
    virtual void         Slot22();          // 22
    virtual void         Slot23();          // 23
    virtual void         Slot24();          // 24
    virtual void         Slot25();          // 25
    virtual void         Slot26();          // 26
    virtual void         Slot27();          // 27
    virtual void         Slot28();          // 28
    virtual void         Slot29();          // 29
    virtual void         Slot2A();          // 2A
    virtual void         Slot2B();          // 2B
    virtual void         Slot2C();          // 2C
    virtual void         Slot2D();          // 2D
    virtual void         Slot2E();          // 2E
    virtual void         Slot2F();          // 2F
    virtual void         Slot30();          // 30
    virtual void         Slot31();          // 31
    virtual void         Slot32();          // 32
    virtual void         Slot33();          // 33
    virtual void         Slot34();          // 34
    virtual void         Slot35();          // 35
    virtual void         Slot36();          // 36
    virtual void         Slot37();          // 37
    virtual void         Slot38();          // 38
    virtual void         Slot39();          // 39
    virtual void         Slot3A();          // 3A
    virtual void         Slot3B();          // 3B
    virtual void         Slot3C();          // 3C
    virtual void         Slot3D();          // 3D
    virtual void         Slot3E();          // 3E
    virtual void         Slot3F();          // 3F
    virtual void         Slot40();          // 40
    virtual void         Slot41();          // 41
    virtual void         Slot42();          // 42
    virtual void         Slot43();          // 43
    virtual void         Slot44();          // 44
    virtual void         Slot45();          // 45
    virtual void         Slot46();          // 46
    virtual void         Slot47();          // 47
    virtual void         Slot48();          // 48
    virtual void         Slot49();          // 49
    virtual void         Slot4A();          // 4A
    virtual void         Slot4B();          // 4B
    virtual void         Slot4C();          // 4C
    virtual void         Slot4D();          // 4D
    virtual void         Slot4E();          // 4E
    virtual void         Slot4F();          // 4F
    virtual void         Slot50();          // 50
    virtual void         Slot51();          // 51
    virtual void         Slot52();          // 52
    virtual std::int32_t GetSpellType();    // 53 (0x298)
    virtual void         Slot54();          // 54
    virtual std::int32_t GetCastingType();  // 55 (0x2A8)
};

class ActiveEffect
{
public:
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
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CanFinish();  // 16
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    // Scales the active effect's duration and/or magnitude by the given effectiveness multiplier.
    void SetEffectiveness(float a_effectiveness, bool a_checkEffect);  // compared: 0x5bada0

    std::uint8_t  unk08[0x38];  // 08
    MagicItem*    spell;        // 40
    Effect*       effect;       // 48
    std::uint8_t  unk50[0x24];  // 50
    float         duration;     // 74
    float         magnitude;    // 78
    std::uint32_t flags;        // 7C
    std::uint8_t  unk80[0x10];  // 80
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");
static_assert(offsetof(ActiveEffect, duration) == 0x74, "ActiveEffect::duration offset");
static_assert(offsetof(ActiveEffect, magnitude) == 0x78, "ActiveEffect::magnitude offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
