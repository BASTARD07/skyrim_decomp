// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1138200: GUESS(low) STANDIN
// Function1138200, a_value, unk00, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

class Owner1138200
{
public:
    void Function1138200(void* a_value);

    std::uint8_t unk00[0x10];  // 00
    void* unk10;  // 10
    std::uint16_t unk18;  // 18
};
