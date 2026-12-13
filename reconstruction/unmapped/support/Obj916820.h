// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj916820, Obj916820::Function916820, g_unk916820_0, Callee93dae0, Obj916820::unk00, Obj916820::unk08, Obj916820::unk10, Obj916820::unk18, Obj916820::unk20, Obj916820::unk28, Obj916820::unk30, PtrA916820, PtrA916820::Vfunc00, PtrA916820::Vfunc01, PtrA916820::Vfunc02, PtrA916820::Vfunc03, PtrA916820::Vfunc04, PtrA916820::Vfunc05, PtrA916820::Vfunc06, PtrA916820::Vfunc07, PtrA916820::Vfunc08, PtrA916820::Vfunc09, PtrA916820::Vfunc0A, PtrA916820::Vfunc0B, PtrA916820::Vfunc0C, PtrA916820::Vfunc0D, PtrA916820::Vfunc0E, PtrA916820::Vfunc0F, PtrA916820::Vfunc10, PtrA916820::Vfunc11, PtrA916820::Vfunc12, PtrA916820::Vfunc13, PtrA916820::Vfunc14, PtrA916820::Vfunc15, PtrA916820::Vfunc16, PtrA916820::Vfunc17, PtrA916820::Vfunc18, PtrA916820::Vfunc19, PtrA916820::Vfunc1A, PtrA916820::Vfunc1B, PtrA916820::Vfunc1C, PtrA916820::Vfunc1D, PtrA916820::Vfunc1E, PtrA916820::Vfunc1F, PtrA916820::Vfunc20, PtrA916820::Vfunc21, PtrA916820::Vfunc22, PtrA916820::Vfunc23, PtrA916820::Vfunc24, PtrA916820::Vfunc25, PtrA916820::Vfunc26, PtrB916820, PtrB916820::Vfunc00, PtrB916820::Vfunc01, PtrB916820::Vfunc02, PtrB916820::Vfunc03, PtrB916820::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA916820;
struct PtrB916820;

struct PtrA916820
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
    virtual void Vfunc1B();  // 1B
    virtual void Vfunc1C();  // 1C
    virtual void Vfunc1D();  // 1D
    virtual void Vfunc1E();  // 1E
    virtual void Vfunc1F();  // 1F
    virtual void Vfunc20();  // 20
    virtual void Vfunc21();  // 21
    virtual void Vfunc22();  // 22
    virtual void Vfunc23();  // 23
    virtual void Vfunc24();  // 24
    virtual void Vfunc25();  // 25
    virtual void Vfunc26();  // 26

};

struct PtrB916820
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint8_t Vfunc04();  // 04

};

extern std::uint64_t g_unk916820_0;

void Callee93dae0(std::uint64_t);  // callee at 0x93dae0, declared only

// A partial view of the class that owns the function.
class Obj916820
{
public:
    void Function916820();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA916820* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrB916820* unk30;  // 30
};
