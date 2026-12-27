// Source exposure: mixed (community declarations and the contributor-owned pack; the included gamebryo/nimain/NiExtraData_ef9840.h, labelled there; the image's run-time type names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiIntegersExtraData: EXE_RTTI
// NiIntegersExtraData::size, NiIntegersExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIntegersExtraData::NiIntegersExtraData, a_count, a_source, NiIntegersExtraData::SetArray, FreeExtraData, AllocateExtraData: GUESS(low)
// NiExtraData: from gamebryo/nimain/NiExtraData_ef9840.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiExtraData_ef9840.h"

class NiIntegersExtraData : public NiExtraData
{
public:
    NiIntegersExtraData(std::uint32_t a_count, const std::int32_t* a_source);  // compared: 0xf12830

private:
    void SetArray(std::uint32_t a_count, const std::int32_t* a_source);

    std::uint32_t size;     // 18
    std::int32_t* value;    // 20
};
static_assert(sizeof(NiIntegersExtraData) == 0x28, "NiIntegersExtraData size");

// Allocation helpers for the integer array.
void FreeExtraData(void* allocation);
void* AllocateExtraData(std::size_t bytes);

// Replaces the stored integers with a copy of the given ones; without any, the array is left empty.
inline void NiIntegersExtraData::SetArray(std::uint32_t a_count, const std::int32_t* a_source)
{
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
