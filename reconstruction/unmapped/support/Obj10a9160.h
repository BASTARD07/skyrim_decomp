// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10a9160, Obj10a9160::Function10a9160, Callee1082d60, a_arg1, Obj10a9160::unk00, Obj10a9160::unk08, Obj10a9160::unk10, Obj10a9160::unk18, Obj10a9160::unk20, Obj10a9160::unk28, PtrA10a9160, PtrA10a9160::Vfunc00, PtrA10a9160::Vfunc01, PtrA10a9160::Vfunc02, PtrA10a9160::Vfunc03, PtrA10a9160::Vfunc04, PtrA10a9160::Vfunc05, PtrA10a9160::Vfunc06, PtrA10a9160::Vfunc07, PtrA10a9160::Vfunc08, PtrA10a9160::Vfunc09, PtrA10a9160::Vfunc0A, PtrA10a9160::Vfunc0B, PtrA10a9160::Vfunc0C, PtrA10a9160::Vfunc0D, PtrA10a9160::Vfunc0E, PtrA10a9160::Vfunc0F, PtrA10a9160::Vfunc10, PtrA10a9160::Vfunc11, PtrA10a9160::Vfunc12, PtrA10a9160::Vfunc13, PtrA10a9160::Vfunc14, PtrA10a9160::Vfunc15, PtrA10a9160::Vfunc16, PtrA10a9160::Vfunc17, PtrA10a9160::Vfunc18, PtrA10a9160::Vfunc19, PtrA10a9160::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10a9160;
struct PtrA10a9160;

struct PtrA10a9160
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
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17();  // 17
    virtual void Vfunc18();  // 18
    virtual void Vfunc19();  // 19
    virtual void Vfunc1A();  // 1A

};

void Callee1082d60(Obj10a9160*, std::uint64_t);  // callee at 0x1082d60, declared only

// A partial view of the class that owns the function.
class Obj10a9160
{
public:
    void Function10a9160(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrA10a9160* unk28;  // 28
};
