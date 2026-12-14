// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9566e0, Obj9566e0::Function9566e0, Member0_9566e0, Callee9558d0, Member1_9566e0, Callee955990, Member2_9566e0, Callee10d6a0, g_unk9566e0_0, Callee15a743c, a_arg1, Member3_9566e0, Obj9566e0::unk00, Obj9566e0::unk08, Obj9566e0::unk09, Obj9566e0::unk0A, Obj9566e0::unk0C, Obj9566e0::unk10, Obj9566e0::unk18, Obj9566e0::unk20, Obj9566e0::unk28, Obj9566e0::unk29, Obj9566e0::unk2A, Obj9566e0::unk2C, Obj9566e0::unk30, Obj9566e0::unk38, Obj9566e0::unk40, Obj9566e0::unk48, Obj9566e0::unk50, Obj9566e0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj9566e0;

struct Member0_9566e0
{
};

struct Member1_9566e0
{
};

struct Member2_9566e0
{
};

struct Member3_9566e0
{
};

extern Member3_9566e0 g_unk9566e0_0;

void Callee9558d0(Member0_9566e0*);  // callee at 0x9558d0, declared only
void Callee955990(Member1_9566e0*);  // callee at 0x955990, declared only
void Callee10d6a0(Member2_9566e0*);  // callee at 0x10d6a0, declared only
void Callee15a743c(Obj9566e0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj9566e0
{
public:
    Obj9566e0& Function9566e0(std::uint32_t a_arg1);

    Member3_9566e0* unk00;  // 00
    Member2_9566e0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_9566e0 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member0_9566e0 unk58;  // 58
};
