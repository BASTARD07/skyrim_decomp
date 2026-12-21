// Source exposure: mixed (the pinned image listing; through NiInterpolator.h, community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf6e7e0 NiKeyBasedInterpolator::Functionf6e7e0
// Adapted bodies: none
#include "NiKeyBasedInterpolator_f6e7e0.h"

void* NiKeyBasedInterpolator::Functionf6e7e0(std::uint32_t* a_count, KeyContent* a_content, std::uint8_t* a_stride, std::uint16_t a_channel)
{
    *a_count = GetKeyCount(a_channel);
    *a_content = GetKeyContent(a_channel);
    *a_stride = GetKeyStride(a_channel);
    return GetKeyArray(a_channel);
}
