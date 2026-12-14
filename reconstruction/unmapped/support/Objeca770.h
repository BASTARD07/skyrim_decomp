// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeca770, Objeca770::Functioneca770, g_unkeca770_0, Member0_eca770, Callee660810, Callee63cab0, Callee15a743c, a_arg1, Member1_eca770, Objeca770::unk00, Objeca770::unk08, Objeca770::unk10, Objeca770::unk18, Objeca770::unk20, Objeca770::unk28, Objeca770::unk30, Objeca770::unk38, Objeca770::unk40, Objeca770::unk48, Objeca770::unk50, Objeca770::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeca770;

struct Member0_eca770
{
};

struct Member1_eca770
{
};

extern Member1_eca770 g_unkeca770_0;

void Callee660810(Member0_eca770*);  // callee at 0x660810, declared only
void Callee63cab0(Objeca770*);  // callee at 0x63cab0, declared only
void Callee15a743c(Objeca770*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objeca770
{
public:
    Objeca770& Functioneca770(std::uint32_t a_arg1);

    Member1_eca770* unk00;  // 00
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
    Member0_eca770 unk58;  // 58
};
