// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeca4d0, Objeca4d0::Functioneca4d0, g_unkeca4d0_0, Member0_eca4d0, Callee1c6510, Member1_eca4d0, Calleeec9de0, Callee15a743c, a_arg1, Member2_eca4d0, Objeca4d0::unk00, Objeca4d0::unk08, Objeca4d0::unk09, Objeca4d0::unk0A, Objeca4d0::unk0C, Objeca4d0::unk10, Objeca4d0::unk18, Objeca4d0::unk20, Objeca4d0::unk28, Objeca4d0::unk30, Objeca4d0::unk38, Objeca4d0::unk40, Objeca4d0::unk48, Objeca4d0::unk50, Objeca4d0::unk58, Objeca4d0::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeca4d0;

struct Member0_eca4d0
{
};

struct Member1_eca4d0
{
};

struct Member2_eca4d0
{
};

extern Member2_eca4d0 g_unkeca4d0_0;

void Callee1c6510(Member0_eca4d0*);  // callee at 0x1c6510, declared only
void Calleeec9de0(Member1_eca4d0*);  // callee at 0xec9de0, declared only
void Callee15a743c(Objeca4d0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objeca4d0
{
public:
    Objeca4d0& Functioneca4d0(std::uint32_t a_arg1);

    Member2_eca4d0* unk00;  // 00
    Member1_eca4d0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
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
    Member0_eca4d0 unk60;  // 60
};
