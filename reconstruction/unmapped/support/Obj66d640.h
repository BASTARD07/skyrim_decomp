// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66d640, Obj66d640::Function66d640, g_unk66d640_0, Member0_66d640, Callee24a2a0, g_unk66d640_1, Member1_66d640, a_arg1, DataA66d640, DataA66d640::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66d640
{
};

struct Member1_66d640
{
};

struct DataA66d640
{
    std::uint8_t unk00;  // 00
};

extern Member0_66d640 g_unk66d640_0;
extern Member1_66d640 g_unk66d640_1;

void Callee24a2a0(void*, std::uint8_t);  // callee at 0x24a2a0, declared only

// A partial view of the class that owns the function.
class Obj66d640
{
public:
    std::uint32_t Function66d640(DataA66d640* a_arg1);
};
