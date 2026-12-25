// Source exposure: mixed (pinned image listing, 2013 map and CommonLibSSE-NG declarations through Script_334930.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.cpp).
// Script::IsWeaponMagicOutConditionFunction: SYMBOLS(tesv-2013-map)
// a_thisObj, a_result, character, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x334930 Script::IsWeaponMagicOutConditionFunction
// CI hash: 0x334930 ?IsWeaponMagicOutConditionFunction@Script@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
#include "Script_334930.h"

// Reports whether the subject's weapon or magic is being drawn or is already out.
bool Script::IsWeaponMagicOutConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    const Character* character = a_thisObj ? (a_thisObj->formType == kFormTypeActor ? static_cast<const Character*>(a_thisObj) : nullptr) : nullptr;
    double value = 0.0;
    if (character)
    {
        if (static_cast<std::int32_t>(character->GetWeaponState()) >= static_cast<std::int32_t>(WEAPON_STATE::kDrawn) ||
            character->GetWeaponState() == WEAPON_STATE::kDrawing)
        {
            value = 1.0;
            a_result = value;
        }
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837748, value);
    }
    return true;
}
