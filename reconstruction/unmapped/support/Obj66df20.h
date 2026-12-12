// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66df20, Obj66df20::Function66df20, g_unk66df20_0, Member0_66df20, Callee24a230, a_arg1, DataA66df20, DataA66df20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66df20
{
};

struct DataA66df20
{
    std::uint32_t unk00;  // 00
};

extern Member0_66df20 g_unk66df20_0;

void Callee24a230(Member0_66df20*, std::uint32_t);  // callee at 0x24a230, declared only

// A partial view of the class that owns the function.
class Obj66df20
{
public:
    std::uint32_t Function66df20(DataA66df20* a_arg1);
};
