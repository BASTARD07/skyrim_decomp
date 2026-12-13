// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66f520, Obj66f520::Function66f520, Callee154440, g_unk66f520_0, Member0_66f520, Callee24a2a0, g_unk66f520_1, Member1_66f520, g_unk66f520_2, Member2_66f520, g_unk66f520_3, Member3_66f520, g_unk66f520_4, Member4_66f520, a_arg1, Obj66f520::unk00, Obj66f520::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66f520
{
};

struct Member1_66f520
{
};

struct Member2_66f520
{
};

struct Member3_66f520
{
};

struct Member4_66f520
{
};

extern Member4_66f520 g_unk66f520_4;
extern Member3_66f520 g_unk66f520_3;
extern Member2_66f520 g_unk66f520_2;
extern Member1_66f520 g_unk66f520_1;
extern Member0_66f520 g_unk66f520_0;

std::uint64_t Callee154440(std::uint32_t);  // callee at 0x154440, declared only
void Callee24a2a0(void*, std::uint32_t);  // callee at 0x24a2a0, declared only

// A partial view of the class that owns the function.
class Obj66f520
{
public:
    std::uint32_t Function66f520(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};
