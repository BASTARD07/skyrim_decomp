// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffect::AdjustForPerks, ::OnAdd, ::OnRemove, ::GetVisualsTarget, ::Update, ::EvaluateConditions, ::IsCausingHealthDamage, ::SetLocation, ::SaveGame, ::LoadGame, ::FinishLoadGame, ::Revert, ::Compare, ::HandleEvent, ::SwitchAttachedRoot, ::HandleQueuedStart, ::ShouldDispelOnDeath, ::GetAllowMultipleCastingSourceStacking, ::ClearTargetImpl, ::~ActiveEffect, ::Start, ::Finish, ::CanFinish, ::CheckCustomSkillUseConditions, ::GetCustomSkillUseMagnitudeMultiplier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueModifierEffect, ValueModifierEffect::OnAdd, ::Update, ::IsCausingHealthDamage, ::GetAllowMultipleCastingSourceStacking, ::ClearTargetImpl, ::~ValueModifierEffect, ::Start, ::Finish, ::CheckCustomSkillUseConditions, ::GetCustomSkillUseMagnitudeMultiplier, ::SetActorValue, ::ShouldModifyOnStart, ::ModifyOnStart, ::ShouldModifyOnUpdate, ::ModifyOnUpdate, ::ShouldModifyOnFinish, ::ModifyOnFinish, ::ModifyActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DualValueModifierEffect, DualValueModifierEffect::GetAdditionalActorValue, DualValueModifierEffect::GetSecondaryAVWeight, MagicTarget, BGSSaveFormBuffer, BGSLoadFormBuffer, Actor, TESObjectREFR, NiPoint3, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue, kNoActorValue, DualValueModifierEffect::Function5c6c20, ValueModifierEffect::ApplyToActor, ActiveEffect::unk08, ValueModifierEffect::unk90, DualValueModifierEffect::unk98: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class Actor;
class MagicTarget;
class TESObjectREFR;
class NiPoint3;
class BSFixedString;
class NiNode;

// Actor value id as a plain integer here.
using ActorValue = std::int32_t;

// Actor value id meaning none (the listing compares against -1).
constexpr ActorValue kNoActorValue = -1;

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
    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target) ;  // 01
    virtual void Update(float a_delta) ;  // 04
    virtual bool IsCausingHealthDamage() ;  // 06
    virtual bool GetAllowMultipleCastingSourceStacking() ;  // 11
    virtual void ClearTargetImpl() ;  // 12
    virtual ~ValueModifierEffect() ;  // 13
    virtual void Start() ;  // 14
    virtual void Finish() ;  // 15
    virtual bool CheckCustomSkillUseConditions() const ;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const ;  // 18
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();  // 1A
    virtual void ModifyOnStart();  // 1B
    virtual bool ShouldModifyOnUpdate() const;  // 1C
    virtual void ModifyOnUpdate(float a_delta);  // 1D
    virtual bool ShouldModifyOnFinish() const;  // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20
    // guess: non-virtual helper at 0x5e7630 taking an actor, a value and an actor value id
    void ApplyToActor(Actor* a_actor, float a_value, ActorValue a_actorValue);

    std::uint8_t unk90[0x8];  // 90
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    virtual ActorValue GetAdditionalActorValue() const;  // 21
    virtual float GetSecondaryAVWeight() const;  // 22

    void Function5c6c20(Actor* a_actor, float a_value);  // compared: 0x5c6c20

    std::uint8_t unk98[0x8];  // 98
};
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect size");
