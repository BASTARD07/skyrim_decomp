// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbbaeb0, Objbbaeb0::Functionbbaeb0, a_arg1, Objbbaeb0::unk00, Objbbaeb0::unk08, Objbbaeb0::unk10, Objbbaeb0::unk18, Objbbaeb0::unk20, Objbbaeb0::unk28, Objbbaeb0::unk30, Objbbaeb0::unk38, Objbbaeb0::unk40, Objbbaeb0::unk48, Objbbaeb0::unk49, Objbbaeb0::unk4A, Objbbaeb0::unk4C, Objbbaeb0::unk50, PtrAbbaeb0, PtrAbbaeb0::Vfunc00, PtrAbbaeb0::Vfunc01, PtrAbbaeb0::Vfunc02, PtrAbbaeb0::Vfunc03, PtrAbbaeb0::Vfunc04, PtrAbbaeb0::Vfunc05, PtrAbbaeb0::Vfunc06, PtrAbbaeb0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbbaeb0;

struct PtrAbbaeb0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05(std::uint64_t, float);  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07(std::uint64_t);  // 07

};

// A partial view of the class that owns the function.
class Objbbaeb0
{
public:
    void Functionbbaeb0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint8_t unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    PtrAbbaeb0* unk50;  // 50
};
