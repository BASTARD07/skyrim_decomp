// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj408a80, Obj408a80::Function408a80, g_unk408a80_0, Member0_408a80, Callee3f67b0, g_unk408a80_1, Callee15a743c, a_arg1, Member1_408a80, Obj408a80::unk00, Obj408a80::unk08, Obj408a80::unk10, Obj408a80::unk11, Obj408a80::unk12, Obj408a80::unk14, Member2_408a80, Obj408a80::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj408a80;

struct Member0_408a80
{
};

struct Member1_408a80
{
};

struct Member2_408a80
{
};

extern Member2_408a80 g_unk408a80_0;
extern Member1_408a80 g_unk408a80_1;

void Callee3f67b0(Member0_408a80*);  // callee at 0x3f67b0, declared only
void Callee15a743c(Obj408a80*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj408a80
{
public:
    Obj408a80& Function408a80(std::uint32_t a_arg1);

    Member1_408a80* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_408a80 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member2_408a80* unk18;  // 18
};
