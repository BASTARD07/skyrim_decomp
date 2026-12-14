// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5d48b0, Obj5d48b0::Function5d48b0, g_unk5d48b0_0, g_unk5d48b0_1, Callee15a743c, a_arg1, Member0_5d48b0, Obj5d48b0::unk00, Member1_5d48b0, Obj5d48b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5d48b0;

struct Member0_5d48b0
{
};

struct Member1_5d48b0
{
};

extern Member1_5d48b0 g_unk5d48b0_0;
extern Member0_5d48b0 g_unk5d48b0_1;

void Callee15a743c(Obj5d48b0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj5d48b0
{
public:
    Obj5d48b0& Function5d48b0(std::uint8_t a_arg1);

    Member0_5d48b0* unk00;  // 00
    Member1_5d48b0* unk08;  // 08
};
