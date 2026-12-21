// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x15851e0 (unmapped/support/Obj15851e0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj11931a0, Obj11931a0::Function11931a0, Obj11931a0::unk00, Obj11931a0::unk08, Obj11931a0::unk10, Obj11931a0::unk18, PtrA11931a0, PtrA11931a0::unk00, PtrB11931a0, PtrB11931a0::Vfunc00, PtrB11931a0::Vfunc01, PtrB11931a0::Vfunc02, PtrB11931a0::Vfunc03, PtrB11931a0::Vfunc04, PtrB11931a0::Vfunc05, PtrB11931a0::Vfunc06, PtrB11931a0::Vfunc07, PtrB11931a0::Vfunc08, PtrB11931a0::Vfunc09, PtrB11931a0::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrA11931a0;

struct PtrB11931a0;

struct PtrA11931a0
{
    PtrB11931a0* unk00;  // 00
};

struct PtrB11931a0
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

};

// The class that owns the function is not identified; this one has a placeholder name.
class Obj11931a0
{
public:
    void Function11931a0();

    std::uint64_t unk00;  // 00
    PtrA11931a0* unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA11931a0* unk18;  // 18
};
