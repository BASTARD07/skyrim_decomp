// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9a60, Obj15b9a60::Function15b9a60, g_unk15b9a60_0, Obj15b9a60::unk00, Obj15b9a60::unk08, Obj15b9a60::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t (*g_unk15b9a60_0)(std::uint32_t, std::uint32_t, std::uint32_t);

// A partial view of the class that owns the function.
class Obj15b9a60
{
public:
    void Function15b9a60();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
