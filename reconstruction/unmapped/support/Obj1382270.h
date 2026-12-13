// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1382270, Obj1382270::Function1382270, Callee1309ae0, g_unk1382270_0, Member0_1382270, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1382270
{
};

extern Member0_1382270 g_unk1382270_0;

Member0_1382270* Callee1309ae0(std::uint32_t);  // callee at 0x1309ae0, declared only

// A partial view of the class that owns the function.
class Obj1382270
{
public:
    static Member0_1382270* Function1382270(std::uint32_t a_arg0);
};
