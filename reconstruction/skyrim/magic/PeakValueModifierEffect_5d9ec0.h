// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// PeakValueModifierEffect, PeakValueModifierEffect::Func18_14055ACC0, PeakValueModifierEffect::OnAdd, PeakValueModifierEffect::OnRemove, PeakValueModifierEffect::EvaluateConditions, PeakValueModifierEffect::FinishLoadGame, PeakValueModifierEffect::Compare, PeakValueModifierEffect::ClearTargetImpl, PeakValueModifierEffect::~PeakValueModifierEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::OnAdd, ValueModifierEffect::Update, ValueModifierEffect::IsCausingHealthDamage, ValueModifierEffect::GetAllowMultipleCastingSourceStacking, ValueModifierEffect::ClearTargetImpl, ValueModifierEffect::~ValueModifierEffect, ValueModifierEffect::Start, ValueModifierEffect::Finish, ValueModifierEffect::CheckCustomSkillUseConditions, ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::SetActorValue, ValueModifierEffect::ShouldModifyOnStart, ValueModifierEffect::ModifyOnStart, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::ModifyOnUpdate, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ValueModifierEffect::ModifyActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ValueModifierEffect, MagicTarget, BGSLoadFormBuffer, Actor, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PeakValueModifierEffect::Func18_14055ACC0: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08, unknown90: GUESS(low)
// field50, field98, EffectNode5d9ec0, Field50Obj, Slot7_5d9ec0, Func_1415A97DA, Func18_140567270, g_142103700, g_1421046B8, ActorValue: GUESS(low); the list owner pointer, the link member, the list node, its slot 7 accessor, the dynamic-cast and tail-call stand-ins and the two type descriptors this body uses
#pragma once

#include <cstdint>
#include <cstddef>

class MagicTarget;
class BGSLoadFormBuffer;
class Actor;
class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BSFixedString;
class NiNode;
class PeakValueModifierEffect;

// Stand-in layout: only the slot this body calls and the node shape it walks.
struct EffectNode5d9ec0
{
    void*              field0;  // 00
    EffectNode5d9ec0*  field8;  // 08
};

class Field50Obj
{
public:
    virtual void Slot0_5d9ec0();
    virtual void Slot1_5d9ec0();
    virtual void Slot2_5d9ec0();
    virtual void Slot3_5d9ec0();
    virtual void Slot4_5d9ec0();
    virtual void Slot5_5d9ec0();
    virtual void Slot6_5d9ec0();
    virtual EffectNode5d9ec0* Slot7_5d9ec0();  // slot 7: list head accessor
};

extern void* g_142103700;
extern void* g_1421046B8;
void* Func_1415A97DA(void* a_in, unsigned int a_flags, void* a_from, void* a_to, unsigned int a_isError);
void Func18_140567270(PeakValueModifierEffect* a_this);

// Stand-in only: the declarations below name this type by value and this unit defines none of them.
enum class ActorValue : std::uint32_t;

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
    std::uint8_t unknown08[0x48];  // 08
    Field50Obj* field50;           // 50
    std::uint8_t unknown58[0x38];  // 58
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
    std::uint8_t unknown90[0x8];  // 90
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target) ;  // 01
    virtual void OnRemove() ;  // 02
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate) ;  // 05
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) ;  // 0A
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect) ;  // 0C
    virtual void ClearTargetImpl() ;  // 12
    virtual ~PeakValueModifierEffect();  // 13
    void Func18_14055ACC0();  // compared: 0x5d9ec0; TODO signature: no community declaration, read it from the listing

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    PeakValueModifierEffect* field98;  // 98
};
static_assert(sizeof(PeakValueModifierEffect) == 0xA0, "PeakValueModifierEffect size");
