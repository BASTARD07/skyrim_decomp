// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1602a20, Obj1602a20::Function1602a20, local, a_arg1, a_arg2, Obj1602a20::unk00, Obj1602a20::unk08, Obj1602a20::unk0C, Obj1602a20::unk10, Obj1602a20::unk14, Obj1602a20::unk18, Obj1602a20::unk20, Obj1602a20::unk28, Obj1602a20::unk30, Obj1602a20::unk38, Obj1602a20::unk40, Obj1602a20::unk48, Obj1602a20::unk50, Obj1602a20::unk58, Obj1602a20::unk60, Obj1602a20::unk68, Obj1602a20::unk70, Obj1602a20::unk78, Obj1602a20::unk80, Obj1602a20::unk88, Obj1602a20::unk90, Obj1602a20::unk98, Obj1602a20::unkA0, Obj1602a20::unkA1, Obj1602a20::unkA2, Obj1602a20::unkA4, Obj1602a20::unkA8, Obj1602a20::unkB0, Local1602a20, Local1602a20::unk00, Local1602a20::unk04, DataA1602a20, DataA1602a20::unk00, DataA1602a20::unk04, PtrA1602a20, PtrA1602a20::Vfunc00, PtrA1602a20::Vfunc01, PtrA1602a20::Vfunc02, PtrA1602a20::Vfunc03, PtrA1602a20::Vfunc04, PtrB1602a20, PtrB1602a20::Vfunc00, PtrB1602a20::Vfunc01, PtrB1602a20::Vfunc02, PtrB1602a20::Vfunc03, PtrB1602a20::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1602a20;
struct DataA1602a20;
struct PtrA1602a20;
struct PtrB1602a20;

struct Local1602a20
{
    float unk00;  // 00
    float unk04;  // 04
};

struct DataA1602a20
{
    float unk00;  // 00
    float unk04;  // 04
};

struct PtrA1602a20
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint8_t Vfunc04(Local1602a20*);  // 04

};

struct PtrB1602a20
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint8_t Vfunc04(Local1602a20*, std::uint64_t);  // 04

};

// A partial view of the class that owns the function.
class Obj1602a20
{
public:
    bool Function1602a20(DataA1602a20* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    std::uint32_t unk14;  // 14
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
    PtrA1602a20* unk98;  // 98
    std::uint8_t unkA0;  // A0
    std::uint8_t unkA1;  // A1
    std::uint16_t unkA2;  // A2
    std::uint32_t unkA4;  // A4
    PtrB1602a20* unkA8;  // A8
    std::uint8_t unkB0;  // B0
};
