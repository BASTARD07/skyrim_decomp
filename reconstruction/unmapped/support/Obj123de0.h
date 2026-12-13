// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj123de0, Obj123de0::Function123de0, g_unk123de0_0, Calleecf3250: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk123de0_0;

void Calleecf3250(std::uint64_t);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Obj123de0
{
public:
    std::uint64_t* Function123de0();
};
