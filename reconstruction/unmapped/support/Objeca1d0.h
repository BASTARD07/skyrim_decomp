// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeca1d0, Objeca1d0::Functioneca1d0, g_unkeca1d0_0, Member0_eca1d0, Callee660810, Callee63cab0, Member1_eca1d0, Objeca1d0::unk00, Objeca1d0::unk08, Objeca1d0::unk10, Objeca1d0::unk18, Objeca1d0::unk20, Objeca1d0::unk28, Objeca1d0::unk30, Objeca1d0::unk38, Objeca1d0::unk40, Objeca1d0::unk48, Objeca1d0::unk50, Objeca1d0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeca1d0;

struct Member0_eca1d0
{
};

struct Member1_eca1d0
{
};

extern Member1_eca1d0 g_unkeca1d0_0;

void Callee660810(Member0_eca1d0*);  // callee at 0x660810, declared only
void Callee63cab0(Objeca1d0*);  // callee at 0x63cab0, declared only

// A partial view of the class that owns the function.
class Objeca1d0
{
public:
    void Functioneca1d0();

    Member1_eca1d0* unk00;  // 00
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
    Member0_eca1d0 unk58;  // 58
};
