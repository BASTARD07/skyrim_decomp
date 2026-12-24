// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner3c6180: GUESS(low) STANDIN
// unk38, Function3c6180, unk00, unk3C, unk200, Flag: GUESS(low)
#pragma once

#include <cstdint>

class Owner3c6180
{
public:
    bool Flag() const
    {
        return (unk38 >> 8) & 1;
    }
    void* Function3c6180();

    std::uint8_t unk00[0x38];  // 00
    std::uint32_t unk38;  // 38
    std::uint8_t unk3C[0x1C4];  // 3C
    void* unk200;  // 200
};
