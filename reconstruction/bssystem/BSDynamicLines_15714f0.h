// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDynamicLines::SetDynamicDataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSDynamicLines, dynamicDataSize, dynamicData, unk00, unk164, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSDynamicLines
{
public:
    void SetDynamicDataSize(std::uint32_t a_size);  // compared: 0x15714f0

    std::uint8_t unk00[0x160];      // 000
    std::uint32_t dynamicDataSize;  // 160
    std::uint8_t unk164[0x0C];      // 164
    void* dynamicData;              // 170
};
static_assert(offsetof(BSDynamicLines, dynamicDataSize) == 0x160, "BSDynamicLines::dynamicDataSize offset");
static_assert(offsetof(BSDynamicLines, dynamicData) == 0x170, "BSDynamicLines::dynamicData offset");
