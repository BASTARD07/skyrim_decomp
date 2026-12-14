// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaad180, Objaad180::Functionaad180, g_unkaad180_0, Objaad180::unk00, Objaad180::unk08, Objaad180::unk10, Objaad180::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern void (*g_unkaad180_0)(void*);

// A partial view of the class that owns the function.
class Objaad180
{
public:
    void Functionaad180();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint8_t unk18;  // 18
};
