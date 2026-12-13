// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj584050, Obj584050::Function584050, Member0_584050, Callee585690, Member1_584050, Callee585880, Callee10d6a0, Obj584050::unk00, Obj584050::unk08, Obj584050::unk10, Obj584050::unk11, Obj584050::unk12, Obj584050::unk14, Obj584050::unk18, Obj584050::unk20, Obj584050::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj584050;

struct Member0_584050
{
};

struct Member1_584050
{
};

void Callee585690(Member0_584050*);  // callee at 0x585690, declared only
void Callee585880(Member1_584050*);  // callee at 0x585880, declared only
void Callee10d6a0(Obj584050*);  // callee at 0x10d6a0, declared only

// A partial view of the class that owns the function.
class Obj584050
{
public:
    void Function584050();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_584050 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_584050 unk28;  // 28
};
