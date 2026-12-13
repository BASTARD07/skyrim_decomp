// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66e100, Obj66e100::Function66e100, g_unk66e100_0, Member0_66e100, Callee24a230, g_unk66e100_1, Member1_66e100, a_arg1, DataA66e100, DataA66e100::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66e100
{
};

struct Member1_66e100
{
};

struct DataA66e100
{
    std::uint32_t unk00;  // 00
};

extern Member0_66e100 g_unk66e100_0;
extern Member1_66e100 g_unk66e100_1;

void Callee24a230(void*, std::uint32_t);  // callee at 0x24a230, declared only

// A partial view of the class that owns the function.
class Obj66e100
{
public:
    std::uint32_t Function66e100(DataA66e100* a_arg1);
};
