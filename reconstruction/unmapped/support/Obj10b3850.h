// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10b3850, Obj10b3850::Function10b3850, Callee1082d60, a_arg1, Obj10b3850::unk00, Obj10b3850::unk08, Obj10b3850::unk10, PtrA10b3850, PtrA10b3850::unk00, PtrA10b3850::unk08, PtrA10b3850::unk10, PtrA10b3850::unk18, PtrA10b3850::unk20, PtrA10b3850::unk28, PtrB10b3850, PtrB10b3850::unk00, PtrB10b3850::unk08, PtrB10b3850::unk10, PtrC10b3850, PtrC10b3850::Vfunc00, PtrC10b3850::Vfunc01, PtrC10b3850::Vfunc02, PtrC10b3850::Vfunc03, PtrC10b3850::Vfunc04, PtrC10b3850::Vfunc05, PtrC10b3850::Vfunc06, PtrC10b3850::Vfunc07, PtrC10b3850::Vfunc08, PtrC10b3850::Vfunc09, PtrC10b3850::Vfunc0A, PtrC10b3850::Vfunc0B, PtrC10b3850::Vfunc0C, PtrC10b3850::Vfunc0D, PtrC10b3850::Vfunc0E, PtrC10b3850::Vfunc0F, PtrC10b3850::Vfunc10, PtrC10b3850::Vfunc11, PtrC10b3850::Vfunc12, PtrC10b3850::Vfunc13, PtrC10b3850::Vfunc14, PtrC10b3850::Vfunc15, PtrC10b3850::Vfunc16, PtrC10b3850::Vfunc17, PtrC10b3850::Vfunc18, PtrC10b3850::Vfunc19, PtrC10b3850::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10b3850;
struct PtrA10b3850;
struct PtrB10b3850;
struct PtrC10b3850;

struct PtrA10b3850
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrB10b3850* unk28;  // 28
};

struct PtrB10b3850
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrC10b3850* unk10;  // 10
};

struct PtrC10b3850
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

void Callee1082d60(Obj10b3850*, std::uint64_t);  // callee at 0x1082d60, declared only

// A partial view of the class that owns the function.
class Obj10b3850
{
public:
    void Function10b3850(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA10b3850* unk10;  // 10
};
