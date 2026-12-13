// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66d6e0, Obj66d6e0::Function66d6e0, g_unk66d6e0_0, Member0_66d6e0, Callee24a2a0, g_unk66d6e0_1, Member1_66d6e0, a_arg1, DataA66d6e0, DataA66d6e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66d6e0
{
};

struct Member1_66d6e0
{
};

struct DataA66d6e0
{
    std::uint8_t unk00;  // 00
};

extern Member0_66d6e0 g_unk66d6e0_0;
extern Member1_66d6e0 g_unk66d6e0_1;

void Callee24a2a0(void*, std::uint32_t);  // callee at 0x24a2a0, declared only

// A partial view of the class that owns the function.
class Obj66d6e0
{
public:
    std::uint32_t Function66d6e0(DataA66d6e0* a_arg1);
};
