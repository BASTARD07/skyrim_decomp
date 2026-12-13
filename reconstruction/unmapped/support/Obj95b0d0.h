// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj95b0d0, Obj95b0d0::Function95b0d0, g_unk95b0d0_0, g_unk95b0d0_1, g_unk95b0d0_2, Member0_95b0d0, Calleecc9ee0, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_95b0d0
{
};

extern std::uint16_t g_unk95b0d0_2;
extern Member0_95b0d0 g_unk95b0d0_1;
extern std::uint8_t g_unk95b0d0_0;

void Calleecc9ee0(Member0_95b0d0*, std::uint32_t);  // callee at 0xcc9ee0, declared only

// A partial view of the class that owns the function.
class Obj95b0d0
{
public:
    static void Function95b0d0(std::uint8_t a_arg0);
};
