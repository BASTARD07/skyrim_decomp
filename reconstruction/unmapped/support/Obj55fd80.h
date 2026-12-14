// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj55fd80, Obj55fd80::Function55fd80, Callee736e90, Callee736f90, a_arg1, a_arg2, DataA55fd80, DataA55fd80::unk00, DataA55fd80::unk08, DataA55fd80::unk10, DataA55fd80::unk18, DataA55fd80::unk20, DataA55fd80::unk28, DataA55fd80::unk30, DataA55fd80::unk38, DataA55fd80::unk40, DataA55fd80::unk48, DataA55fd80::unk50, DataA55fd80::unk58, DataA55fd80::unk60, DataA55fd80::unk68, DataA55fd80::unk70, DataA55fd80::unk78, DataA55fd80::unk80, DataA55fd80::unk88, DataA55fd80::unk90, DataA55fd80::unk98, DataA55fd80::unkA0, DataA55fd80::unkA8, DataA55fd80::unkB0, DataA55fd80::unkB8, DataA55fd80::unkC0, DataA55fd80::unkC8, DataA55fd80::unkD0, DataA55fd80::unkD8, DataA55fd80::unkE0, DataA55fd80::unkE8, DataA55fd80::unkF0, DataA55fd80::unkF8, DataA55fd80::unk100, DataA55fd80::unk108, DataA55fd80::unk110, DataA55fd80::unk118, DataA55fd80::unk120: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA55fd80
{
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
    std::uint64_t unk118;  // 118
    std::uint32_t unk120;  // 120
};

void Callee736e90(std::uint64_t, std::uint64_t);  // callee at 0x736e90, declared only
void Callee736f90(std::uint64_t, std::uint64_t);  // callee at 0x736f90, declared only

// A partial view of the class that owns the function.
class Obj55fd80
{
public:
    void Function55fd80(DataA55fd80* a_arg1, std::uint64_t a_arg2);
};
