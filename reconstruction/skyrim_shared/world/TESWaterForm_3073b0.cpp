// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3073b0 TESWaterForm::Function3073b0
// Adapted bodies: none
#include "TESWaterForm_3073b0.h"

CreatedObject3073b0* TESWaterForm::Function3073b0()
{
    if (placeableLODWater) {
        return placeableLODWater;
    }
    placeableLODWater = new CreatedObject3073b0();
    placeableLODWater->MakeTemporary1e6260();
    placeableLODWater->flags |= 8;
    placeableLODWater->waterForm = this;
    return placeableLODWater;
}
