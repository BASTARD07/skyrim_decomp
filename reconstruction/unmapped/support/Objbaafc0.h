// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbaafc0, Objbaafc0::Functionbaafc0, g_unkbaafc0_0, Member0_baafc0, Member1_baafc0, Calleeaa66b0, Calleeaa6510, g_unkbaafc0_1, Callee15a743c, a_arg1, Member2_baafc0, Objbaafc0::unk00, Objbaafc0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbaafc0;

struct Member0_baafc0
{
};

struct Member1_baafc0
{
};

struct Member2_baafc0
{
};

extern Member1_baafc0 g_unkbaafc0_0;
extern Member2_baafc0 g_unkbaafc0_1;

void Calleeaa66b0(Member0_baafc0*, Member1_baafc0*);  // callee at 0xaa66b0, declared only
void Calleeaa6510(Member0_baafc0*);  // callee at 0xaa6510, declared only
void Callee15a743c(Objbaafc0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objbaafc0
{
public:
    Objbaafc0& Functionbaafc0(std::uint32_t a_arg1);

    Member2_baafc0* unk00;  // 00
    Member0_baafc0 unk08;  // 08
};
