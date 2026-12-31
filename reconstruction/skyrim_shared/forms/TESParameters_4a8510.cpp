// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included header, labelled there).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_d_o2.cpp:312
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a8510 TESParameters::InitItem
// Adapted bodies: TESParameters::InitItem from the cited sibling body (CC0-1.0); this game has no step for scene parameters
#include "TESParameters_4a8510.h"

// Turns the form numbers among the parameters into forms, once all forms are loaded. The number is that of the owner's file.
void TESParameters::InitItem(TESForm* apOwner, FUNCTION_DATA* apFuncData, CONDITION_PARAM_TYPE aeParamType)
{
    if (!apOwner || !apFuncData) {
        return;
    }

    const std::uint32_t count = GetParamCount(*apFuncData);
    TESFile* const      file = apOwner->GetFile(-1);
    for (std::uint32_t i = 0; i < count; ++i) {
        if (GetParamIsTESForm(*apFuncData, i) && !GetParamDataIsRemapped(*apFuncData, i, aeParamType)) {
            FormID formID = static_cast<FormID>(reinterpret_cast<std::uintptr_t>(GetParameter(*apFuncData, i)));
            if (formID) {
                TESForm::AddCompileIndex(formID, file);
                SetParameter(*apFuncData, i, TESForm::LookupByID(formID));
                if (!GetParameter(*apFuncData, i)) {
                    char ownerText[0x200];  // NOTE: original: the owner is asked for its text, which nothing shows, as in the cited sibling body
                    apOwner->GetFormDetailedString(ownerText, sizeof(ownerText));
                } else if (g_paramTypes2095dd0[static_cast<std::int32_t>(g_scriptFunctions207ea90[apFuncData->iFunction].params[i].paramType)].type == SCRIPT_PARAM_TYPE::kMagicItem) {
                    SetParameter(*apFuncData, i, dynamic_cast<MagicItem*>(static_cast<TESForm*>(GetParameter(*apFuncData, i))));
                    if (!GetParameter(*apFuncData, i)) {
                        char ownerText[0x200];  // NOTE: original: the owner is asked for its text, which nothing shows, as in the cited sibling body
                        apOwner->GetFormDetailedString(ownerText, sizeof(ownerText));
                    }
                }
            }
        }
    }
}
