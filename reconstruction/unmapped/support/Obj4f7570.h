// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4f7570, Obj4f7570::Function4f7570, Callee4f5440, a_arg1, Obj4f7570::unk00, Obj4f7570::unk08, Obj4f7570::unk10, Obj4f7570::unk18, Obj4f7570::unk20, Obj4f7570::unk28, Obj4f7570::unk30, Obj4f7570::unk38, Obj4f7570::unk40, Obj4f7570::unk48, Obj4f7570::unk50, Obj4f7570::unk58, Obj4f7570::unk60, Obj4f7570::unk68, Obj4f7570::unk70, Obj4f7570::unk78, Obj4f7570::unk80, Obj4f7570::unk88, Obj4f7570::unk90, Obj4f7570::unk98, Obj4f7570::unkA0, Obj4f7570::unkA8, Obj4f7570::unkB0, Obj4f7570::unkB8, Obj4f7570::unkC0, Obj4f7570::unkC8, Obj4f7570::unkD0, Obj4f7570::unkD8, Obj4f7570::unkE0, Obj4f7570::unkE8, Obj4f7570::unkF0, Obj4f7570::unkF8, Obj4f7570::unk100, Obj4f7570::unk108, Obj4f7570::unk110, Obj4f7570::unk118, Obj4f7570::unk120, Obj4f7570::unk128, Obj4f7570::unk12C, Obj4f7570::unk130, Obj4f7570::unk134, Obj4f7570::unk138, DataA4f7570, DataA4f7570::Vfunc00, DataA4f7570::Vfunc01, DataA4f7570::Vfunc02, DataA4f7570::Vfunc03, DataA4f7570::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4f7570;
struct DataA4f7570;

struct DataA4f7570
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

void Callee4f5440(Obj4f7570*, DataA4f7570*);  // callee at 0x4f5440, declared only

// A partial view of the class that owns the function.
class Obj4f7570
{
public:
    void Function4f7570(DataA4f7570* a_arg1);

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
    float unk128;  // 128
    std::uint32_t unk12C;  // 12C
    float unk130;  // 130
    float unk134;  // 134
    float unk138;  // 138
};
