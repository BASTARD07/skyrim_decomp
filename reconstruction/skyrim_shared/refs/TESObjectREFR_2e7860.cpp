// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7860 TESObjectREFR::RefreshLight2e7860
// CI hash: 0x2e7860 ?RefreshLight2e7860@TESObjectREFR@@QEAAX_N@Z
// Adapted bodies: none
#include "TESObjectREFR_2e7860.h"

void TESObjectREFR::RefreshLight2e7860(bool magicLight)
{
    if (TESFlagBit2e7860(formFlags, kDeleted) || TESFlagBit2e7860(formFlags, kDisabled) || this == g_player3230778) {
        return;
    }
    LightHolder2e7860* holder = magicLight ? extraList.GetMagicLightData() : extraList.GetLight();
    if (!holder || !holder->light || objectReference->formType != kLight) {
        return;
    }
    if (extraList.GetLightPair16cfd0()) {
        if (!extraList.GetLightPair16cfd0()) {
            return;
        }
        const LightPair2e7860* pair = extraList.GetLightPair16cfd0();
        if (pair->second || pair->first) {
            return;
        }
    }
    TESObjectLIGH* light = static_cast<TESObjectLIGH*>(objectReference);
    light->GenDynamic(this, static_cast<NiNode*>(Get3D2()), false, false, false);
}
