// Source exposure: mixed (sibling sources of f4_decomp and fnv_decomp; the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information; the merged headers included by the header).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_a_o2.cpp:164 (counterpart: the function at 14048a470, with FormLink)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teswaterform.cpp:94 (counterpart: TESWaterForm::InitItem)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x306c10 TESWaterForm::InitItemImpl
// Adapted bodies: TESWaterForm::InitItemImpl (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_a_o2.cpp:164, CC0-1.0; the part about the spell momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teswaterform.cpp:94, CC0-1.0)
// fallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// effect: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// FloorOf, whole, a_value, RestoresHealth, a_setting, kArchetypeBit1, kSmallestWeight, kDefaultImageSpace, healthEffect, i: GUESS(low); FloorOf as in the merged bscore/BSTableCurve_1007700.h
#include "TESWaterForm_306c10.h"

#include <cmath>

// The whole number at or below a value.
inline float FloorOf(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return a_value - whole >= 0.0f ? whole : whole - 1.0f;
}

// guess: whether an effect gives health as its second value.
inline bool RestoresHealth(const EffectSetting* a_setting)
{
    constexpr std::uint32_t kArchetypeBit1 = 1;
    constexpr float         kSmallestWeight = 0.0001f;

    return TestBit(g_archetypeInfo2076028[static_cast<std::uint32_t>(a_setting->archetype)].flags, kArchetypeBit1) &&
           (a_setting->primaryAV == ActorValue::kHealth || a_setting->archetype == EffectSetting::Archetype::kDualValueModifier) &&
           a_setting->secondaryAV == ActorValue::kHealth && std::fabs(a_setting->secondAVWeight) > kSmallestWeight &&
           !TestBit(a_setting->flags, EffectSetting::kDetrimentalBit);
}

// Resolves the forms that a kind of water refers to, and notes how much health its spell gives.
void TESWaterForm::InitItemImpl()
{
    constexpr FormID kDefaultImageSpace = 0x167;

    if (IsInitialized()) {
        return;
    }

    FormID formID = waterSound.id;
    if (formID) {
        AddCompileIndex(formID, GetFile(-1));
        waterSound.form = BGSSoundDescriptorForm::Function559a10(formID);
    }

    if (contactSpell.Resolve(this, formID) && contactSpell.form && !contactSpell.form->effects.empty()) {
        Effect* healthEffect = nullptr;
        for (std::uint32_t i = 0; i < contactSpell.form->effects.size() && !healthEffect; ++i) {
            Effect* const effect = contactSpell.form->effects[i];
            if (RestoresHealth(effect->baseEffect)) {
                healthEffect = effect;
                healthRestoration = static_cast<std::int32_t>(FloorOf(healthEffect->GetMagnitude()));
            }
        }
    }

    imageSpace.Resolve(this, formID);
    if (!imageSpace.form) {
        TESForm* const fallback = LookupByID(kDefaultImageSpace);
        if (fallback && fallback->formType == kImageSpaceType) {
            imageSpace.form = static_cast<TESImageSpace*>(fallback);
        }
    }

    for (std::uint32_t i = 0; i < 3; ++i) {
        waterWeatherControl[i].Resolve(this, formID);
    }

    materialType.Resolve(this, formID);
    SetInitialized(true);
}
