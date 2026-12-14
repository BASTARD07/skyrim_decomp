// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1117520, Obj1117520::Function1117520, a_arg1, Obj1117520::unk00, Obj1117520::unk04, Obj1117520::unk08, Obj1117520::unk0C, Obj1117520::unk10, Obj1117520::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1117520
{
public:
    Obj1117520& Function1117520(std::uint32_t a_arg1);

    float unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint8_t unk14;  // 14
};
