// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ee1e0, Obj12ee1e0::Function12ee1e0, g_unk12ee1e0_0, Callee1378090, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12ee1e0;

extern std::uint64_t (*g_unk12ee1e0_0)(std::uint32_t);
void Callee1378090(std::uint64_t, Obj12ee1e0*, std::uint64_t, std::uint64_t);  // callee at 0x1378090, declared only

// A partial view of the class that owns the function.
class Obj12ee1e0
{
public:
    void Function12ee1e0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
