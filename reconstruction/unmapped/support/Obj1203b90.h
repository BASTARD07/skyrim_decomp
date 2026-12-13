// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1203b90, Obj1203b90::Function1203b90, Callee11b70b0, Obj1203b90::unk00, Obj1203b90::unk08, Obj1203b90::unk10, Obj1203b90::unk18, Obj1203b90::unk20, Obj1203b90::unk28, Obj1203b90::unk2A, Obj1203b90::unk2B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1203b90;

std::uint8_t Callee11b70b0(Obj1203b90*);  // callee at 0x11b70b0, declared only

// A partial view of the class that owns the function.
class Obj1203b90
{
public:
    void Function1203b90();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint16_t unk28;  // 28
    std::uint8_t unk2A;  // 2A
    std::uint8_t unk2B;  // 2B
};
