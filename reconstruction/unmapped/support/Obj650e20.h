// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj650e20, Obj650e20::Function650e20, a_arg1, DataA650e20, DataA650e20::unk00, DataA650e20::unk08, DataA650e20::unk10, DataA650e20::unk18, DataA650e20::unk20, DataA650e20::unk28, DataA650e20::unk30, DataA650e20::unk38, DataA650e20::unk40, DataA650e20::unk48, DataA650e20::unk50, DataA650e20::unk58, DataA650e20::unk60, DataA650e20::unk68, DataA650e20::unk70, DataA650e20::unk78, DataA650e20::unk80, DataA650e20::unk88, DataA650e20::unk90, DataA650e20::unk98, DataA650e20::unkA0, DataA650e20::unkA8, DataA650e20::unkB0, DataA650e20::unkB8, DataA650e20::unkC0, DataA650e20::unkC8, DataA650e20::unkD0, DataA650e20::unkD8, DataA650e20::unkE0, DataA650e20::unkE8, DataA650e20::unkF0, DataA650e20::unkF8, DataA650e20::unk100, DataA650e20::unk108, DataA650e20::unk110, DataA650e20::unk118, DataA650e20::unk120, Member0_650e20, DataA650e20::unk128: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_650e20
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04

};

struct DataA650e20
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
    Member0_650e20 unk128;  // 128
};

// A partial view of the class that owns the function.
class Obj650e20
{
public:
    std::uint32_t Function650e20(DataA650e20* a_arg1);
};
