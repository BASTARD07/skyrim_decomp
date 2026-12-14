// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10ad740, Obj10ad740::Function10ad740, Callee1082d60, a_arg1, Obj10ad740::unk00, Obj10ad740::unk08, Obj10ad740::unk10, PtrA10ad740, PtrA10ad740::unk00, PtrA10ad740::unk08, PtrA10ad740::unk10, PtrA10ad740::unk18, PtrA10ad740::unk20, PtrA10ad740::unk28, PtrA10ad740::unk30, PtrB10ad740, PtrB10ad740::unk00, PtrB10ad740::unk08, PtrB10ad740::unk10, PtrC10ad740, PtrC10ad740::Vfunc00, PtrC10ad740::Vfunc01, PtrC10ad740::Vfunc02, PtrC10ad740::Vfunc03, PtrC10ad740::Vfunc04, PtrC10ad740::Vfunc05, PtrC10ad740::Vfunc06, PtrC10ad740::Vfunc07, PtrC10ad740::Vfunc08, PtrC10ad740::Vfunc09, PtrC10ad740::Vfunc0A, PtrC10ad740::Vfunc0B, PtrC10ad740::Vfunc0C, PtrC10ad740::Vfunc0D, PtrC10ad740::Vfunc0E, PtrC10ad740::Vfunc0F, PtrC10ad740::Vfunc10, PtrC10ad740::Vfunc11, PtrC10ad740::Vfunc12, PtrC10ad740::Vfunc13, PtrC10ad740::Vfunc14, PtrC10ad740::Vfunc15, PtrC10ad740::Vfunc16, PtrC10ad740::Vfunc17, PtrC10ad740::Vfunc18, PtrC10ad740::Vfunc19, PtrC10ad740::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10ad740;
struct PtrA10ad740;
struct PtrB10ad740;
struct PtrC10ad740;

struct PtrA10ad740
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrB10ad740* unk30;  // 30
};

struct PtrB10ad740
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrC10ad740* unk10;  // 10
};

struct PtrC10ad740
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

void Callee1082d60(Obj10ad740*, std::uint64_t);  // callee at 0x1082d60, declared only

// A partial view of the class that owns the function.
class Obj10ad740
{
public:
    void Function10ad740(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA10ad740* unk10;  // 10
};
