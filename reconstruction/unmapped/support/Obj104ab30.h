// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj104ab30, Obj104ab30::Function104ab30, Calleec2e590, Calleec7b460, Obj104ab30::Vfunc00, Obj104ab30::Vfunc01, Obj104ab30::Vfunc02, Obj104ab30::Vfunc03, Obj104ab30::Vfunc04, Obj104ab30::Vfunc05, Obj104ab30::Vfunc06, Obj104ab30::Vfunc07, Obj104ab30::Vfunc08, Obj104ab30::Vfunc09, Obj104ab30::Vfunc0A, Obj104ab30::Vfunc0B, Obj104ab30::Vfunc0C, Obj104ab30::Vfunc0D, Obj104ab30::Vfunc0E, Obj104ab30::Vfunc0F, Obj104ab30::Vfunc10, Obj104ab30::Vfunc11, Obj104ab30::Vfunc12, Obj104ab30::Vfunc13, Obj104ab30::Vfunc14, Obj104ab30::Vfunc15, Obj104ab30::Vfunc16, Obj104ab30::Vfunc17, Obj104ab30::Vfunc18, Obj104ab30::Vfunc19, Obj104ab30::Vfunc1A, Obj104ab30::Vfunc1B, Obj104ab30::Vfunc1C, Obj104ab30::Vfunc1D, Obj104ab30::Vfunc1E, Obj104ab30::Vfunc1F, Obj104ab30::Vfunc20, Obj104ab30::Vfunc21, Obj104ab30::Vfunc22, Obj104ab30::Vfunc23, Obj104ab30::Vfunc24, Obj104ab30::Vfunc25, Obj104ab30::Vfunc26, Obj104ab30::Vfunc27, PtrA104ab30, PtrA104ab30::unk00, PtrA104ab30::unk08, PtrA104ab30::unk10, PtrA104ab30::unk18, PtrA104ab30::unk20, PtrA104ab30::unk28, PtrA104ab30::unk30, PtrA104ab30::unk38, PtrA104ab30::unk40, PtrA104ab30::unk48, PtrA104ab30::unk50, PtrA104ab30::unk58, PtrA104ab30::unk60, PtrA104ab30::unk68, PtrA104ab30::unk70, PtrA104ab30::unk78, PtrA104ab30::unk80, PtrA104ab30::unk88, PtrA104ab30::unk90, PtrA104ab30::unk98, PtrA104ab30::unkA0, PtrA104ab30::unkA8, PtrA104ab30::unkB0, PtrA104ab30::unkB8, PtrA104ab30::unkC0, PtrA104ab30::unkC8, PtrA104ab30::unkD0, PtrA104ab30::unkD8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA104ab30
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
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    void* unkD8;  // D8
};

void Calleec2e590(void*);  // callee at 0xc2e590, declared only
void Calleec7b460(void*);  // callee at 0xc7b460, declared only

// A partial view of the class that owns the function.
class Obj104ab30
{
public:
    void Function104ab30();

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
    virtual PtrA104ab30* Vfunc27();  // 27

};
