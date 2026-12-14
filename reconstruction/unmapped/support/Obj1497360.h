// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1497360, Obj1497360::Function1497360, Callee1497c50, a_arg1, Obj1497360::unk00, Obj1497360::unk02, Obj1497360::unk04, Obj1497360::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1497c50();  // callee at 0x1497c50, declared only

// A partial view of the class that owns the function.
class Obj1497360
{
public:
    std::uint32_t Function1497360(float a_arg1);

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    float unk08;  // 08
};
