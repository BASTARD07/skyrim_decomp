// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1f520, Obja1f520::Functiona1f520, g_unka1f520_0, Member0_a1f520, Callee9625f0, a_arg1, a_arg2, a_arg3, DataCa1f520, DataCa1f520::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a1f520
{
};

struct DataCa1f520
{
    void* unk00;  // 00
};

extern Member0_a1f520 g_unka1f520_0;

void Callee9625f0(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, Member0_a1f520*, std::uint64_t);  // callee at 0x9625f0, declared only

// A partial view of the class that owns the function.
class Obja1f520
{
public:
    void Functiona1f520(void* a_arg1, void* a_arg2, DataCa1f520* a_arg3);
};
