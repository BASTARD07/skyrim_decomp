// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj873ff0, Obj873ff0::Function873ff0, g_unk873ff0_0, Member0_873ff0, Calleeeb1100, Member1_873ff0, Obj873ff0::unk00, Obj873ff0::unk08, Obj873ff0::unk09, Obj873ff0::unk0A, Obj873ff0::unk0C, Obj873ff0::unk10, PtrA873ff0, PtrA873ff0::Vfunc00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA873ff0;

struct Member0_873ff0
{
};

struct Member1_873ff0
{
};

struct PtrA873ff0
{
    virtual void Vfunc00(std::uint32_t);  // 00

};

extern Member1_873ff0 g_unk873ff0_0;

void Calleeeb1100(Member0_873ff0*);  // callee at 0xeb1100, declared only

// A partial view of the class that owns the function.
class Obj873ff0
{
public:
    void Function873ff0();

    Member1_873ff0* unk00;  // 00
    Member0_873ff0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    PtrA873ff0* unk10;  // 10
};
