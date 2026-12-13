// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66e190, Obj66e190::Function66e190, g_unk66e190_0, Member0_66e190, Callee24a230, a_arg1, DataA66e190, DataA66e190::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66e190
{
};

struct DataA66e190
{
    std::uint32_t unk00;  // 00
};

extern Member0_66e190 g_unk66e190_0;

void Callee24a230(Member0_66e190*, std::uint32_t);  // callee at 0x24a230, declared only

// A partial view of the class that owns the function.
class Obj66e190
{
public:
    std::uint32_t Function66e190(DataA66e190* a_arg1);
};
