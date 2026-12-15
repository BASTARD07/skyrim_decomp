// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffect::AdjustForPerks, ::OnAdd, ::OnRemove, ::GetVisualsTarget, ::Update, ::EvaluateConditions, ::IsCausingHealthDamage, ::SetLocation, ::SaveGame, ::LoadGame, ::FinishLoadGame, ::Revert, ::Compare, ::HandleEvent, ::SwitchAttachedRoot, ::HandleQueuedStart, ::ShouldDispelOnDeath, ::GetAllowMultipleCastingSourceStacking, ::ClearTargetImpl, ::~ActiveEffect, ::Start, ::Finish, ::CanFinish, ::CheckCustomSkillUseConditions, ::GetCustomSkillUseMagnitudeMultiplier, ::GetBaseObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PeakValueModifierEffect, PeakValueModifierEffect::Compare, MagicTarget, BGSSaveFormBuffer, BGSLoadFormBuffer, Actor, TESObjectREFR, NiPoint3, BSFixedString, NiNode, EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PeakValueModifierEffect::Compare: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::Function5bb0a0, PeakValueModifierEffect::Function5da3a0, EffectSetting::unk00, EffectSetting::archetype, kPeakValueArchetype, ActiveEffect::unk08, PeakValueModifierEffect::unk90: GUESS(low)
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

// Base effect record cut down to the archetype field the compare reads.
struct EffectSetting
{
    std::uint8_t unk00[0xC0];  // 00
    std::int32_t archetype;  // C0
};
static_assert(offsetof(EffectSetting, archetype) == 0xC0, "EffectSetting::archetype offset");

// Archetype value that Compare tests for.
constexpr std::int32_t kPeakValueArchetype = 0x22;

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

    // guess: non-virtual helpers at 0x5bb090 and 0x5bb0a0
    EffectSetting* GetBaseObject();
    float Function5bb0a0();

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class PeakValueModifierEffect : public ActiveEffect
{
public:
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);  // compared: 0x5da1e0  // slot 0C

    // guess: non-virtual predicate at 0x5da3a0
    bool Function5da3a0(ActiveEffect* a_otherEffect) const;

    std::uint8_t unk90[0x10];  // 90
};
static_assert(sizeof(PeakValueModifierEffect) == 0xA0, "PeakValueModifierEffect size");
