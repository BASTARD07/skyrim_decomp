// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15c32a0, Obj15c32a0::Function15c32a0, Obj15c32a0::unk00, Obj15c32a0::unk08, Obj15c32a0::unk10, Obj15c32a0::unk18, Obj15c32a0::unk20, Obj15c32a0::unk28, Obj15c32a0::unk30, Obj15c32a0::unk38, Obj15c32a0::unk40, Obj15c32a0::unk48, Obj15c32a0::unk50, Obj15c32a0::unk58, Obj15c32a0::unk60, PtrA15c32a0, PtrA15c32a0::Vfunc00, PtrA15c32a0::Vfunc01, PtrA15c32a0::Vfunc02, PtrA15c32a0::Vfunc03, PtrA15c32a0::Vfunc04, PtrA15c32a0::Vfunc05, PtrA15c32a0::Vfunc06, PtrA15c32a0::Vfunc07, PtrA15c32a0::Vfunc08, PtrA15c32a0::Vfunc09, PtrA15c32a0::Vfunc0A, PtrA15c32a0::Vfunc0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15c32a0;

struct PtrA15c32a0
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
    virtual float Vfunc0B();  // 0B

};

// A partial view of the class that owns the function.
class Obj15c32a0
{
public:
    float Function15c32a0();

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
    PtrA15c32a0* unk60;  // 60
};
