// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdcfd80, Objdcfd80::Functiondcfd80, g_unkdcfd80_0, g_unkdcfd80_1, Member0_dcfd80, Calleedcfdc0, Calleed116d0, Member1_dcfd80, Objdcfd80::unk00, Objdcfd80::unk08, Objdcfd80::unk10, Objdcfd80::unk18, Member2_dcfd80, Objdcfd80::unk20, Objdcfd80::unk28, Objdcfd80::unk30, Objdcfd80::unk38, Objdcfd80::unk40, Objdcfd80::unk48, Objdcfd80::unk50, Objdcfd80::unk58, Objdcfd80::unk60, Objdcfd80::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdcfd80;

struct Member0_dcfd80
{
};

struct Member1_dcfd80
{
};

struct Member2_dcfd80
{
};

extern Member1_dcfd80 g_unkdcfd80_0;
extern Member2_dcfd80 g_unkdcfd80_1;

void Calleedcfdc0(Member0_dcfd80*);  // callee at 0xdcfdc0, declared only
void Calleed116d0(Objdcfd80*);  // callee at 0xd116d0, declared only

// A partial view of the class that owns the function.
class Objdcfd80
{
public:
    void Functiondcfd80();

    Member1_dcfd80* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member2_dcfd80* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    Member0_dcfd80 unk68;  // 68
};
