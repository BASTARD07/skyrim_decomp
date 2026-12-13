// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b51e0, Obj5b51e0::Function5b51e0, g_unk5b51e0_0, g_unk5b51e0_1, Member0_5b51e0, Member1_5b51e0, Callee570330, Callee570260, Callee5b5240, g_unk5b51e0_2, g_unk5b51e0_3, g_unk5b51e0_4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5b51e0
{
};

struct Member1_5b51e0
{
};

extern std::uint8_t g_unk5b51e0_4;
extern std::uint8_t g_unk5b51e0_3;
extern std::uint8_t g_unk5b51e0_2;
extern Member1_5b51e0 g_unk5b51e0_1;
extern Member0_5b51e0 g_unk5b51e0_0;

void Callee570330(Member0_5b51e0*, Member1_5b51e0*);  // callee at 0x570330, declared only
void Callee570260(Member0_5b51e0*, std::uint32_t);  // callee at 0x570260, declared only
void Callee5b5240();  // callee at 0x5b5240, declared only

// A partial view of the class that owns the function.
class Obj5b51e0
{
public:
    bool Function5b51e0();
};
