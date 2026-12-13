// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1289ac0, Obj1289ac0::Function1289ac0, it, Callee12893f0, DataA1289ac0, DataA1289ac0::unk00, DataA1289ac0::unk08, DataA1289ac0::unk10, DataA1289ac0::unk18, DataA1289ac0::unk20, DataA1289ac0::unk28, DataA1289ac0::unk30, DataA1289ac0::unk38, DataA1289ac0::unk40, DataA1289ac0::unk48, DataA1289ac0::unk50, DataA1289ac0::unk58, DataA1289ac0::unk60, DataA1289ac0::unk68, DataA1289ac0::unk70, DataA1289ac0::unk78, DataA1289ac0::unk80, DataA1289ac0::unk88, DataA1289ac0::unk90, DataA1289ac0::unk98, DataA1289ac0::unkA0, DataA1289ac0::unkA8, DataA1289ac0::unkB0, DataA1289ac0::unkB8, DataA1289ac0::unkC0, DataA1289ac0::unkC8, DataA1289ac0::unkD0, DataA1289ac0::unkD8, DataA1289ac0::unkE0, DataA1289ac0::unkE8, DataA1289ac0::unkF0, DataA1289ac0::unkF8, DataA1289ac0::unk100, DataA1289ac0::unk108, DataA1289ac0::unk110, DataA1289ac0::unk118, DataA1289ac0::unk120, DataA1289ac0::unk128, DataA1289ac0::unk130, DataA1289ac0::unk138, DataA1289ac0::unk140, DataA1289ac0::unk148, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1289ac0;

struct DataA1289ac0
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
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
};

void Callee12893f0(DataA1289ac0*);  // callee at 0x12893f0, declared only

// A partial view of the class that owns the function.
class Obj1289ac0
{
public:
    void Function1289ac0(DataA1289ac0* a_arg1, DataA1289ac0* a_arg2);
};
