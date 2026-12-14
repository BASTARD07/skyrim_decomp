// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj147c40, Obj147c40::Function147c40, g_unk147c40_0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t (*g_unk147c40_0)(std::uint64_t, std::uint64_t);

// A partial view of the class that owns the function.
class Obj147c40
{
public:
    bool Function147c40(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
