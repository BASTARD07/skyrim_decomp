// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66e070, Obj66e070::Function66e070, g_unk66e070_0, Member0_66e070, Callee24a2a0, g_unk66e070_1, a_arg1, DataA66e070, DataA66e070::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66e070
{
};

struct DataA66e070
{
    std::uint64_t unk00;  // 00
};

extern std::uint64_t g_unk66e070_1;
extern Member0_66e070 g_unk66e070_0;

void Callee24a2a0(Member0_66e070*, std::uint32_t);  // callee at 0x24a2a0, declared only

// A partial view of the class that owns the function.
class Obj66e070
{
public:
    std::uint32_t Function66e070(DataA66e070* a_arg1);
};
