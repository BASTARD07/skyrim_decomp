// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj57d050, Obj57d050::Function57d050, Callee57bcb0, g_unk57d050_0, Member0_57d050, Callee575240, Callee57b9c0, a_arg1, a_arg2, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_57d050
{
};

extern Member0_57d050 g_unk57d050_0;

void Callee57bcb0(std::uint32_t);  // callee at 0x57bcb0, declared only
void Callee575240(std::uint64_t, Member0_57d050*);  // callee at 0x575240, declared only
void Callee57b9c0(std::uint8_t);  // callee at 0x57b9c0, declared only

// A partial view of the class that owns the function.
class Obj57d050
{
public:
    static void Function57d050(std::uint32_t a_arg0, void* a_arg1, std::uint64_t a_arg2);
};
