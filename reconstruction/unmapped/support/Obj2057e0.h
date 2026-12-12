// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2057e0, Obj2057e0::Function2057e0, g_unk2057e0_0, Member0_2057e0, Callee1b4d80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_2057e0
{
};

extern Member0_2057e0 g_unk2057e0_0;

void Callee1b4d80(Member0_2057e0*, std::uint32_t);  // callee at 0x1b4d80, declared only

// A partial view of the class that owns the function.
class Obj2057e0
{
public:
    Obj2057e0& Function2057e0();
};
