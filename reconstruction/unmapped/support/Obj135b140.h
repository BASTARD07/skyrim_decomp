// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj135b140, Obj135b140::Function135b140, g_unk135b140_0, Callee15a97f8, g_unk135b140_1, g_unk135b140_2, Member0_135b140, Member1_135b140, Callee15a7fc4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_135b140
{
};

struct Member1_135b140
{
};

extern Member1_135b140 g_unk135b140_2;
extern Member0_135b140 g_unk135b140_1;

extern std::uint64_t (*g_unk135b140_0)(std::uint32_t);
void Callee15a97f8(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only
void Callee15a7fc4(std::uint64_t, std::uint32_t, std::uint32_t, Member0_135b140*, Member1_135b140*);  // callee at 0x15a7fc4, declared only

// A partial view of the class that owns the function.
class Obj135b140
{
public:
    std::uint64_t Function135b140();
};
