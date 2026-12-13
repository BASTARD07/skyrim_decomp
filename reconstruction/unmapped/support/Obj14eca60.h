// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14eca60, Obj14eca60::Function14eca60, g_unk14eca60_0, Member0_14eca60, Callee1010890, g_unk14eca60_1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_14eca60
{
};

extern Member0_14eca60 g_unk14eca60_0;
extern std::uint8_t g_unk14eca60_1;

std::uint8_t Callee1010890(Member0_14eca60*);  // callee at 0x1010890, declared only

// A partial view of the class that owns the function.
class Obj14eca60
{
public:
    void Function14eca60();
};
