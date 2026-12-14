// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66d2f0, Obj66d2f0::Function66d2f0, g_unk66d2f0_0, Member0_66d2f0, Callee24a2a0, g_unk66d2f0_1, a_arg1, DataA66d2f0, DataA66d2f0::unk00, DataA66d2f0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_66d2f0
{
};

struct DataA66d2f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern std::uint64_t g_unk66d2f0_1;
extern Member0_66d2f0 g_unk66d2f0_0;

void Callee24a2a0(Member0_66d2f0*, std::uint8_t);  // callee at 0x24a2a0, declared only

// A partial view of the class that owns the function.
class Obj66d2f0
{
public:
    std::uint32_t Function66d2f0(DataA66d2f0* a_arg1);
};
