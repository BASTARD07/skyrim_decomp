// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12b3ac0, Obj12b3ac0::Function12b3ac0, Member0_12b3ac0, Callee12ed610, Obj12b3ac0::unk00, Obj12b3ac0::unk08, Obj12b3ac0::unk09, Obj12b3ac0::unk0A, Obj12b3ac0::unk0C, Obj12b3ac0::unk10, Obj12b3ac0::unk18, Obj12b3ac0::unk20, Obj12b3ac0::unk28, Obj12b3ac0::unk30, Obj12b3ac0::unk38, Obj12b3ac0::unk40, Obj12b3ac0::unk48, Obj12b3ac0::unk50, Obj12b3ac0::unk58, Obj12b3ac0::unk60, Obj12b3ac0::unk68, Obj12b3ac0::unk70, Obj12b3ac0::unk78, Obj12b3ac0::unk80, Obj12b3ac0::unk88, Obj12b3ac0::unk90, Obj12b3ac0::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_12b3ac0
{
};

void Callee12ed610(Member0_12b3ac0*);  // callee at 0x12ed610, declared only

// A partial view of the class that owns the function.
class Obj12b3ac0
{
public:
    void Function12b3ac0();

    std::uint64_t unk00;  // 00
    Member0_12b3ac0 unk08;  // 08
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
    std::uint8_t unk98;  // 98
};
