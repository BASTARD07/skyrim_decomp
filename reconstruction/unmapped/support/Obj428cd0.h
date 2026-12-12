// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj428cd0, Obj428cd0::Function428cd0, Member0_428cd0, Callee42b240, Member1_428cd0, Calleeeb1100, Obj428cd0::unk00, Obj428cd0::unk08, Obj428cd0::unk09, Obj428cd0::unk0A, Obj428cd0::unk0C, Obj428cd0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_428cd0
{
};

struct Member1_428cd0
{
};

void Callee42b240(Member0_428cd0*);  // callee at 0x42b240, declared only
void Calleeeb1100(Member1_428cd0*);  // callee at 0xeb1100, declared only

// A partial view of the class that owns the function.
class Obj428cd0
{
public:
    void Function428cd0();

    std::uint64_t unk00;  // 00
    Member1_428cd0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member0_428cd0 unk10;  // 10
};
