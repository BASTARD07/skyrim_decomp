// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj108bd10, Obj108bd10::Function108bd10, Callee1082d60, a_arg1, Obj108bd10::unk00, Obj108bd10::unk08, Obj108bd10::unk10, PtrA108bd10, PtrA108bd10::unk00, PtrA108bd10::unk08, PtrA108bd10::unk10, PtrA108bd10::unk18, PtrA108bd10::unk20, PtrA108bd10::unk28, PtrA108bd10::unk30, PtrA108bd10::unk38, PtrA108bd10::unk40, PtrA108bd10::unk48, PtrA108bd10::unk50, PtrA108bd10::unk58, PtrA108bd10::unk60, PtrA108bd10::unk68, PtrA108bd10::unk70, PtrA108bd10::unk78, PtrA108bd10::unk80, PtrA108bd10::unk88, PtrA108bd10::unk90, PtrA108bd10::unk98, PtrB108bd10, PtrB108bd10::Vfunc00, PtrB108bd10::Vfunc01, PtrB108bd10::Vfunc02, PtrB108bd10::Vfunc03, PtrB108bd10::Vfunc04, PtrB108bd10::Vfunc05, PtrB108bd10::Vfunc06, PtrB108bd10::Vfunc07, PtrB108bd10::Vfunc08, PtrB108bd10::Vfunc09, PtrB108bd10::Vfunc0A, PtrB108bd10::Vfunc0B, PtrB108bd10::Vfunc0C, PtrB108bd10::Vfunc0D, PtrB108bd10::Vfunc0E, PtrB108bd10::Vfunc0F, PtrB108bd10::Vfunc10, PtrB108bd10::Vfunc11, PtrB108bd10::Vfunc12, PtrB108bd10::Vfunc13, PtrB108bd10::Vfunc14, PtrB108bd10::Vfunc15, PtrB108bd10::Vfunc16, PtrB108bd10::Vfunc17, PtrB108bd10::Vfunc18, PtrB108bd10::Vfunc19, PtrB108bd10::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj108bd10;
struct PtrA108bd10;
struct PtrB108bd10;

struct PtrA108bd10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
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
    PtrB108bd10* unk98;  // 98
};

struct PtrB108bd10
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

void Callee1082d60(Obj108bd10*, std::uint64_t);  // callee at 0x1082d60, declared only

// A partial view of the class that owns the function.
class Obj108bd10
{
public:
    void Function108bd10(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA108bd10* unk10;  // 10
};
