// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4277e0, Obj4277e0::Function4277e0, g_unk4277e0_0, Callee427820, Member0_4277e0, Obj4277e0::unk00, Obj4277e0::unk08, Obj4277e0::unk10, Obj4277e0::unk18, Obj4277e0::unk20, Obj4277e0::unk28, Obj4277e0::unk30, Obj4277e0::unk38, Obj4277e0::unk40, Obj4277e0::unk48, Obj4277e0::unk50, PtrA4277e0, PtrA4277e0::Vfunc00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4277e0;
struct PtrA4277e0;

struct Member0_4277e0
{
};

struct PtrA4277e0
{
    virtual void Vfunc00(std::uint32_t);  // 00

};

extern Member0_4277e0 g_unk4277e0_0;

void Callee427820(Obj4277e0*);  // callee at 0x427820, declared only

// A partial view of the class that owns the function.
class Obj4277e0
{
public:
    void Function4277e0();

    Member0_4277e0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    PtrA4277e0* unk50;  // 50
};
