// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66e330, Obj66e330::Function66e330, g_unk66e330_0, Member0_66e330, Callee24a2a0, g_unk66e330_1, Member1_66e330, Callee15a990c, g_unk66e330_2, Member2_66e330, a_arg1, DataA66e330, DataA66e330::unk00, DataA66e330::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66e330
{
};

struct Member1_66e330
{
};

struct Member2_66e330
{
};

struct DataA66e330
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};

extern Member0_66e330 g_unk66e330_0;
extern Member1_66e330 g_unk66e330_1;
extern Member2_66e330 g_unk66e330_2;

void Callee24a2a0(void*, std::uint8_t);  // callee at 0x24a2a0, declared only
std::uint32_t Callee15a990c(void*, Member1_66e330*);  // callee at 0x15a990c, declared only

// A partial view of the class that owns the function.
class Obj66e330
{
public:
    std::uint32_t Function66e330(DataA66e330* a_arg1);
};
