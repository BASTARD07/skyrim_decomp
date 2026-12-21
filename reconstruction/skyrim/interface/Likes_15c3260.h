// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the executable's run-time type information.
// Likes: EXE_RTTI STANDIN; a partial view, its base class is left out
// Source15c3260, Function15c3260, a_source, tag, x, y, z, unk00, unk08, unk0C, unk10, unk14, unk18: GUESS(low)
#pragma once

#include <cstdint>

struct Source15c3260
{
    std::uint32_t tag;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class Likes
{
public:
    void Function15c3260(const Source15c3260* a_source);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
};
