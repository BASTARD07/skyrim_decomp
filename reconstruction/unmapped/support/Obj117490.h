// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj117490, Obj117490::Function117490, g_unk117490_0, g_unk117490_1, Callee117ce0, value: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk117490_1;
extern std::uint64_t g_unk117490_0;

void Callee117ce0(std::uint64_t, std::uint64_t);  // callee at 0x117ce0, declared only

// A partial view of the class that owns the function.
class Obj117490
{
public:
    std::uint64_t Function117490();
};
