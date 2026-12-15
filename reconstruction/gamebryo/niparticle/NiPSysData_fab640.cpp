// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfab640 NiPSysData::~NiPSysData
// CI hash: 0xfab640 ??_GNiPSysData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiPSysData_fab640.h"

// Both particle arrays are owned here.
NiPSysData::~NiPSysData()
{
    ReleaseBlockToPool(particleInfo);
    ReleaseMemoryeaca30(rotationSpeeds);
}
