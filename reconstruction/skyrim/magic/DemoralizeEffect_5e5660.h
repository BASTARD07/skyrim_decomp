// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations from community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// DemoralizeEffect, DemoralizeEffect::Start, DemoralizeEffect::~DemoralizeEffect, DemoralizeEffect::GetTargetValue, ActiveEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect, ValueModifierEffect::OnAdd, ValueModifierEffect::Update, ValueModifierEffect::IsCausingHealthDamage, ValueModifierEffect::GetAllowMultipleCastingSourceStacking, ValueModifierEffect::ClearTargetImpl, ValueModifierEffect::~ValueModifierEffect, ValueModifierEffect::Start, ValueModifierEffect::Finish, ValueModifierEffect::CheckCustomSkillUseConditions, ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::SetActorValue, ValueModifierEffect::ShouldModifyOnStart, ValueModifierEffect::ModifyOnStart, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::ModifyOnUpdate, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ValueModifierEffect::ModifyActorValue, TargetValueModifierEffect, TargetValueModifierEffect::GetAllowMultipleCastingSourceStacking, TargetValueModifierEffect::~TargetValueModifierEffect, TargetValueModifierEffect::Start, TargetValueModifierEffect::GetTargetValue, Actor, ActorValue, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueInfo, ActorValueList, MagicTarget, MagicTarget::GetOwnerActor, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode, target, duration, magnitude, actorValue, actorValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ValueModifierEffect, TargetValueModifierEffect, Actor, ActorValueOwner, ActorValueInfo, ActorValueList, MagicTarget, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DemoralizeEffect::Start: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorBase, g_actorValueList, HasFlag, flags, kTotal, unk00, unk04, unk08, unk58, unk64, unk7C, unk94: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;
class NiNode;

enum class ActorValue : std::int32_t
{
    kTotal = 164
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                     // 00
    virtual float GetActorValue(ActorValue a_akValue);              // 01
};
static_assert(sizeof(ActorValueOwner) == 0x08, "ActorValueOwner size");

class ActorBase
{
public:
    virtual ~ActorBase();      // 00
    std::uint8_t unk08[0xB0];  // 08
};
static_assert(sizeof(ActorBase) == 0xB8, "ActorBase size");

class Actor : public ActorBase, public ActorValueOwner
{
};
static_assert(sizeof(Actor) == 0xC0, "Actor size");

class MagicTarget
{
public:
    Actor* GetOwnerActor();
};

class ActorValueInfo
{
public:
    bool HasFlag(std::uint32_t a_bit) const
    {
        return ((flags >> a_bit) & 1u) != 0;
    }

    std::uint8_t unk00[0x60];  // 00
    std::uint32_t flags;       // 60
    std::uint32_t unk64;       // 64
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");

class ActorValueList
{
public:
    std::uint32_t unk00;       // 00
    std::uint32_t unk04;       // 04
    ActorValueInfo* actorValues[static_cast<std::size_t>(ActorValue::kTotal)];  // 08
};
static_assert(offsetof(ActorValueList, actorValues) == 0x08, "ActorValueList::actorValues offset");

extern ActorValueList* g_actorValueList;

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

    std::uint8_t unk08[0x48];  // 08
    MagicTarget* target;       // 50
    std::uint8_t unk58[0x1C];  // 58
    float duration;            // 74
    float magnitude;           // 78
    std::uint8_t unk7C[0x14];  // 7C
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, duration) == 0x74, "ActiveEffect::duration offset");
static_assert(offsetof(ActiveEffect, magnitude) == 0x78, "ActiveEffect::magnitude offset");

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void Update(float a_delta);  // 04
    virtual bool IsCausingHealthDamage();  // 06
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual void ClearTargetImpl();  // 12
    virtual ~ValueModifierEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();  // 1A
    virtual void ModifyOnStart();  // 1B
    virtual bool ShouldModifyOnUpdate() const;  // 1C
    virtual void ModifyOnUpdate(float a_delta);  // 1D
    virtual bool ShouldModifyOnFinish() const;  // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20

    ActorValue actorValue;     // 90
    std::uint32_t unk94;       // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "ValueModifierEffect::actorValue offset");

class TargetValueModifierEffect : public ValueModifierEffect
{
public:
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual ~TargetValueModifierEffect();  // 13
    virtual void Start();  // 14
    virtual float GetTargetValue() const = 0;  // 21
};
static_assert(sizeof(TargetValueModifierEffect) == 0x98, "TargetValueModifierEffect size");

class DemoralizeEffect : public TargetValueModifierEffect
{
public:
    virtual ~DemoralizeEffect();  // 13
    virtual void Start();  // compared: 0x5e5660
    virtual float GetTargetValue() const;  // 21
};
static_assert(sizeof(DemoralizeEffect) == 0x98, "DemoralizeEffect size");
