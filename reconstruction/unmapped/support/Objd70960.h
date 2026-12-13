// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd70960, Objd70960::Functiond70960, g_unkd70960_0, g_unkd70960_1, Callee15a743c, a_arg1, Member0_d70960, Objd70960::unk00, Objd70960::unk08, Objd70960::unk10, Member1_d70960, Objd70960::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd70960;

struct Member0_d70960
{
};

struct Member1_d70960
{
};

extern Member1_d70960 g_unkd70960_0;
extern Member0_d70960 g_unkd70960_1;

void Callee15a743c(Objd70960*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objd70960
{
public:
    Objd70960& Functiond70960(std::uint8_t a_arg1);

    Member0_d70960* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_d70960* unk18;  // 18
};
