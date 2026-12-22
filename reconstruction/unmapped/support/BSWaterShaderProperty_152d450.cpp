// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x152d450 BSWaterShaderProperty::`scalar deleting destructor'
// CI hash: 0x152d450 ??_GBSWaterShaderProperty@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BSWaterShaderProperty_152d450.h"

// Clears water shader render passes and releases owned pass array, buffer, and reference members.
BSWaterShaderProperty::~BSWaterShaderProperty()
{
    passesC8.Clear();
    if (passC0 != nullptr) {
        passC0->ClearRenderPass();
        passC0 = nullptr;
    }
    DoClearRenderPasses();
}
