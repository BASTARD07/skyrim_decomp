// Source exposure: mixed (sibling sources and community declarations)
// Code origin: authorized sibling and community declarations
// ValueModifierEffect::IsCausingHealthDamage: SIBLING(fo4-private@1b765c70, author-permission); adapted using target evidence
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ValueModifierEffect.cpp:71
// ActiveEffect, ValueModifierEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); adapted from include/RE/A/ActiveEffect.h and include/RE/V/ValueModifierEffect.h, include/RE/A/ActorValues.h, include/RE/A/ActiveEffectReferenceEffectController.h, include/RE/B/BSSoundHandle.h
// names: GUESS(low); signatures remain provisional
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// ValueModifierEffect::OnAdd, Update, IsCausingHealthDamage, GetAllowMultipleCastingSourceStacking, ClearTargetImpl, ~ValueModifierEffect, Start, Finish, CheckCustomSkillUseConditions, GetCustomSkillUseMagnitudeMultiplier, SetActorValue, ShouldModifyOnStart, ModifyOnStart, ShouldModifyOnUpdate, ModifyOnUpdate, ShouldModifyOnFinish, ModifyOnFinish, ModifyActorValue, actorValue, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ValueModifierEffect::IsZeroDurationException: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ValueModifierEffect.cpp:100
#pragma once

#include "ActiveEffect_5bd8f0.h"

class ValueModifierEffect : public ActiveEffect
{
public:
    void OnAdd(MagicTarget* a_target) override;  // 01
    void Update(float a_delta) override;  // 04
    bool IsCausingHealthDamage() override;  // 06
    bool GetAllowMultipleCastingSourceStacking() override;  // 11
    void ClearTargetImpl() override;  // 12; compared: 0x5e6e50
    ~ValueModifierEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15
    bool CheckCustomSkillUseConditions() const override;  // 17
    float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const override;  // 18; compared: 0x5e79e0
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();  // 1A
    virtual void ModifyOnStart();  // 1B; callee at 0x5e71d0
    virtual bool ShouldModifyOnUpdate() const;  // 1C
    virtual void ModifyOnUpdate(float a_delta);  // 1D
    virtual bool ShouldModifyOnFinish() const;  // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20

    bool IsZeroDurationException() const;  // compared: 0x5e70e0

    ActorValue actorValue;  // 90
    float      value;       // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "actorValue offset");
static_assert(offsetof(ValueModifierEffect, value) == 0x94, "value offset");
