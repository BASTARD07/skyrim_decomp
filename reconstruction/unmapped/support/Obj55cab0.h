// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj55cab0, Obj55cab0::Function55cab0, Callee8fe260, g_unk55cab0_0, g_unk55cab0_1, g_unk55cab0_2, value, Obj55cab0::unk00, Obj55cab0::unk08, Obj55cab0::unk10, Obj55cab0::unk18, Obj55cab0::unk20, Obj55cab0::unk28, Obj55cab0::unk30, Obj55cab0::unk38, Obj55cab0::unk40, Obj55cab0::unk48, Obj55cab0::unk50, Obj55cab0::unk58, Obj55cab0::unk60, Obj55cab0::unk68, Obj55cab0::unk70, Obj55cab0::unk78, Obj55cab0::unk80, Obj55cab0::unk88, Obj55cab0::unk90, Obj55cab0::unk98, Obj55cab0::unkA0, Obj55cab0::unkA8, Obj55cab0::unkB0, Obj55cab0::unkB8, Obj55cab0::unkC0, Obj55cab0::unkC8, Obj55cab0::unkD0, Obj55cab0::unkD8, Obj55cab0::unkE0, Obj55cab0::unkE8, Obj55cab0::unkEC, Obj55cab0::unkF0, Obj55cab0::unkF1, Obj55cab0::unkF2, Obj55cab0::unkF4, Obj55cab0::unkF8, Obj55cab0::unkF9, Obj55cab0::unkFA, Obj55cab0::unkFC, Obj55cab0::unk100, Obj55cab0::unk104, Obj55cab0::unk108, Obj55cab0::unk10C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unk55cab0_0;
extern float g_unk55cab0_1;
extern float g_unk55cab0_2;

void Callee8fe260();  // callee at 0x8fe260, declared only

// A partial view of the class that owns the function.
class Obj55cab0
{
public:
    std::uint32_t Function55cab0();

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
    std::uint32_t unkE8;  // E8
    std::uint32_t unkEC;  // EC
    std::uint8_t unkF0;  // F0
    std::uint8_t unkF1;  // F1
    std::uint16_t unkF2;  // F2
    float unkF4;  // F4
    std::uint8_t unkF8;  // F8
    std::uint8_t unkF9;  // F9
    std::uint16_t unkFA;  // FA
    float unkFC;  // FC
    float unk100;  // 100
    float unk104;  // 104
    float unk108;  // 108
    std::uint32_t unk10C;  // 10C
};
