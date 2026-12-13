// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1013c80, Obj1013c80::Function1013c80, Member0_1013c80, Callee15a97f8, Obj1013c80::unk00, Obj1013c80::unk08, Obj1013c80::unk09, Obj1013c80::unk0A, Obj1013c80::unk0C, Obj1013c80::unk10, Obj1013c80::unk18, Obj1013c80::unk20, Obj1013c80::unk28, Obj1013c80::unk30, Obj1013c80::unk38, Obj1013c80::unk40, Obj1013c80::unk48, Obj1013c80::unk50, Obj1013c80::unk58, Obj1013c80::unk60, Obj1013c80::unk68, Obj1013c80::unk70, Obj1013c80::unk78, Obj1013c80::unk80, Obj1013c80::unk88, Obj1013c80::unk90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1013c80
{
};

void Callee15a97f8(Member0_1013c80*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
class Obj1013c80
{
public:
    Obj1013c80& Function1013c80();

    std::uint64_t unk00;  // 00
    Member0_1013c80 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
};
