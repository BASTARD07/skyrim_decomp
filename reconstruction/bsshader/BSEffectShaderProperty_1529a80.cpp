// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1529a80 BSEffectShaderProperty::~BSEffectShaderProperty
// Adapted bodies: none
#include "BSEffectShaderProperty_1529a80.h"

// The extra pass list is emptied and the light data owned through the base is freed.
BSEffectShaderProperty::~BSEffectShaderProperty()
{
    unk90.Clear();
    if (lightData) {
        delete lightData;
        lightData = nullptr;
    }
}
