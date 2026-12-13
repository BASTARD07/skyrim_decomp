// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj895420, Obj895420::Function895420, Callee4e9880, a_arg1, a_arg2, Obj895420::unk00, Obj895420::unk08, Obj895420::unk10, Obj895420::unk18, Obj895420::unk20, Obj895420::unk28, Obj895420::unk30, Obj895420::unk38, Obj895420::unk40, Obj895420::unk48, Obj895420::unk50, Obj895420::unk58, Obj895420::unk60, Obj895420::unk68, Obj895420::unk70, Obj895420::unk78, Obj895420::unk80, Obj895420::unk88, Obj895420::unk90, Obj895420::unk98, Obj895420::unkA0, Obj895420::unkA8, Obj895420::unkB0, Obj895420::unkB8, Obj895420::unkC0, Obj895420::unkC8, Obj895420::unkD0, Obj895420::unkD8, Obj895420::unkE0, Obj895420::unkE8, Obj895420::unkF0, Obj895420::unkF8, Obj895420::unk100, Obj895420::unk108, Obj895420::unk110, Obj895420::unk118, Obj895420::unk120, Obj895420::unk128, DataA895420, DataA895420::unk00, DataA895420::unk08, PtrA895420, PtrA895420::Vfunc00, PtrA895420::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj895420;
struct DataA895420;
struct PtrA895420;

struct DataA895420
{
    PtrA895420* unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrA895420
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01

};

std::uint64_t Callee4e9880(Obj895420*, std::uint32_t, DataA895420*, float, float);  // callee at 0x4e9880, declared only

// A partial view of the class that owns the function.
class Obj895420
{
public:
    void Function895420(DataA895420* a_arg1, float a_arg2);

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
};
