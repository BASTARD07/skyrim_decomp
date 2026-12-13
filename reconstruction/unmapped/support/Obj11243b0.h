// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11243b0, Obj11243b0::Function11243b0, g_unk11243b0_0, g_unk11243b0_1, g_unk11243b0_2, Member0_11243b0, Member1_11243b0, Callee115a590, g_unk11243b0_3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11243b0
{
};

struct Member1_11243b0
{
};

extern std::uint64_t g_unk11243b0_0;
extern Member1_11243b0 g_unk11243b0_2;
extern Member0_11243b0 g_unk11243b0_1;
extern std::uint32_t g_unk11243b0_3;

std::uint32_t Callee115a590(std::uint64_t, Member0_11243b0*, Member1_11243b0*);  // callee at 0x115a590, declared only

// A partial view of the class that owns the function.
class Obj11243b0
{
public:
    void Function11243b0();
};
