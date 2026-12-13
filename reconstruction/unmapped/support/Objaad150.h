// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaad150, Objaad150::Functionaad150, g_unkaad150_0, a_arg1, a_arg2, Objaad150::unk00, Objaad150::unk08, Objaad150::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t (*g_unkaad150_0)(std::uint64_t, std::uint64_t);

// A partial view of the class that owns the function.
class Objaad150
{
public:
    void Functionaad150(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
