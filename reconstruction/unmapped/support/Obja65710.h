// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja65710, Obja65710::Functiona65710, g_unka65710_0, Callee9d9120, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja65710;

extern std::uint64_t g_unka65710_0;

void Callee9d9120(std::uint64_t, float, std::uint32_t, Obja65710*);  // callee at 0x9d9120, declared only

// A partial view of the class that owns the function.
class Obja65710
{
public:
    bool Functiona65710(std::uint32_t a_arg1, void* a_arg2, float a_arg3);
};
