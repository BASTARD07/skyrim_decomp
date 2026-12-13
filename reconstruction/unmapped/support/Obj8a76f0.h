// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8a76f0, Obj8a76f0::Function8a76f0, Callee8bb920, a_arg1, DataA8a76f0, DataA8a76f0::unk00, DataA8a76f0::unk08, DataA8a76f0::unk0C, DataA8a76f0::unk10, DataA8a76f0::unk18, DataA8a76f0::unk20, DataA8a76f0::unk28, DataA8a76f0::unk30, DataA8a76f0::unk38, DataA8a76f0::unk40, DataA8a76f0::unk48, DataA8a76f0::unk50, DataA8a76f0::unk58, DataA8a76f0::unk60, DataA8a76f0::unk68, DataA8a76f0::unk70, DataA8a76f0::unk78, DataA8a76f0::unk80, DataA8a76f0::unk88, DataA8a76f0::unk90, DataA8a76f0::unk98, DataA8a76f0::unkA0, DataA8a76f0::unkA8, DataA8a76f0::unkB0, DataA8a76f0::unkB8, DataA8a76f0::unkC0, DataA8a76f0::unkC8, DataA8a76f0::unkD0, DataA8a76f0::unkD8, DataA8a76f0::unkE0, DataA8a76f0::unkE8, DataA8a76f0::unkF0, DataA8a76f0::unkF8, DataA8a76f0::unk100, DataA8a76f0::unk108, DataA8a76f0::unk110, DataA8a76f0::unk118, DataA8a76f0::unk120: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA8a76f0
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
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint32_t unk120;  // 120
};

void Callee8bb920(std::uint64_t);  // callee at 0x8bb920, declared only

// A partial view of the class that owns the function.
class Obj8a76f0
{
public:
    void Function8a76f0(DataA8a76f0* a_arg1);
};
