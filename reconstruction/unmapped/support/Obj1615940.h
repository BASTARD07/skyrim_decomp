// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1615940, Obj1615940::Function1615940, Obj1615940::unk00, Obj1615940::unk08, Obj1615940::unk10, Obj1615940::unk18, Obj1615940::unk20, Obj1615940::unk28, Obj1615940::unk30, Obj1615940::unk38, Obj1615940::unk40, Obj1615940::unk48, Obj1615940::unk50, Obj1615940::unk58, Obj1615940::unk60, Obj1615940::unk68, Obj1615940::unk70, Obj1615940::unk78, Obj1615940::unk80, Obj1615940::unk88, Obj1615940::unk90, Obj1615940::unk98, Obj1615940::unkA0, Obj1615940::unkA8, Obj1615940::unkB0, Obj1615940::unkB8, Obj1615940::unkC0, Obj1615940::unkC8, Obj1615940::unkD0, Obj1615940::unkD8, Obj1615940::unkE0, PtrA1615940, PtrA1615940::Vfunc00, PtrA1615940::Vfunc01, PtrA1615940::Vfunc02, PtrB1615940, PtrB1615940::Vfunc00, PtrB1615940::Vfunc01, PtrB1615940::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1615940;
struct PtrB1615940;

struct PtrA1615940
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB1615940
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj1615940
{
public:
    void Function1615940();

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
    PtrA1615940* unkD0;  // D0
    std::uint64_t unkD8;  // D8
    PtrB1615940* unkE0;  // E0
};
