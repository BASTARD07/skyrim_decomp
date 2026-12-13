// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj48bff0, Obj48bff0::Function48bff0, Callee639f00, g_unk48bff0_0, Member0_48bff0, Callee639b90, a_arg1, a_arg2, Obj48bff0::unk00, Obj48bff0::unk08, PtrA48bff0, PtrA48bff0::unk00, PtrB48bff0, PtrB48bff0::Vfunc00, PtrB48bff0::Vfunc01, PtrB48bff0::Vfunc02, PtrB48bff0::Vfunc03, PtrB48bff0::Vfunc04, PtrB48bff0::Vfunc05, PtrB48bff0::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj48bff0;
struct PtrA48bff0;
struct PtrB48bff0;

struct Member0_48bff0
{
};

struct PtrA48bff0
{
    void* unk00;  // 00
};

struct PtrB48bff0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual PtrA48bff0* Vfunc05();  // 05
    virtual void Vfunc06(std::uint64_t, std::uint64_t);  // 06

};

extern Member0_48bff0 g_unk48bff0_0;

void Callee639f00(std::uint64_t, Obj48bff0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee639b90(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b90, declared only

// A partial view of the class that owns the function.
class Obj48bff0
{
public:
    void Function48bff0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    PtrB48bff0* unk08;  // 08
};
