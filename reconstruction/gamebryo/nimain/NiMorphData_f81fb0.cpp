// Source exposure: mixed (community declarations, image RTTI, CrashLogger PDB names and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf81fb0 NiMorphData::~NiMorphData
// CI hash: 0xf81fb0 ??_GNiMorphData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiMorphData_f81fb0.h"

// The morph targets are owned here.
NiMorphData::~NiMorphData()
{
    delete[] morphTargets;
}
