// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66cf00, Obj66cf00::Function66cf00, g_unk66cf00_0, Member0_66cf00, Callee24a2a0, g_unk66cf00_1, a_arg1, DataA66cf00, DataA66cf00::unk00, DataA66cf00::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66cf00
{
};

struct DataA66cf00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern std::uint64_t g_unk66cf00_1;
extern Member0_66cf00 g_unk66cf00_0;

void Callee24a2a0(Member0_66cf00*, std::uint32_t);  // callee at 0x24a2a0, declared only

// A partial view of the class that owns the function.
class Obj66cf00
{
public:
    std::uint32_t Function66cf00(DataA66cf00* a_arg1);
};
