// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66dc90, Obj66dc90::Function66dc90, g_unk66dc90_0, Member0_66dc90, Callee24a2a0, g_unk66dc90_1, a_arg1, DataA66dc90, DataA66dc90::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66dc90
{
};

struct DataA66dc90
{
    std::uint64_t unk00;  // 00
};

extern std::uint64_t g_unk66dc90_1;
extern Member0_66dc90 g_unk66dc90_0;

void Callee24a2a0(Member0_66dc90*, std::uint32_t);  // callee at 0x24a2a0, declared only

// A partial view of the class that owns the function.
class Obj66dc90
{
public:
    std::uint32_t Function66dc90(DataA66dc90* a_arg1);
};
