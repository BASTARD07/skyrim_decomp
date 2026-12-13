// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj95e0f0, Obj95e0f0::Function95e0f0, g_unk95e0f0_0, Callee95b5e0, Callee95d040, a_arg1, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk95e0f0_0;

void Callee95b5e0(std::uint64_t);  // callee at 0x95b5e0, declared only
void Callee95d040();  // callee at 0x95d040, declared only

// A partial view of the class that owns the function.
class Obj95e0f0
{
public:
    static void Function95e0f0(std::uint32_t a_arg0, std::uint8_t a_arg1);
};
