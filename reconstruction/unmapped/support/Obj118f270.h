// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj118f270, Obj118f270::Function118f270, Obj118f270::unk00, Obj118f270::unk08, Obj118f270::unk10, Obj118f270::unk18, Obj118f270::unk20, Obj118f270::unk28, Obj118f270::unk30, Obj118f270::unk38, Obj118f270::unk40, Obj118f270::unk48, Obj118f270::unk50, Obj118f270::unk58, Obj118f270::unk60, Obj118f270::unk68, Obj118f270::unk70, Obj118f270::unk78, PtrA118f270, PtrA118f270::Vfunc00, PtrA118f270::Vfunc01, PtrA118f270::Vfunc02, PtrB118f270, PtrB118f270::Vfunc00, PtrB118f270::Vfunc01, PtrB118f270::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA118f270;
struct PtrB118f270;

struct PtrA118f270
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB118f270
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj118f270
{
public:
    void Function118f270();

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
    PtrA118f270* unk70;  // 70
    PtrB118f270* unk78;  // 78
};
