// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x300270 TESObjectREFR::Function300270
// Adapted bodies: none
#include "TESObjectREFR_300270.h"

void TESObjectREFR::Function300270(float a_value)
{
    if (baseObject->formType != FormType::Light) {
        return;
    }
    ExtraDataList* list = &extraList;
    list->Function16c830();
    REFR_LIGHT* lightData = list->GetLight();
    if (!lightData) {
        return;
    }
    NiLight* light = lightData->light;
    if (!light) {
        return;
    }
    LightSceneEntry* entry = g_shadowSceneNode20d68b0->FindActiveLight(light);
    if (!entry) {
        return;
    }
    if (!entry->IsActive()) {
        return;
    }
    entry->fade = a_value;
}
