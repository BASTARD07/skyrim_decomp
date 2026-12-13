// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj105db60, Obj105db60::Function105db60, Member0_105db60, Callee3f67b0, g_unk105db60_0, Callee15a743c, a_arg1, Member1_105db60, Obj105db60::unk00, Obj105db60::unk08, Obj105db60::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj105db60;

struct Member0_105db60
{
};

struct Member1_105db60
{
};

extern Member1_105db60 g_unk105db60_0;

void Callee3f67b0(Member0_105db60*);  // callee at 0x3f67b0, declared only
void Callee15a743c(Obj105db60*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj105db60
{
public:
    Obj105db60& Function105db60(std::uint32_t a_arg1);

    Member1_105db60* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_105db60 unk10;  // 10
};
