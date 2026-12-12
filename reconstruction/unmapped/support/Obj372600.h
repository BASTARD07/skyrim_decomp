// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj372600, Obj372600::Function372600, g_unk372600_0, Callee615690: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk372600_0;

void Callee615690(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x615690, declared only

// A partial view of the class that owns the function.
class Obj372600
{
public:
    bool Function372600();
};
