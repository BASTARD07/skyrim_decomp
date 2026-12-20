// Source exposure: mixed (the pinned image listing; the function size from the CrashLogger PDB; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e77d0 TESObjectREFR::UpdateRefLight
// Adapted bodies: none
#include "TESObjectREFR_2e77d0.h"

void TESObjectREFR::UpdateRefLight()
{
    RefrVFTable2e77d0* vtbl = *reinterpret_cast<RefrVFTable2e77d0**>(this);
    NiAVObject* node = vtbl->GetNode(this);
    if (!node) {
        return;
    }
    Main* main = Main::singleton;
    if (!main->Function65c910(node->parent)) {
        return;
    }
    extraList.GetLightData();
    TESBoundObject* object = objectReference;
    TESObjectLIGH* light = object->formType != 0x1f ? nullptr : reinterpret_cast<TESObjectLIGH*>(object);
    REFR_LIGHT* lightData = extraList.GetMagicLightData();
    if (!lightData) {
        return;
    }
    if (!light) {
        return;
    }
    light->Function274bc0(lightData, this);
}
