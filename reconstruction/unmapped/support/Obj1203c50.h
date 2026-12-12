// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1203c50, Obj1203c50::Function1203c50, Callee11b65c0, Obj1203c50::unk00, Obj1203c50::unk08, Obj1203c50::unk10, Obj1203c50::unk18, Obj1203c50::unk20, Obj1203c50::unk28, Obj1203c50::unk2A, Obj1203c50::unk2B, Obj1203c50::unk2C, Obj1203c50::unk30, Obj1203c50::unk38, Obj1203c50::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee11b65c0();  // callee at 0x11b65c0, declared only

// A partial view of the class that owns the function.
class Obj1203c50
{
public:
    Obj1203c50& Function1203c50();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint16_t unk28;  // 28
    std::uint8_t unk2A;  // 2A
    std::uint8_t unk2B;  // 2B
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
};
