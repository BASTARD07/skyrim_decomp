// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1476050, Obj1476050::Function1476050, Obj1476050::Vfunc00, Obj1476050::Vfunc01, Obj1476050::Vfunc02, Obj1476050::Vfunc03, Obj1476050::Vfunc04, Obj1476050::Vfunc05, Obj1476050::Vfunc06, Obj1476050::Vfunc07, Obj1476050::Vfunc08, Obj1476050::Vfunc09, Obj1476050::unk08, Obj1476050::unk10, Obj1476050::unk18, Obj1476050::unk20, Obj1476050::unk28, Obj1476050::unk30, Obj1476050::unk38, Obj1476050::unk40, PtrA1476050, PtrA1476050::Vfunc00, PtrA1476050::Vfunc01, PtrA1476050::Vfunc02, PtrA1476050::Vfunc03, PtrA1476050::Vfunc04, PtrA1476050::Vfunc05, PtrA1476050::Vfunc06, PtrA1476050::Vfunc07, PtrA1476050::Vfunc08, PtrA1476050::Vfunc09, PtrA1476050::Vfunc0A, PtrA1476050::Vfunc0B, PtrA1476050::Vfunc0C, PtrA1476050::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1476050;

struct PtrA1476050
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
    virtual std::uint8_t Vfunc0D();  // 0D

};

// A partial view of the class that owns the function.
class Obj1476050
{
public:
    void Function1476050();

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

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrA1476050* unk40;  // 40
};
