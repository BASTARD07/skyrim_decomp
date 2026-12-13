// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4d12f0, Obj4d12f0::Function4d12f0, g_unk4d12f0_0, Callee4ca890, a_arg1, DataA4d12f0, DataA4d12f0::unk00, DataA4d12f0::unk08, DataA4d12f0::unk10, DataA4d12f0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA4d12f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};

extern std::uint64_t g_unk4d12f0_0;

void Callee4ca890(std::uint64_t, void*);  // callee at 0x4ca890, declared only

// A partial view of the class that owns the function.
class Obj4d12f0
{
public:
    void Function4d12f0(DataA4d12f0* a_arg1);
};
