// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj149b6d0, Obj149b6d0::Function149b6d0, g_unk149b6d0_0, Member0_149b6d0, Callee149b5d0, Member1_149b6d0, Callee149b510, Callee15a743c, a_arg1, Member2_149b6d0, Obj149b6d0::unk00, Obj149b6d0::unk08, Obj149b6d0::unk09, Obj149b6d0::unk0A, Obj149b6d0::unk0C, Obj149b6d0::unk10, Obj149b6d0::unk18, Obj149b6d0::unk20, Obj149b6d0::unk28, Obj149b6d0::unk30, Obj149b6d0::unk38, Obj149b6d0::unk40, Obj149b6d0::unk48, Obj149b6d0::unk50, Obj149b6d0::unk58, Obj149b6d0::unk60, Obj149b6d0::unk68, Obj149b6d0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj149b6d0;

struct Member0_149b6d0
{
};

struct Member1_149b6d0
{
};

struct Member2_149b6d0
{
};

extern Member2_149b6d0 g_unk149b6d0_0;

void Callee149b5d0(Member0_149b6d0*);  // callee at 0x149b5d0, declared only
void Callee149b510(Member1_149b6d0*);  // callee at 0x149b510, declared only
void Callee15a743c(Obj149b6d0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj149b6d0
{
public:
    Obj149b6d0& Function149b6d0(std::uint32_t a_arg1);

    Member2_149b6d0* unk00;  // 00
    Member1_149b6d0 unk08;  // 08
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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    Member0_149b6d0 unk70;  // 70
};
