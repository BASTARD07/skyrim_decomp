// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3ff260, Obj3ff260::Function3ff260, g_unk3ff260_0, Member0_3ff260, Callee3feb40, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_3ff260
{
};

extern Member0_3ff260 g_unk3ff260_0;

void Callee3feb40(std::uint32_t, Member0_3ff260*, std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);  // callee at 0x3feb40, declared only

// A partial view of the class that owns the function.
class Obj3ff260
{
public:
    void Function3ff260(std::uint64_t a_arg1, void* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint32_t a_arg5);
};
