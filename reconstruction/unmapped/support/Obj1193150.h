// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x15851e0 (unmapped/support/Obj15851e0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj1193150, Obj1193150::Function1193150, Obj1193150::unk00, Obj1193150::unk08, Obj1193150::unk10, Obj1193150::unk18, PtrA1193150, PtrA1193150::unk00, PtrB1193150, PtrB1193150::Vfunc00, PtrB1193150::Vfunc01, PtrB1193150::Vfunc02, PtrB1193150::Vfunc03, PtrB1193150::Vfunc04, PtrB1193150::Vfunc05, PtrB1193150::Vfunc06, PtrB1193150::Vfunc07, PtrB1193150::Vfunc08, PtrB1193150::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrA1193150;

struct PtrB1193150;

struct PtrA1193150
{
    PtrB1193150* unk00;  // 00
};

struct PtrB1193150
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

};

// The class that owns the function is not identified; this one has a placeholder name.
class Obj1193150
{
public:
    void Function1193150();

    std::uint64_t unk00;  // 00
    PtrA1193150* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
