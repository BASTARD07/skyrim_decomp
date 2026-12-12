// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10acad0, Obj10acad0::Function10acad0, Callee1082d60, a_arg1, Obj10acad0::unk00, Obj10acad0::unk08, Obj10acad0::unk10, PtrA10acad0, PtrA10acad0::unk00, PtrA10acad0::unk08, PtrA10acad0::unk10, PtrA10acad0::unk18, PtrA10acad0::unk20, PtrA10acad0::unk28, PtrA10acad0::unk30, PtrB10acad0, PtrB10acad0::unk00, PtrB10acad0::unk08, PtrB10acad0::unk10, PtrC10acad0, PtrC10acad0::Vfunc00, PtrC10acad0::Vfunc01, PtrC10acad0::Vfunc02, PtrC10acad0::Vfunc03, PtrC10acad0::Vfunc04, PtrC10acad0::Vfunc05, PtrC10acad0::Vfunc06, PtrC10acad0::Vfunc07, PtrC10acad0::Vfunc08, PtrC10acad0::Vfunc09, PtrC10acad0::Vfunc0A, PtrC10acad0::Vfunc0B, PtrC10acad0::Vfunc0C, PtrC10acad0::Vfunc0D, PtrC10acad0::Vfunc0E, PtrC10acad0::Vfunc0F, PtrC10acad0::Vfunc10, PtrC10acad0::Vfunc11, PtrC10acad0::Vfunc12, PtrC10acad0::Vfunc13, PtrC10acad0::Vfunc14, PtrC10acad0::Vfunc15, PtrC10acad0::Vfunc16, PtrC10acad0::Vfunc17, PtrC10acad0::Vfunc18, PtrC10acad0::Vfunc19, PtrC10acad0::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10acad0;
struct PtrA10acad0;
struct PtrB10acad0;
struct PtrC10acad0;

struct PtrA10acad0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrB10acad0* unk30;  // 30
};

struct PtrB10acad0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrC10acad0* unk10;  // 10
};

struct PtrC10acad0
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

void Callee1082d60(Obj10acad0*, std::uint64_t);  // callee at 0x1082d60, declared only

// A partial view of the class that owns the function.
class Obj10acad0
{
public:
    void Function10acad0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA10acad0* unk10;  // 10
};
