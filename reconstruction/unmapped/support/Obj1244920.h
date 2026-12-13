// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1244920, Obj1244920::Function1244920, Member0_1244920, Member1_1244920, Member2_1244920, Callee12304c0, local, a_arg1, Obj1244920::unk00, Obj1244920::unk04, Obj1244920::unk05, Obj1244920::unk06, Obj1244920::unk08, Obj1244920::unk09, Obj1244920::unk0A, Obj1244920::unk0C, Obj1244920::unk10, DataA1244920, DataA1244920::Vfunc00, DataA1244920::Vfunc01, DataA1244920::Vfunc02, DataA1244920::Vfunc03, DataA1244920::Vfunc04, DataA1244920::Vfunc05, DataA1244920::Vfunc06, DataA1244920::Vfunc07, DataA1244920::Vfunc08, DataA1244920::Vfunc09, DataA1244920::Vfunc0A, DataA1244920::Vfunc0B, DataA1244920::Vfunc0C, Local1244920, Local1244920::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1244920;
struct Local1244920;

struct Member0_1244920
{
};

struct Member1_1244920
{
};

struct Member2_1244920
{
};

struct DataA1244920
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(Member1_1244920*);  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C(Local1244920*);  // 0C

};

struct Local1244920
{
    std::uint32_t unk00;  // 00
};

void Callee12304c0(DataA1244920*, Member2_1244920*);  // callee at 0x12304c0, declared only

// A partial view of the class that owns the function.
class Obj1244920
{
public:
    void Function1244920(DataA1244920* a_arg1);

    std::uint32_t unk00;  // 00
    Member0_1244920 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member2_1244920 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member1_1244920 unk10;  // 10
};
