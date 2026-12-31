// Source exposure: mixed (the pinned image listing, community declarations and sibling sources).
// 0x5ba3d0 compared function
// Code origin: declarations adapted from community headers, with the sibling sources cited below.
// names: GUESS(low); names and signatures are hypotheses.
// ValueModifierEffect::ShouldModifyOnFinish, AccumulatingValueModifierEffect::ShouldModifyOnStart, AccumulatingValueModifierEffect::ShouldModifyOnUpdate: SIBLING(fo4-private@1b765c70, author-permission); adapted behavior.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ValueModifierEffect.cpp:165
// Sibling source: fo4-private@1b765c70 src/Game/Magic/AccumulatingValueModifierEffect.cpp:75
// Sibling source: fo4-private@1b765c70 src/Game/Magic/AccumulatingValueModifierEffect.cpp:81
// EffectSetting, ActiveEffect, ValueModifierEffect, AccumulatingValueModifierEffect: COMMUNITY(Ryan-rsm-McKenzie/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declarations from include/RE/E/EffectSetting.h, include/RE/A/ActiveEffect.h, include/RE/V/ValueModifierEffect.h and include/RE/A/AccumulatingValueModifierEffect.h.
// TESForm: COMMUNITY(Ryan-rsm-McKenzie/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declarations from include/RE/T/TESForm.h and include/RE/B/BaseFormComponent.h.
// Function5ba3d0, unk90, valueA0, g_defaultAccumulateValue: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include "ActiveEffect_5bd8f0.h"

class ValueModifierEffect : public ActiveEffect
{
public:
    bool ShouldModifyOnStart();
    bool ShouldModifyOnUpdate() const;
    bool ShouldModifyOnFinish() const;
};

class AccumulatingValueModifierEffect : public ValueModifierEffect
{
public:
    bool ShouldModifyOnStart();
    bool ShouldModifyOnUpdate() const;
    void Function5ba3d0();

    std::uint8_t unk90[0x10];  // 90
    float valueA0;             // A0
};
static_assert(offsetof(AccumulatingValueModifierEffect, valueA0) == 0xA0, "valueA0 offset");

extern const float g_defaultAccumulateValue;
