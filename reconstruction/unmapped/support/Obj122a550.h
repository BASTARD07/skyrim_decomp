// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj122a550, Obj122a550::Function122a550, Member0_122a550, Member1_122a550, a_arg1, Obj122a550::unk00, Obj122a550::unk08, Obj122a550::unk10, Obj122a550::unk18, Obj122a550::unk20, Obj122a550::unk28, Obj122a550::unk30, Obj122a550::unk38, Obj122a550::unk40, Obj122a550::unk44, Obj122a550::unk48, Obj122a550::unk49, Obj122a550::unk4A, Obj122a550::unk4C, Obj122a550::unk50, DataA122a550, DataA122a550::Vfunc00, DataA122a550::Vfunc01, DataA122a550::Vfunc02, DataA122a550::Vfunc03, DataA122a550::Vfunc04, DataA122a550::Vfunc05, DataA122a550::Vfunc06, DataA122a550::Vfunc07, DataA122a550::Vfunc08, DataA122a550::Vfunc09, DataA122a550::Vfunc0A, DataA122a550::Vfunc0B, DataA122a550::Vfunc0C, DataA122a550::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_122a550
{
};

struct Member1_122a550
{
};

struct DataA122a550
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C(Member0_122a550*);  // 0C
    virtual void Vfunc0D(Member1_122a550*);  // 0D

};

// A partial view of the class that owns the function.
class Obj122a550
{
public:
    void Function122a550(DataA122a550* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    Member0_122a550 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    Member1_122a550 unk50;  // 50
};
