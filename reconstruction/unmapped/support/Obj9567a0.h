// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9567a0, Obj9567a0::Function9567a0, Member0_9567a0, Callee955810, g_unk9567a0_0, Callee15a743c, a_arg1, Member1_9567a0, Obj9567a0::unk00, Obj9567a0::unk08, Obj9567a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj9567a0;

struct Member0_9567a0
{
};

struct Member1_9567a0
{
};

extern Member1_9567a0 g_unk9567a0_0;

void Callee955810(Member0_9567a0*);  // callee at 0x955810, declared only
void Callee15a743c(Obj9567a0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj9567a0
{
public:
    Obj9567a0& Function9567a0(std::uint32_t a_arg1);

    Member1_9567a0* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_9567a0 unk10;  // 10
};
