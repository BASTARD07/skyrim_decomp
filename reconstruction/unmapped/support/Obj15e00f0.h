// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15e00f0, Obj15e00f0::Function15e00f0, Callee1603c60, Callee15e5bb0, a_arg1, Obj15e00f0::Vfunc00, Obj15e00f0::Vfunc01, Obj15e00f0::Vfunc02, Obj15e00f0::Vfunc03, Obj15e00f0::Vfunc04, Obj15e00f0::Vfunc05, Obj15e00f0::Vfunc06, Obj15e00f0::Vfunc07, Obj15e00f0::Vfunc08, Obj15e00f0::Vfunc09, Obj15e00f0::Vfunc0A, Obj15e00f0::Vfunc0B, Obj15e00f0::Vfunc0C, Obj15e00f0::Vfunc0D, Obj15e00f0::Vfunc0E, Obj15e00f0::Vfunc0F, Obj15e00f0::Vfunc10, Obj15e00f0::Vfunc11, Obj15e00f0::unk08, Obj15e00f0::unk10, Obj15e00f0::unk18, Obj15e00f0::unk20, Obj15e00f0::unk28, Obj15e00f0::unk30, Obj15e00f0::unk38, Obj15e00f0::unk40, Obj15e00f0::unk48, Obj15e00f0::unk50, Obj15e00f0::unk58, Obj15e00f0::unk60, Obj15e00f0::unk68, Obj15e00f0::unk70, PtrA15e00f0, PtrA15e00f0::unk00, PtrA15e00f0::unk08, PtrA15e00f0::unk10, PtrA15e00f0::unk18, PtrA15e00f0::unk20, PtrA15e00f0::unk28, PtrA15e00f0::unk30, PtrA15e00f0::unk38, PtrA15e00f0::unk40, PtrA15e00f0::unk48, PtrA15e00f0::unk50, PtrA15e00f0::unk58, PtrA15e00f0::unk60, PtrA15e00f0::unk68, PtrA15e00f0::unk70, PtrB15e00f0, PtrB15e00f0::Vfunc00, PtrB15e00f0::Vfunc01, PtrB15e00f0::Vfunc02, PtrB15e00f0::Vfunc03, PtrB15e00f0::Vfunc04, PtrB15e00f0::Vfunc05, PtrB15e00f0::Vfunc06, PtrB15e00f0::Vfunc07, PtrB15e00f0::Vfunc08, PtrB15e00f0::Vfunc09, PtrB15e00f0::Vfunc0A, PtrB15e00f0::Vfunc0B, PtrB15e00f0::Vfunc0C, PtrB15e00f0::Vfunc0D, PtrB15e00f0::Vfunc0E, PtrB15e00f0::Vfunc0F, PtrB15e00f0::Vfunc10, PtrB15e00f0::Vfunc11, PtrB15e00f0::Vfunc12, PtrB15e00f0::Vfunc13, PtrB15e00f0::Vfunc14, PtrB15e00f0::Vfunc15, PtrB15e00f0::Vfunc16: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15e00f0;
struct PtrB15e00f0;

struct PtrA15e00f0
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
    PtrB15e00f0* unk70;  // 70
};

struct PtrB15e00f0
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

};

void Callee1603c60(void*, std::uint64_t);  // callee at 0x1603c60, declared only
void Callee15e5bb0(PtrA15e00f0*, std::uint32_t);  // callee at 0x15e5bb0, declared only

// A partial view of the class that owns the function.
class Obj15e00f0
{
public:
    void Function15e00f0(std::uint64_t a_arg1);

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
    PtrA15e00f0* unk58;  // 58
    std::uint64_t unk60;  // 60
    void* unk68;  // 68
    std::uint32_t unk70;  // 70
};
