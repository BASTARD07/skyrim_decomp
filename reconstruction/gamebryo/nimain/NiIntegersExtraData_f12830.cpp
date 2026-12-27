// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf12830 NiIntegersExtraData::NiIntegersExtraData
// CI hash: 0xf12830 ??0NiIntegersExtraData@@QEAA@IPEBH@Z
// Adapted bodies: none
// allocation, bytes, index, remaining: GUESS(low)
#include "NiIntegersExtraData_f12830.h"

NiIntegersExtraData::NiIntegersExtraData(std::uint32_t a_count, const std::int32_t* a_source)
{
    value = nullptr;
    SetArray(a_count, a_source);
}
