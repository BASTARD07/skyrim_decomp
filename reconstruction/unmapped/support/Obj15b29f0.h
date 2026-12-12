// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b29f0, Obj15b29f0::Function15b29f0, g_unk15b29f0_0, Callee15a97f8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t (*g_unk15b29f0_0)(std::uint32_t, std::uint32_t);
void Callee15a97f8(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
class Obj15b29f0
{
public:
    std::uint64_t Function15b29f0();
};
