// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj524560, Obj524560::Function524560, g_unk524560_0, Member0_524560, Calleecc96e0, g_unk524560_1, Member1_524560, g_unk524560_2, Calleecd4860, Calleecc9ee0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_524560
{
};

struct Member1_524560
{
};

extern Member0_524560 g_unk524560_0;
extern float g_unk524560_2;
extern Member1_524560 g_unk524560_1;

std::uint8_t Calleecc96e0(void*);  // callee at 0xcc96e0, declared only
std::uint16_t Calleecd4860(float);  // callee at 0xcd4860, declared only
void Calleecc9ee0(void*, std::uint32_t);  // callee at 0xcc9ee0, declared only

// A partial view of the class that owns the function.
class Obj524560
{
public:
    void Function524560();
};
