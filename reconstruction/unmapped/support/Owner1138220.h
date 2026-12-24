// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1138220: GUESS(low) STANDIN
// Function1138220, a_value, unk00, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

class Owner1138220
{
public:
    void Function1138220(void* a_value);

    std::uint8_t unk00[0x20];  // 00
    void* unk20;  // 20
    std::uint16_t unk28;  // 28
};
