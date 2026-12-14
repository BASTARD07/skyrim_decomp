// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1252f90, Obj1252f90::Function1252f90, Callee1274e20, Callee12a3830, Obj1252f90::unk00, Obj1252f90::unk08, Obj1252f90::unk09, Obj1252f90::unk0A, Obj1252f90::unk0B, Obj1252f90::unk0C, Obj1252f90::unk10, Obj1252f90::unk18, Obj1252f90::unk20, Obj1252f90::unk28, Obj1252f90::unk30, Obj1252f90::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee1274e20();  // callee at 0x1274e20, declared only
bool Callee12a3830(void*);  // callee at 0x12a3830, declared only

// A partial view of the class that owns the function.
class Obj1252f90
{
public:
    bool Function1252f90();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void* unk38;  // 38
};
