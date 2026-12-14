// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9cede0, Obj9cede0::Function9cede0, Obj9cede0::Vfunc00, Obj9cede0::Vfunc01, Obj9cede0::Vfunc02, Obj9cede0::Vfunc03, Obj9cede0::Vfunc04, Obj9cede0::Vfunc05, Obj9cede0::Vfunc06, Obj9cede0::Vfunc07, Obj9cede0::Vfunc08, Obj9cede0::Vfunc09, Obj9cede0::Vfunc0A, Obj9cede0::unk08, Obj9cede0::unk10, Obj9cede0::unk18, Obj9cede0::unk20, Obj9cede0::unk28, PtrA9cede0, PtrA9cede0::unk00, PtrA9cede0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9cede0;

struct PtrA9cede0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj9cede0
{
public:
    bool Function9cede0();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual std::uint8_t Vfunc09();  // 09
    virtual std::uint8_t Vfunc0A();  // 0A

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrA9cede0* unk28;  // 28
};
