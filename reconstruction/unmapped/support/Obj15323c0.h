// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15323c0, Obj15323c0::Function15323c0, g_unk15323c0_0, g_unk15323c0_1, g_unk15323c0_2, g_unk15323c0_3, g_unk15323c0_4, Member0_15323c0, Member1_15323c0, Callee100abb0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_15323c0
{
};

struct Member1_15323c0
{
};

extern std::uint32_t g_unk15323c0_4;
extern Member1_15323c0 g_unk15323c0_1;
extern std::uint32_t g_unk15323c0_2;
extern Member0_15323c0 g_unk15323c0_0;
extern std::uint32_t g_unk15323c0_3;

void Callee100abb0(Member0_15323c0*, std::uint32_t, Member1_15323c0*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x100abb0, declared only

// A partial view of the class that owns the function.
class Obj15323c0
{
public:
    void Function15323c0();
};
