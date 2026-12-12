// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1221a40, Obj1221a40::Function1221a40, Member0_1221a40, value, local, a_arg1, Obj1221a40::unk00, Obj1221a40::unk08, Obj1221a40::unk10, Obj1221a40::unk18, Obj1221a40::unk20, Obj1221a40::unk28, Obj1221a40::unk29, Obj1221a40::unk2A, Obj1221a40::unk2C, Obj1221a40::unk30, Obj1221a40::unk38, Local1221a40, Local1221a40::unk00, DataA1221a40, DataA1221a40::Vfunc00, DataA1221a40::Vfunc01, DataA1221a40::Vfunc02, DataA1221a40::Vfunc03, DataA1221a40::Vfunc04, DataA1221a40::Vfunc05, DataA1221a40::Vfunc06, DataA1221a40::Vfunc07, DataA1221a40::Vfunc08, DataA1221a40::Vfunc09, DataA1221a40::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1221a40;

struct Member0_1221a40
{
};

struct Local1221a40
{
    std::uint32_t unk00;  // 00
};

struct DataA1221a40
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(Local1221a40*);  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A(Member0_1221a40*);  // 0A

};

// A partial view of the class that owns the function.
class Obj1221a40
{
public:
    std::uint32_t Function1221a40(DataA1221a40* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_1221a40 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
};
