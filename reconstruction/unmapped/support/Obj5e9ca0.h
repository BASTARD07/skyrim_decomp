// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5e9ca0, Obj5e9ca0::Function5e9ca0, g_unk5e9ca0_0, Calleecd4840, g_unk5e9ca0_1, Member0_5e9ca0, Calleecc9ee0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5e9ca0
{
};

extern std::uint32_t g_unk5e9ca0_0;
extern Member0_5e9ca0 g_unk5e9ca0_1;

std::uint16_t Calleecd4840(std::uint32_t);  // callee at 0xcd4840, declared only
void Calleecc9ee0(Member0_5e9ca0*, std::uint32_t);  // callee at 0xcc9ee0, declared only

// A partial view of the class that owns the function.
class Obj5e9ca0
{
public:
    void Function5e9ca0();
};
