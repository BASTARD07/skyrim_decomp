// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h and skyrim/magic/ActiveEffect_5bcc20.h, names of the 2013 linker map, community declarations, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there; through DescriptionTags148b40_149520.h, community names labelled there).
// Code origin: written from the pinned image listing; the licence line is for the community names of the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none here; the string's bodies stand in bscore/BSString_149520.h and bscore/BSString_5bdd80.h and are credited there
// 0x5be4e0 ActiveEffectReplaceTagsFunc::operator()
// CI hash: 0x5be4e0 ??RActiveEffectReplaceTagsFunc@@QEAAPEBDPEBD00@Z
// kHealthValue, Round5be4e0, whole, magnitude, item, value, detrimental, info, inverted, form: GUESS(low)
#include "ActiveEffect_5bcc20.h"

#include <string.h>

#include "../../unmapped/support/DescriptionTags148b40_149520.h"

// The number of the actor value for health.
constexpr std::int32_t kHealthValue = 24;

// Rounds to the nearest whole number; a half goes up.
inline float Round5be4e0(float a_value)
{
    const std::int32_t whole = static_cast<std::int32_t>(a_value);
    return static_cast<float>(whole + (a_value - whole >= 0.5f));
}

// Gives the number that a tag asks for, between the two texts that stand around numbers. a_modifier is not looked at.
const char* ActiveEffectReplaceTagsFunc::operator()(const char* a_tag, const char* a_modifier, const char* a_value)
{
    // literal: OBSERVED; empty string
    replacement.Assign("");
    if (effect) {
        if (_stricmp(a_tag, g_text17e1048) == 0) {
            if (!effect->effect->baseEffect->Is(EffectSetting::kNoMagnitude)) {
                float               magnitude = effect->GetMagnitude();
                const Effect* const item = effect->effect;
                const std::int32_t  value = item->baseEffect->primaryAV;
                if (value != -1) {
                    const bool                  detrimental = item->baseEffect->Is(EffectSetting::kDetrimental);
                    const ActorValueInfo* const info = g_list219dec8->actorValues[value];
                    const bool                  inverted = info->Is(kInvertedValue);
                    if ((detrimental && !inverted) || (!detrimental && inverted)) {
                        magnitude = -magnitude;
                    }
                    if (info->Is(kPercentValue)) {
                        magnitude *= kPercentFactor;
                    }
                }
                // Damage to health that is not given back later depends on the difficulty.
                if (value == kHealthValue && item->IsHostile() && !effect->effect->baseEffect->Is(EffectSetting::kRecover)) {
                    magnitude = g_player3230778->ScaleDamage6892f0(magnitude, 0.0f);
                }
                replacement.Format(g_text17e104c, numberOpen, static_cast<std::uint32_t>(magnitude), numberClose);
            }
        } else if (_stricmp(a_tag, g_text17e1054) == 0) {
            if (!effect->effect->baseEffect->Is(EffectSetting::kNoDuration)) {
                replacement.Format(g_text17e104c, numberOpen, static_cast<std::uint32_t>(Round5be4e0(effect->duration)), numberClose);
            }
        } else if (_stricmp(a_tag, g_text17e1058) == 0) {
            if (!effect->effect->baseEffect->Is(EffectSetting::kNoArea)) {
                replacement.Format(g_text17e104c, numberOpen, effect->effect->GetArea(), numberClose);
            }
        } else if (_stricmp(a_tag, g_text17e1060) == 0) {
            TESForm* const form = LookupByEditorID(a_value);
            if (form && form->formType == kGlobalForm) {
                replacement.Format(g_text17e104c, numberOpen, static_cast<std::uint32_t>(static_cast<TESGlobal*>(form)->value), numberClose);
            }
        } else {
            // Any other name is shown as it is.
            replacement.Format(g_text17e1068, numberOpen, a_tag, numberClose);
        }
    }
    return replacement.c_str();
}
