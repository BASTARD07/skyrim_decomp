// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja656e0, Obja656e0::Functiona656e0, g_unka656e0_0, Callee9d8e40, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja656e0;

extern std::uint64_t g_unka656e0_0;

void Callee9d8e40(std::uint64_t, float, std::uint32_t, Obja656e0*);  // callee at 0x9d8e40, declared only

// A partial view of the class that owns the function.
class Obja656e0
{
public:
    bool Functiona656e0(std::uint32_t a_arg1, void* a_arg2, float a_arg3);
};
