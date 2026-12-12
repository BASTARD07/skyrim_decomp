// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12f9660, Obj12f9660::Function12f9660, Callee12ed460, Obj12f9660::unk00, Obj12f9660::unk08, Obj12f9660::unk10, Obj12f9660::unk18, Obj12f9660::unk20, Obj12f9660::unk28, Obj12f9660::unk30, Obj12f9660::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee12ed460();  // callee at 0x12ed460, declared only

// A partial view of the class that owns the function.
class Obj12f9660
{
public:
    Obj12f9660& Function12f9660();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
