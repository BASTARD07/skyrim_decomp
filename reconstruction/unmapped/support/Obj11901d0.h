// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11901d0, Obj11901d0::Function11901d0, Obj11901d0::unk00, Obj11901d0::unk08, Obj11901d0::unk10, Obj11901d0::unk18, Obj11901d0::unk20, Obj11901d0::unk28, Obj11901d0::unk30, Obj11901d0::unk34, Obj11901d0::unk38, Obj11901d0::unk40, Obj11901d0::unk48, PtrA11901d0, PtrA11901d0::Vfunc00, PtrA11901d0::Vfunc01, PtrA11901d0::Vfunc02, PtrA11901d0::Vfunc03, PtrA11901d0::Vfunc04, PtrA11901d0::Vfunc05, PtrA11901d0::Vfunc06, PtrA11901d0::Vfunc07, PtrA11901d0::Vfunc08, PtrA11901d0::Vfunc09, PtrA11901d0::Vfunc0A, PtrA11901d0::Vfunc0B, PtrA11901d0::Vfunc0C, PtrA11901d0::Vfunc0D, PtrA11901d0::Vfunc0E, PtrA11901d0::Vfunc0F, PtrA11901d0::Vfunc10, PtrA11901d0::Vfunc11, PtrA11901d0::Vfunc12, PtrA11901d0::Vfunc13: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA11901d0;

struct PtrA11901d0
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
    virtual void Vfunc12();  // 12
    virtual void Vfunc13(void*, std::uint32_t, std::uint32_t);  // 13

};

// A partial view of the class that owns the function.
class Obj11901d0
{
public:
    void Function11901d0();

    std::uint64_t unk00;  // 00
    PtrA11901d0* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    void* unk48;  // 48
};
