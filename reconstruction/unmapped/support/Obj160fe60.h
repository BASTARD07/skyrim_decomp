// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj160fe60, Obj160fe60::Function160fe60, Callee15c1c10, Obj160fe60::unk00, Obj160fe60::unk08, Obj160fe60::unk10, Obj160fe60::unk18, Obj160fe60::unk20, Obj160fe60::unk28, Obj160fe60::unk30, Obj160fe60::unk38, Obj160fe60::unk40, Obj160fe60::unk48, Obj160fe60::unk50, Obj160fe60::unk58, Obj160fe60::unk59, Obj160fe60::unk5A, Obj160fe60::unk5C, Obj160fe60::unk60, Obj160fe60::unk68, Obj160fe60::unk70, Obj160fe60::unk78, Obj160fe60::unk80, Obj160fe60::unk88, Obj160fe60::unk90, Obj160fe60::unk98, Obj160fe60::unkA0, Obj160fe60::unkA8, Obj160fe60::unkB0, Obj160fe60::unkB8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee15c1c10(std::uint32_t);  // callee at 0x15c1c10, declared only

// A partial view of the class that owns the function.
class Obj160fe60
{
public:
    void Function160fe60();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint8_t unk58;  // 58
    std::uint8_t unk59;  // 59
    std::uint16_t unk5A;  // 5A
    std::uint32_t unk5C;  // 5C
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint8_t unkB8;  // B8
};
