// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj517490, Obj517490::Function517490, Callee517aa0, g_unk517490_0, Callee1aa1a0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk517490_0;

void Callee517aa0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x517aa0, declared only
void Callee1aa1a0(std::uint64_t);  // callee at 0x1aa1a0, declared only

// A partial view of the class that owns the function.
class Obj517490
{
public:
    void Function517490(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
