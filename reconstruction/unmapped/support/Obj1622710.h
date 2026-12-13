// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1622710, Obj1622710::Function1622710, Obj1622710::unk00, Obj1622710::unk08, Obj1622710::unk10, Obj1622710::unk18, Obj1622710::unk20, Obj1622710::unk28, Obj1622710::unk30, Obj1622710::unk38, Obj1622710::unk40, Obj1622710::unk48, Obj1622710::unk50, Obj1622710::unk58, Obj1622710::unk60, Obj1622710::unk68, PtrA1622710, PtrA1622710::Vfunc00, PtrA1622710::Vfunc01, PtrA1622710::Vfunc02, PtrB1622710, PtrB1622710::Vfunc00, PtrB1622710::Vfunc01, PtrB1622710::Vfunc02, PtrC1622710, PtrC1622710::Vfunc00, PtrC1622710::Vfunc01, PtrC1622710::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1622710;
struct PtrB1622710;
struct PtrC1622710;

struct PtrA1622710
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB1622710
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrC1622710
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj1622710
{
public:
    void Function1622710();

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
    PtrA1622710* unk58;  // 58
    PtrC1622710* unk60;  // 60
    PtrB1622710* unk68;  // 68
};
