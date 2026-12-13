// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1388ec0, Obj1388ec0::Function1388ec0, g_unk1388ec0_0, Member0_1388ec0, Callee14133c0, g_unk1388ec0_1, g_unk1388ec0_2, Member1_1388ec0, g_unk1388ec0_3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1388ec0
{
};

struct Member1_1388ec0
{
};

extern Member0_1388ec0 g_unk1388ec0_0;
extern Member1_1388ec0 g_unk1388ec0_2;
extern std::uint32_t g_unk1388ec0_1;
extern std::uint32_t g_unk1388ec0_3;

std::uint32_t Callee14133c0(void*);  // callee at 0x14133c0, declared only

// A partial view of the class that owns the function.
class Obj1388ec0
{
public:
    void Function1388ec0();
};
