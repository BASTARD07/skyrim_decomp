// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13a4590, Obj13a4590::Function13a4590, g_unk13a4590_0, Callee14242a0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13a4590;

extern std::uint64_t (*g_unk13a4590_0)(std::uint32_t);
void Callee14242a0(std::uint64_t, Obj13a4590*, std::uint64_t, std::uint64_t);  // callee at 0x14242a0, declared only

// A partial view of the class that owns the function.
class Obj13a4590
{
public:
    void Function13a4590(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
