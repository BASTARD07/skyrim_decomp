// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DualValueModifierEffect, DualValueModifierEffect::IsCausingHealthDamage, DualValueModifierEffect::SaveGame, DualValueModifierEffect::LoadGame, DualValueModifierEffect::~DualValueModifierEffect, DualValueModifierEffect::ModifyActorValue, DualValueModifierEffect::GetAdditionalActorValue, DualValueModifierEffect::GetSecondaryAVWeight, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::OnAdd, ValueModifierEffect::Update, ValueModifierEffect::IsCausingHealthDamage, ValueModifierEffect::GetAllowMultipleCastingSourceStacking, ValueModifierEffect::ClearTargetImpl, ValueModifierEffect::~ValueModifierEffect, ValueModifierEffect::Start, ValueModifierEffect::Finish, ValueModifierEffect::CheckCustomSkillUseConditions, ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::SetActorValue, ValueModifierEffect::ShouldModifyOnStart, ValueModifierEffect::ModifyOnStart, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::ModifyOnUpdate, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ValueModifierEffect::ModifyActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ValueModifierEffect, BGSSaveFormBuffer, BGSLoadFormBuffer, Actor, MagicTarget, TESObjectREFR, NiPoint3, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DualValueModifierEffect::LoadGame is the slot that holds 0x5c6950; the CrashLogger PDB calls that function ReadFromStream: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08, unknown90, unknown9C: GUESS(low)
#pragma once

#include "ValueModifierEffect_5e7000.h"

// ReadBytes_637e70, g_tlsPtr326750, TlsGuard326750: GUESS(low); placeholder names for a callee and for the thread-local tag that a scope sets
class BGSLoadFormBuffer
{
public:
    void ReadBytes_637e70(void* a_data, std::uint32_t a_size, std::uint32_t a_count);
};

extern __declspec(thread) std::uint32_t g_tlsPtr326750;

// secondaryAVWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue: GUESS(low); for the draft of this unit

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    bool IsCausingHealthDamage() override;  // 06
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 08
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 09, compared: 0x5c6950
    ~DualValueModifierEffect() override;  // 13
    void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue) override;  // 20
    virtual ActorValue GetAdditionalActorValue() const;  // 21
    virtual float GetSecondaryAVWeight() const;  // 22

    float secondaryAVWeight;      // 98
    std::uint32_t unknown9C;      // 9C
};
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect size");
