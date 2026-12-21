// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from pinned binary listing
// BGSScene: CRASHLOGGER_PDB(59818@2026.10.24)
// Function3a73f0, UInt32Array, Find, data, capacity, size, actorIds, actorBitFlags, unk00, unk0C, unk14, a_actorId, a_bitIndex, a_value: GUESS(low)
#pragma once

#include <cstdint>

struct UInt32Array
{
    std::uint32_t* data;
    std::uint32_t  capacity;
    std::uint32_t  unk0C;
    std::uint32_t  size;
    std::uint32_t  unk14;

    // Finds the first index matching the target value, or 0xFFFFFFFF if not found.
    std::uint32_t Find(std::uint32_t a_value) const
    {
        std::uint32_t foundIndex = 0xFFFFFFFFu;
        for (std::uint32_t i = 0; i < size && foundIndex == 0xFFFFFFFFu; ++i) {
            if (data[i] == a_value) {
                foundIndex = i;
            }
        }
        return foundIndex;
    }
};

class BGSScene
{
public:
    bool Function3a73f0(std::uint32_t a_actorId, std::uint32_t a_bitIndex);

    std::uint8_t unk00[0x38];
    UInt32Array  actorIds;
    UInt32Array  actorBitFlags;
};
