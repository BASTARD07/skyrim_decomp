// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2f6180 TESObjectREFR::Function2f6180
// CI hash: 0x2f6180 ?Function2f6180@TESObjectREFR@@QEAAXPEAV1@PEAVTESBoundObject@@PEAVExtraDataList@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2f6180.h"

// Plays the visual of the enchantment's main effect on the reference.
void TESObjectREFR::Function2f6180(TESObjectREFR* target, TESBoundObject* object, ExtraDataList* extraList)
{
    if (!target && !Get3D2()) {
        return;
    }
    EnchantmentItem* const enchantment =
        (object ? object : objectReference)->GetEnchantment(extraList ? extraList : &this->extraList);
    if (!enchantment) {
        return;
    }
    if (enchantment->GetCastingType() != 0 && this->extraList.GetCharge() == 0.0f) {
        return;
    }
    EffectSetting* const effect = enchantment->GetAVEffect();
    if (!effect) {
        return;
    }
    EffectVisual* const visual = effect->visualHolder ? effect->visualHolder->visual : effect->visual;
    if (!visual) {
        return;
    }
    Function2f7420(visual, -1.0f, nullptr, false, false, target, target != nullptr);
}
