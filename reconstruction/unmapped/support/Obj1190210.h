// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1190210, Obj1190210::Function1190210, Member0_1190210, Member1_1190210, Obj1190210::unk00, Obj1190210::unk08, Obj1190210::unk10, Obj1190210::unk18, Obj1190210::unk20, Obj1190210::unk28, Obj1190210::unk30, Obj1190210::unk38, Obj1190210::unk40, Obj1190210::unk48, Obj1190210::unk50, Obj1190210::unk58, Obj1190210::unk60, Obj1190210::unk64, Obj1190210::unk65, Obj1190210::unk66, Obj1190210::unk68, Obj1190210::unk70, PtrA1190210, PtrA1190210::Vfunc00, PtrA1190210::Vfunc01, PtrA1190210::Vfunc02, PtrA1190210::Vfunc03, PtrA1190210::Vfunc04, PtrA1190210::Vfunc05, PtrA1190210::Vfunc06, PtrA1190210::Vfunc07, PtrA1190210::Vfunc08, PtrA1190210::Vfunc09, PtrA1190210::Vfunc0A, PtrA1190210::Vfunc0B, PtrA1190210::Vfunc0C, PtrA1190210::Vfunc0D, PtrA1190210::Vfunc0E, PtrA1190210::Vfunc0F, PtrA1190210::Vfunc10, PtrA1190210::Vfunc11, PtrA1190210::Vfunc12: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1190210;

struct Member0_1190210
{
};

struct Member1_1190210
{
};

struct PtrA1190210
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F(void*, std::uint32_t);  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12(std::uint32_t, std::uint32_t, void**, Member0_1190210*, Member1_1190210*);  // 12

};

// A partial view of the class that owns the function.
class Obj1190210
{
public:
    void Function1190210();

    std::uint64_t unk00;  // 00
    PtrA1190210* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
    Member1_1190210 unk64;  // 64
    std::uint8_t unk65;  // 65
    std::uint16_t unk66;  // 66
    std::uint64_t unk68;  // 68
    Member0_1190210 unk70;  // 70
};
