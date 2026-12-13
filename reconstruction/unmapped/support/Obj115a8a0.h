// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj115a8a0, Obj115a8a0::Function115a8a0, g_unk115a8a0_0, g_unk115a8a0_1, Callee115a430, PtrA115a8a0, PtrA115a8a0::unk00, PtrA115a8a0::unk08, PtrA115a8a0::unk10, PtrA115a8a0::unk18, PtrA115a8a0::unk20, PtrA115a8a0::unk28, PtrA115a8a0::unk30, PtrA115a8a0::unk38, PtrA115a8a0::unk40, PtrA115a8a0::unk48, PtrA115a8a0::unk50, PtrA115a8a0::unk58, PtrB115a8a0, PtrB115a8a0::unk00, PtrB115a8a0::unk08, PtrC115a8a0, PtrC115a8a0::Vfunc00, PtrC115a8a0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA115a8a0;
struct PtrB115a8a0;
struct PtrC115a8a0;

struct PtrA115a8a0
{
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
    PtrC115a8a0* unk58;  // 58
};

struct PtrB115a8a0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrC115a8a0
{
    virtual void Vfunc00();  // 00
    virtual PtrB115a8a0* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unk115a8a0_0;

extern PtrA115a8a0* (*g_unk115a8a0_1)(std::uint32_t);
void Callee115a430(PtrB115a8a0*);  // callee at 0x115a430, declared only

// A partial view of the class that owns the function.
class Obj115a8a0
{
public:
    void Function115a8a0();
};
