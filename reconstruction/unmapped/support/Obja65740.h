// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja65740, Obja65740::Functiona65740, g_unka65740_0, Callee9d8fb0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja65740;

extern std::uint64_t g_unka65740_0;

void Callee9d8fb0(std::uint64_t, float, std::uint32_t, Obja65740*);  // callee at 0x9d8fb0, declared only

// A partial view of the class that owns the function.
class Obja65740
{
public:
    bool Functiona65740(std::uint32_t a_arg1, void* a_arg2, float a_arg3);
};
