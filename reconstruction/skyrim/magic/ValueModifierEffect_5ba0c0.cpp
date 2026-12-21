// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ba0c0 AccumulatingValueModifierEffect::AccumulatingValueModifierEffect(MagicTarget*, MagicItem*, EffectItem*)
// Adapted bodies: none
#include "ValueModifierEffect_5ba0c0.h"

class EffectItem
{
public:
    float GetMagnitude() const;
};

// Runs the base constructor, clears the accumulated magnitude and hold timer, takes
// the maximum magnitude from the effect item, then sets the magnitude from the
// actor value, that maximum and a scale the target's subobject at 0xB8 returns for
// the effect's skill (0 when there is no target or the skill is outside 6..0x17).
AccumulatingValueModifierEffect::AccumulatingValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, EffectItem* a_item)
    : ValueModifierEffect(a_target, a_spell, a_item)
{
    accumulatedMagnitude = 0.0f;
    holdTimer = 0.0f;
    maximumMagnitude = a_item->GetMagnitude();
    float scale;
    if (a_target) {
        const std::int32_t skill = GetBaseObject()->associatedSkill;
        if (skill >= 6 && skill <= 0x17) {
            const EffectSetting* setting = GetBaseObject();
            scale = a_target->unkB8.Function1(setting->associatedSkill);
        } else {
            scale = 0.0f;
        }
    } else {
        scale = 0.0f;
    }
    magnitude = Function4220b0(actorValue, maximumMagnitude, scale);
}
