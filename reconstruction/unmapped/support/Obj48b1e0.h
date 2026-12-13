// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj48b1e0, Obj48b1e0::Function48b1e0, g_unk48b1e0_0, Member0_48b1e0, Callee639b90, a_arg1, a_arg2, Obj48b1e0::unk00, Obj48b1e0::unk08, PtrA48b1e0, PtrA48b1e0::unk00, PtrB48b1e0, PtrB48b1e0::Vfunc00, PtrB48b1e0::Vfunc01, PtrB48b1e0::Vfunc02, PtrB48b1e0::Vfunc03, PtrB48b1e0::Vfunc04, PtrB48b1e0::Vfunc05, PtrB48b1e0::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA48b1e0;
struct PtrB48b1e0;

struct Member0_48b1e0
{
};

struct PtrA48b1e0
{
    void* unk00;  // 00
};

struct PtrB48b1e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual PtrA48b1e0* Vfunc05();  // 05
    virtual void Vfunc06(std::uint64_t, std::uint64_t);  // 06

};

extern Member0_48b1e0 g_unk48b1e0_0;

void Callee639b90(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b90, declared only

// A partial view of the class that owns the function.
class Obj48b1e0
{
public:
    void Function48b1e0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    PtrB48b1e0* unk08;  // 08
};
