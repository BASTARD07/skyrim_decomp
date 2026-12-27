// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf12830 NiIntegersExtraData::NiIntegersExtraData
// Adapted bodies: none
#include "NiIntegersExtraData_f12830.h"

// FreeExtraData, AllocateExtraData: GUESS(low); allocation helpers for the integer array.
void FreeExtraData(void* allocation);
void* AllocateExtraData(std::size_t bytes);

NiIntegersExtraData::NiIntegersExtraData(std::uint32_t a_count, const std::int32_t* a_source)
{
    value = nullptr;
    FreeExtraData(value);
    if (a_source && a_count) {
        size = a_count;
        value = static_cast<std::int32_t*>(AllocateExtraData(a_count * sizeof(*value)));
        std::size_t index = 0;
        std::size_t remaining = a_count;
        do {
            value[index] = a_source[index];
            ++index;
        } while (--remaining != 0);
        return;
    }
    size = 0;
    value = nullptr;
}
