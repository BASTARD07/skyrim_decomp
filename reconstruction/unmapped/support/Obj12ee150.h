// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ee150, Obj12ee150::Function12ee150, g_unk12ee150_0, Callee1377f50, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12ee150;

extern std::uint64_t (*g_unk12ee150_0)(std::uint32_t);
void Callee1377f50(std::uint64_t, Obj12ee150*, std::uint64_t, std::uint64_t);  // callee at 0x1377f50, declared only

// A partial view of the class that owns the function.
class Obj12ee150
{
public:
    void Function12ee150(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
