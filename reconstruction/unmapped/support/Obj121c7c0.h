// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121c7c0, Obj121c7c0::Function121c7c0, g_unk121c7c0_0, Member0_121c7c0, g_unk121c7c0_1, Member1_121c7c0, Obj121c7c0::unk00, Obj121c7c0::unk08, Obj121c7c0::unk10, Obj121c7c0::unk18, Obj121c7c0::unk20, Obj121c7c0::unk28, Obj121c7c0::unk30, Obj121c7c0::unk38, PtrA121c7c0, PtrA121c7c0::Vfunc00, PtrA121c7c0::Vfunc01, PtrA121c7c0::Vfunc02, PtrA121c7c0::Vfunc03, PtrA121c7c0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA121c7c0;

struct Member0_121c7c0
{
};

struct Member1_121c7c0
{
};

struct PtrA121c7c0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(void*);  // 04

};

extern Member0_121c7c0 g_unk121c7c0_0;
extern Member1_121c7c0 g_unk121c7c0_1;

// A partial view of the class that owns the function.
class Obj121c7c0
{
public:
    void Function121c7c0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrA121c7c0* unk38;  // 38
};
