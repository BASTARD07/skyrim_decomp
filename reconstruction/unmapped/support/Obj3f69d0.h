// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3f69d0, Obj3f69d0::Function3f69d0, Member0_3f69d0, Callee3f67b0, g_unk3f69d0_0, Callee15a743c, a_arg1, Member1_3f69d0, Obj3f69d0::unk00, Obj3f69d0::unk08, Obj3f69d0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj3f69d0;

struct Member0_3f69d0
{
};

struct Member1_3f69d0
{
};

extern Member1_3f69d0 g_unk3f69d0_0;

void Callee3f67b0(Member0_3f69d0*);  // callee at 0x3f67b0, declared only
void Callee15a743c(Obj3f69d0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj3f69d0
{
public:
    Obj3f69d0& Function3f69d0(std::uint32_t a_arg1);

    Member1_3f69d0* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_3f69d0 unk10;  // 10
};
