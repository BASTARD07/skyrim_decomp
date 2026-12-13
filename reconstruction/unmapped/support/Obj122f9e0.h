// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj122f9e0, Obj122f9e0::Function122f9e0, Member0_122f9e0, Callee1251d50, a_arg1, Obj122f9e0::unk00, Obj122f9e0::unk08, Obj122f9e0::unk10, Obj122f9e0::unk18, Obj122f9e0::unk20, Obj122f9e0::unk28, Obj122f9e0::unk30, Obj122f9e0::unk34, Obj122f9e0::unk38, Obj122f9e0::unk39, Obj122f9e0::unk3A, Obj122f9e0::unk3C, Obj122f9e0::unk40, Obj122f9e0::unk48, Obj122f9e0::unk50, Obj122f9e0::unk58, Obj122f9e0::unk60, Obj122f9e0::unk68, Obj122f9e0::unk70, Obj122f9e0::unk78, Obj122f9e0::unk80, Obj122f9e0::unk88, Obj122f9e0::unk90, Obj122f9e0::unk98, Obj122f9e0::unkA0, Obj122f9e0::unkA8, DataA122f9e0, DataA122f9e0::Vfunc00, DataA122f9e0::Vfunc01, DataA122f9e0::Vfunc02, DataA122f9e0::Vfunc03, DataA122f9e0::Vfunc04, DataA122f9e0::Vfunc05, DataA122f9e0::Vfunc06, DataA122f9e0::Vfunc07, DataA122f9e0::Vfunc08, DataA122f9e0::Vfunc09, DataA122f9e0::Vfunc0A, PtrA122f9e0, PtrA122f9e0::Vfunc00, PtrA122f9e0::Vfunc01, PtrA122f9e0::Vfunc02, PtrA122f9e0::Vfunc03, PtrA122f9e0::Vfunc04, PtrB122f9e0, PtrB122f9e0::Vfunc00, PtrB122f9e0::Vfunc01, PtrB122f9e0::Vfunc02, PtrB122f9e0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA122f9e0;
struct PtrA122f9e0;
struct PtrB122f9e0;

struct Member0_122f9e0
{
};

struct DataA122f9e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A(std::uint32_t);  // 0A

};

struct PtrA122f9e0
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(DataA122f9e0*);  // 04

};

struct PtrB122f9e0
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(DataA122f9e0*);  // 03

};

void Callee1251d50(Member0_122f9e0*, DataA122f9e0*);  // callee at 0x1251d50, declared only

// A partial view of the class that owns the function.
class Obj122f9e0
{
public:
    void Function122f9e0(DataA122f9e0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    float unk34;  // 34
    Member0_122f9e0 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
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
    PtrB122f9e0* unk98;  // 98
    PtrA122f9e0* unkA0;  // A0
    std::uint8_t unkA8;  // A8
};
