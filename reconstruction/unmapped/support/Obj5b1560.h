// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b1560, Obj5b1560::Function5b1560, g_unk5b1560_0, g_unk5b1560_1, Member0_5b1560, Member1_5b1560, Callee570330, g_unk5b1560_2, g_unk5b1560_3, g_unk5b1560_4, g_unk5b1560_5, Member2_5b1560, Calleecf6160, Callee570260: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5b1560
{
};

struct Member1_5b1560
{
};

struct Member2_5b1560
{
};

extern Member1_5b1560 g_unk5b1560_1;
extern Member0_5b1560 g_unk5b1560_0;
extern std::uint32_t g_unk5b1560_5;
extern Member2_5b1560 g_unk5b1560_4;
extern std::uint64_t g_unk5b1560_3;
extern std::uint64_t g_unk5b1560_2;

void Callee570330(Member0_5b1560*, Member1_5b1560*);  // callee at 0x570330, declared only
void Calleecf6160(std::uint64_t, std::uint64_t, std::uint32_t, Member2_5b1560*, std::uint64_t, std::uint64_t, std::uint8_t);  // callee at 0xcf6160, declared only
void Callee570260(Member0_5b1560*, std::uint32_t);  // callee at 0x570260, declared only

// A partial view of the class that owns the function.
class Obj5b1560
{
public:
    void Function5b1560();
};
