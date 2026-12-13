// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66dd20, Obj66dd20::Function66dd20, g_unk66dd20_0, Member0_66dd20, Callee24a230, a_arg1, DataA66dd20, DataA66dd20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66dd20
{
};

struct DataA66dd20
{
    std::uint32_t unk00;  // 00
};

extern Member0_66dd20 g_unk66dd20_0;

void Callee24a230(Member0_66dd20*, std::uint32_t);  // callee at 0x24a230, declared only

// A partial view of the class that owns the function.
class Obj66dd20
{
public:
    std::uint32_t Function66dd20(DataA66dd20* a_arg1);
};
