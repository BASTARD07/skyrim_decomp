// Source exposure: mixed (community declarations, CrashLogger PDB layout, image RTTI and the contributor-owned pack).
// Code origin: original; the listing, community declarations and the CrashLogger layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfbecb0 BSStripPSysData::~BSStripPSysData
// CI hash: 0xfbecb0 ??_GBSStripPSysData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSStripPSysData_fbecb0.h"

// One strip per particle slot owns its point buffer; the strip array is owned too.
BSStripPSysData::~BSStripPSysData()
{
    const std::uint16_t count = maxNumVertices;
    for (std::uint16_t i = 0; i < count; ++i) {
        ReleaseMemoryeaca30(stripData[i].points);
    }
    ReleaseMemoryeaca30(stripData);
}
