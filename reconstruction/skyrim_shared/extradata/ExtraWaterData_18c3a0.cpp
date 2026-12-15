// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18c3a0 ExtraWaterData::~ExtraWaterData
// CI hash: 0x18c3a0 ??1ExtraWaterData@@UEAA@XZ
// Adapted bodies: none
#include "ExtraWaterData_18c3a0.h"

// The current array is owned here; the Havok reference and the base go with the members.
ExtraWaterData::~ExtraWaterData()
{
    delete currentArray;
}
