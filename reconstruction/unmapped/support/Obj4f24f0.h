// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4f24f0, Obj4f24f0::Function4f24f0, Callee4e3390, Member0_4f24f0, Member1_4f24f0, Member2_4f24f0, Member3_4f24f0, Callee11b81e0, Member4_4f24f0, Member5_4f24f0, a_arg1, Obj4f24f0::unk00, Obj4f24f0::unk08, Obj4f24f0::unk10, Obj4f24f0::unk18, Obj4f24f0::unk20, Obj4f24f0::unk28, Obj4f24f0::unk30, Obj4f24f0::unk38, Obj4f24f0::unk40, Obj4f24f0::unk48, Obj4f24f0::unk50, Obj4f24f0::unk58, Obj4f24f0::unk60, Obj4f24f0::unk68, Obj4f24f0::unk70, Obj4f24f0::unk78, Obj4f24f0::unk80, Obj4f24f0::unk88, Obj4f24f0::unk90, Obj4f24f0::unk98, Obj4f24f0::unkA0, Obj4f24f0::unkA8, Obj4f24f0::unkB0, Obj4f24f0::unkB8, Obj4f24f0::unkC0, Obj4f24f0::unkC8, Obj4f24f0::unkD0, Obj4f24f0::unkD8, Obj4f24f0::unkE0, Obj4f24f0::unkE8, Obj4f24f0::unkF0, Obj4f24f0::unkF8, Obj4f24f0::unk100, Obj4f24f0::unk101, Obj4f24f0::unk102, Obj4f24f0::unk104, Obj4f24f0::unk108, Obj4f24f0::unk110, Obj4f24f0::unk118, Obj4f24f0::unk120, Obj4f24f0::unk128, Obj4f24f0::unk130, Obj4f24f0::unk131, Obj4f24f0::unk132, Obj4f24f0::unk134, Obj4f24f0::unk135, Obj4f24f0::unk136, Obj4f24f0::unk138, Obj4f24f0::unk139, Obj4f24f0::unk13A, DataA4f24f0, DataA4f24f0::Vfunc00, DataA4f24f0::Vfunc01, DataA4f24f0::Vfunc02, DataA4f24f0::Vfunc03, DataA4f24f0::Vfunc04, DataA4f24f0::Vfunc05, DataA4f24f0::Vfunc06, DataA4f24f0::Vfunc07, DataA4f24f0::Vfunc08, DataA4f24f0::Vfunc09, DataA4f24f0::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4f24f0;
struct DataA4f24f0;

struct Member0_4f24f0
{
};

struct Member1_4f24f0
{
};

struct Member2_4f24f0
{
};

struct Member3_4f24f0
{
};

struct Member4_4f24f0
{
};

struct Member5_4f24f0
{
};

struct DataA4f24f0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A(void*);  // 0A

};

void Callee4e3390(Obj4f24f0*, DataA4f24f0*);  // callee at 0x4e3390, declared only
void Callee11b81e0(Member3_4f24f0*, DataA4f24f0*);  // callee at 0x11b81e0, declared only

// A partial view of the class that owns the function.
class Obj4f24f0
{
public:
    void Function4f24f0(DataA4f24f0* a_arg1);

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
    Member3_4f24f0 unk100;  // 100
    std::uint8_t unk101;  // 101
    std::uint16_t unk102;  // 102
    std::uint32_t unk104;  // 104
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    Member0_4f24f0 unk130;  // 130
    std::uint8_t unk131;  // 131
    std::uint16_t unk132;  // 132
    Member1_4f24f0 unk134;  // 134
    std::uint8_t unk135;  // 135
    std::uint16_t unk136;  // 136
    Member2_4f24f0 unk138;  // 138
    Member4_4f24f0 unk139;  // 139
    Member5_4f24f0 unk13A;  // 13A
};
