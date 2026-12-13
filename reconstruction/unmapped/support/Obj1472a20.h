// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1472a20, Obj1472a20::Function1472a20, g_unk1472a20_0, Callee1487cb0, a_arg1, a_arg2, Obj1472a20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t (*g_unk1472a20_0)(std::uint32_t);
void Callee1487cb0(std::uint64_t, void*, std::uint64_t, std::uint64_t);  // callee at 0x1487cb0, declared only

// A partial view of the class that owns the function.
class Obj1472a20
{
public:
    void Function1472a20(std::uint64_t a_arg1, std::uint64_t a_arg2);

    void* unk00;  // 00
};
