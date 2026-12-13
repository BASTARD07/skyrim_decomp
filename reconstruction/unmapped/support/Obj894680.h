// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj894680, Obj894680::Function894680, Callee8e50d0, Member0_894680, Callee89b620, Member1_894680, Callee8e44b0, a_arg1, Obj894680::unk00, Obj894680::unk08, Obj894680::unk10, Obj894680::unk18, Obj894680::unk20, Obj894680::unk28, Obj894680::unk30, Obj894680::unk38, Obj894680::unk40, Obj894680::unk48, Obj894680::unk50, Obj894680::unk58, Obj894680::unk60, Obj894680::unk68, Obj894680::unk70, Obj894680::unk78, Obj894680::unk80, Obj894680::unk88, Obj894680::unk90, Obj894680::unk98, Obj894680::unkA0, Obj894680::unkA8, Obj894680::unkB0, Obj894680::unkB8, Obj894680::unkC0, Obj894680::unkC8, Obj894680::unkD0, Obj894680::unkD8, Obj894680::unkE0, Obj894680::unkE8, Obj894680::unkF0, Obj894680::unkF8, Obj894680::unk100, Obj894680::unk108, Obj894680::unk110, Obj894680::unk118, Obj894680::unk119, Obj894680::unk11A, Obj894680::unk11C, Obj894680::unk120, Obj894680::unk128, Obj894680::unk130, Obj894680::unk138: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_894680
{
};

struct Member1_894680
{
};

void Callee8e50d0();  // callee at 0x8e50d0, declared only
void Callee89b620(Member0_894680*, std::uint64_t);  // callee at 0x89b620, declared only
void Callee8e44b0(Member1_894680*, std::uint64_t);  // callee at 0x8e44b0, declared only

// A partial view of the class that owns the function.
class Obj894680
{
public:
    void Function894680(std::uint64_t a_arg1);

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
    std::uint64_t unk58;  // 58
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
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    Member0_894680 unk118;  // 118
    std::uint8_t unk119;  // 119
    std::uint16_t unk11A;  // 11A
    std::uint32_t unk11C;  // 11C
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    Member1_894680 unk138;  // 138
};
