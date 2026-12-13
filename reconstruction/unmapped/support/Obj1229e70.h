// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1229e70, Obj1229e70::Function1229e70, g_unk1229e70_0, Member0_1229e70, g_unk1229e70_1, Member1_1229e70, Obj1229e70::unk00, Obj1229e70::unk08, Obj1229e70::unk10, Obj1229e70::unk18, Obj1229e70::unk20, Obj1229e70::unk28, Obj1229e70::unk30, Obj1229e70::unk38, Obj1229e70::unk40, Obj1229e70::unk48, Obj1229e70::unk50, Obj1229e70::unk58, PtrA1229e70, PtrA1229e70::Vfunc00, PtrA1229e70::Vfunc01, PtrA1229e70::Vfunc02, PtrA1229e70::Vfunc03, PtrA1229e70::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1229e70;

struct Member0_1229e70
{
};

struct Member1_1229e70
{
};

struct PtrA1229e70
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(void*);  // 04

};

extern Member0_1229e70 g_unk1229e70_0;
extern Member1_1229e70 g_unk1229e70_1;

// A partial view of the class that owns the function.
class Obj1229e70
{
public:
    void Function1229e70();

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
    PtrA1229e70* unk58;  // 58
};
