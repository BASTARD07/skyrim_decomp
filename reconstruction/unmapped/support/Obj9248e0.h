// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9248e0, Obj9248e0::Function9248e0, g_unk9248e0_0, g_unk9248e0_1, Callee1b47f0, g_unk9248e0_2, a_arg1, DataA9248e0, DataA9248e0::unk00, DataA9248e0::unk08, DataA9248e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA9248e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

extern std::uint64_t g_unk9248e0_2;
extern std::uint64_t g_unk9248e0_1;
extern std::uint64_t g_unk9248e0_0;

void Callee1b47f0(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x1b47f0, declared only

// A partial view of the class that owns the function.
class Obj9248e0
{
public:
    std::uint32_t Function9248e0(DataA9248e0* a_arg1);
};
