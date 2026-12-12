// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj879530, Obj879530::Function879530, Callee8721e0, Callee871fb0, a_arg1, DataA879530, DataA879530::unk00, DataA879530::unk08, DataA879530::unk0C, DataA879530::unk10, DataA879530::unk18, DataA879530::unk20, DataA879530::unk28, DataA879530::unk30, DataA879530::unk38, DataA879530::unk40, DataA879530::unk48, DataA879530::unk50, DataA879530::unk58, DataA879530::unk60, DataA879530::unk68, DataA879530::unk70, DataA879530::unk78, DataA879530::unk80, DataA879530::unk88, DataA879530::unk90, DataA879530::unk98, DataA879530::unkA0, DataA879530::unkA8, DataA879530::unkB0, DataA879530::unkB8, DataA879530::unkC0, DataA879530::unkC8, DataA879530::unkD0, DataA879530::unkD8, DataA879530::unkE0, DataA879530::unkE8, DataA879530::unkF0, DataA879530::unkF8, DataA879530::unk100, DataA879530::unk108, DataA879530::unk110, DataA879530::unk118, DataA879530::unk120: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA879530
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

void Callee8721e0(std::uint64_t);  // callee at 0x8721e0, declared only
void Callee871fb0(std::uint64_t);  // callee at 0x871fb0, declared only

// A partial view of the class that owns the function.
class Obj879530
{
public:
    void Function879530(DataA879530* a_arg1);
};
