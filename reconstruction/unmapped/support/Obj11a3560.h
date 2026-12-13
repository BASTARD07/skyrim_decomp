// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a3560, Obj11a3560::Function11a3560, a_arg1, a_arg2, a_arg3, a_arg4, DataA11a3560, DataA11a3560::unk00, DataA11a3560::unk08, DataA11a3560::unk0C, DataA11a3560::unk10, DataA11a3560::unk18, DataA11a3560::unk20, DataA11a3560::unk28, DataA11a3560::unk30, DataA11a3560::unk38, DataA11a3560::unk40, DataA11a3560::unk48, DataA11a3560::unk50, DataA11a3560::unk58, DataA11a3560::unk60, DataA11a3560::unk68, DataA11a3560::unk70, DataA11a3560::unk78, DataA11a3560::unk80, DataA11a3560::unk88, DataA11a3560::unk90, DataA11a3560::unk98, DataA11a3560::unkA0, DataA11a3560::unkA8, DataA11a3560::unkB0, DataA11a3560::unkB8, DataA11a3560::unkC0, DataA11a3560::unkC8, DataA11a3560::unkD0, DataA11a3560::unkD8, DataA11a3560::unkE0, DataA11a3560::unkE8, DataA11a3560::unkF0, DataA11a3560::unkF8, DataA11a3560::unk100, DataA11a3560::unk108, DataA11a3560::unk110, DataA11a3560::unk114, DataA11a3560::unk115, DataA11a3560::unk116, DataA11a3560::unk118, DataA11a3560::unk120, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11a3560;

struct DataA11a3560
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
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
    std::uint32_t unk110;  // 110
    std::uint8_t unk114;  // 114
    std::uint8_t unk115;  // 115
    std::uint16_t unk116;  // 116
    double unk118;  // 118
    double unk120;  // 120
};

// A partial view of the class that owns the function.
class Obj11a3560
{
public:
    static void Function11a3560(const Obj11a3560* a_arg0, DataA11a3560* a_arg1, std::uint8_t a_arg2, double a_arg3, double a_arg4);
};
