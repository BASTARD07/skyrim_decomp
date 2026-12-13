// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11d42c0, Obj11d42c0::Function11d42c0, Member0_11d42c0, Member1_11d42c0, a_arg1, Obj11d42c0::unk00, Obj11d42c0::unk08, Obj11d42c0::unk10, Obj11d42c0::unk18, Obj11d42c0::unk20, Obj11d42c0::unk28, Obj11d42c0::unk30, Obj11d42c0::unk38, Obj11d42c0::unk40, Obj11d42c0::unk48, Obj11d42c0::unk4C, Obj11d42c0::unk50, Obj11d42c0::unk51, Obj11d42c0::unk52, Obj11d42c0::unk54, Obj11d42c0::unk58, DataA11d42c0, DataA11d42c0::Vfunc00, DataA11d42c0::Vfunc01, DataA11d42c0::Vfunc02, DataA11d42c0::Vfunc03, DataA11d42c0::Vfunc04, DataA11d42c0::Vfunc05, DataA11d42c0::Vfunc06, DataA11d42c0::Vfunc07, DataA11d42c0::Vfunc08, DataA11d42c0::Vfunc09, DataA11d42c0::Vfunc0A, DataA11d42c0::Vfunc0B, DataA11d42c0::Vfunc0C, DataA11d42c0::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11d42c0
{
};

struct Member1_11d42c0
{
};

struct DataA11d42c0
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
    virtual void Vfunc0C(Member0_11d42c0*);  // 0C
    virtual void Vfunc0D(Member1_11d42c0*);  // 0D

};

// A partial view of the class that owns the function.
class Obj11d42c0
{
public:
    void Function11d42c0(DataA11d42c0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    Member0_11d42c0 unk50;  // 50
    std::uint8_t unk51;  // 51
    std::uint16_t unk52;  // 52
    std::uint32_t unk54;  // 54
    Member1_11d42c0 unk58;  // 58
};
