// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj977fd0, Obj977fd0::Function977fd0, g_unk977fd0_0, Callee9899c0, Obj977fd0::unk00, Obj977fd0::unk08, Obj977fd0::unk10, Obj977fd0::unk18, Obj977fd0::unk20, Obj977fd0::unk28, Obj977fd0::unk30, Obj977fd0::unk38, Obj977fd0::unk40, PtrA977fd0, PtrA977fd0::Vfunc00, PtrA977fd0::Vfunc01, PtrA977fd0::Vfunc02, PtrA977fd0::Vfunc03, PtrA977fd0::Vfunc04, PtrA977fd0::Vfunc05, PtrA977fd0::Vfunc06, PtrA977fd0::Vfunc07, PtrA977fd0::Vfunc08, PtrA977fd0::Vfunc09, PtrA977fd0::Vfunc0A, PtrA977fd0::Vfunc0B, PtrA977fd0::Vfunc0C, PtrA977fd0::Vfunc0D, PtrA977fd0::Vfunc0E, PtrA977fd0::Vfunc0F, PtrA977fd0::Vfunc10, PtrA977fd0::Vfunc11, PtrA977fd0::Vfunc12, PtrA977fd0::Vfunc13, PtrA977fd0::Vfunc14, PtrA977fd0::Vfunc15, PtrA977fd0::Vfunc16, PtrA977fd0::Vfunc17, PtrA977fd0::Vfunc18, PtrA977fd0::Vfunc19, PtrA977fd0::Vfunc1A, PtrA977fd0::Vfunc1B, PtrA977fd0::Vfunc1C, PtrA977fd0::Vfunc1D, PtrA977fd0::Vfunc1E, PtrA977fd0::Vfunc1F, PtrA977fd0::Vfunc20, PtrA977fd0::Vfunc21, PtrA977fd0::Vfunc22, PtrA977fd0::Vfunc23, PtrA977fd0::Vfunc24, PtrA977fd0::Vfunc25, PtrA977fd0::Vfunc26: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA977fd0;

struct PtrA977fd0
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

extern std::uint64_t g_unk977fd0_0;

void Callee9899c0(std::uint64_t, std::uint32_t, void*, std::uint32_t);  // callee at 0x9899c0, declared only

// A partial view of the class that owns the function.
class Obj977fd0
{
public:
    void Function977fd0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA977fd0* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
};
