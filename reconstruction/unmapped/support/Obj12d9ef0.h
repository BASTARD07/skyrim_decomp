// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12d9ef0, Obj12d9ef0::Function12d9ef0, g_unk12d9ef0_0, Callee1373ff0, a_arg1, a_arg2, Obj12d9ef0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t (*g_unk12d9ef0_0)(std::uint32_t);
void Callee1373ff0(std::uint64_t, void*, std::uint64_t, std::uint64_t);  // callee at 0x1373ff0, declared only

// A partial view of the class that owns the function.
class Obj12d9ef0
{
public:
    void Function12d9ef0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    void* unk00;  // 00
};
