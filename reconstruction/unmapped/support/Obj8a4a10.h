// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8a4a10, Obj8a4a10::Function8a4a10, Callee8e50d0, Member0_8a4a10, Callee8ee6e0, Member1_8a4a10, Callee8e44b0, a_arg1, Obj8a4a10::unk00, Obj8a4a10::unk08, Obj8a4a10::unk10, Obj8a4a10::unk18, Obj8a4a10::unk20, Obj8a4a10::unk28, Obj8a4a10::unk30, Obj8a4a10::unk38, Obj8a4a10::unk40, Obj8a4a10::unk48, Obj8a4a10::unk50, Obj8a4a10::unk58, Obj8a4a10::unk60, Obj8a4a10::unk68, Obj8a4a10::unk70, Obj8a4a10::unk78, Obj8a4a10::unk80, Obj8a4a10::unk88, Obj8a4a10::unk90, Obj8a4a10::unk98, Obj8a4a10::unkA0, Obj8a4a10::unkA8, Obj8a4a10::unkB0, Obj8a4a10::unkB8, Obj8a4a10::unkC0, Obj8a4a10::unkC8, Obj8a4a10::unkD0, Obj8a4a10::unkD8, Obj8a4a10::unkE0, Obj8a4a10::unkE8, Obj8a4a10::unkF0, Obj8a4a10::unkF8, Obj8a4a10::unk100, Obj8a4a10::unk108, Obj8a4a10::unk110, Obj8a4a10::unk118, Obj8a4a10::unk119, Obj8a4a10::unk11A, Obj8a4a10::unk11C, Obj8a4a10::unk120, Obj8a4a10::unk128, Obj8a4a10::unk130: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8a4a10
{
};

struct Member1_8a4a10
{
};

void Callee8e50d0();  // callee at 0x8e50d0, declared only
void Callee8ee6e0(Member0_8a4a10*, std::uint64_t);  // callee at 0x8ee6e0, declared only
void Callee8e44b0(Member1_8a4a10*, std::uint64_t);  // callee at 0x8e44b0, declared only

// A partial view of the class that owns the function.
class Obj8a4a10
{
public:
    void Function8a4a10(std::uint64_t a_arg1);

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
    Member0_8a4a10 unk118;  // 118
    std::uint8_t unk119;  // 119
    std::uint16_t unk11A;  // 11A
    std::uint32_t unk11C;  // 11C
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    Member1_8a4a10 unk130;  // 130
};
