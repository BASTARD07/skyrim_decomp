// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj153dd00, Obj153dd00::Function153dd00, g_unk153dd00_0, g_unk153dd00_1, Member0_153dd00, Callee15550d0, g_unk153dd00_2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_153dd00
{
};

extern std::uint32_t g_unk153dd00_2;
extern Member0_153dd00 g_unk153dd00_1;
extern std::uint8_t g_unk153dd00_0;

void Callee15550d0(Member0_153dd00*);  // callee at 0x15550d0, declared only

// A partial view of the class that owns the function.
class Obj153dd00
{
public:
    void Function153dd00();
};
