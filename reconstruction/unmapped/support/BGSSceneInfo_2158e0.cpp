// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in BGSSceneInfo_2158e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2158e0 BGSSceneInfo::ReloadBudgetCaps
// CI hash: 0x2158e0 ?ReloadBudgetCaps@BGSSceneInfo@@SAXXZ
// Adapted bodies: none
#include "BGSSceneInfo_2158e0.h"

// Registers exterior and interior budget-cap settings with INISettingCollection.
void BGSSceneInfo::ReloadBudgetCaps()
{
    for (std::int32_t i = 0; i < 16; ++i) {
        INISettingCollection::GetSingleton()->ReadSetting(g_budgetCaps2158e0[i].exteriorCap);
        INISettingCollection::GetSingleton()->ReadSetting(g_budgetCaps2158e0[i].interiorCap);
    }
}
