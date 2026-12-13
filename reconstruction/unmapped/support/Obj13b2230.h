// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13b2230, Obj13b2230::Function13b2230, g_unk13b2230_0, Callee14354e0, g_unk13b2230_1, a_arg1, a_arg2, Obj13b2230::unk00, Member0_13b2230, Obj13b2230::unk08, DataA13b2230, DataA13b2230::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA13b2230;

struct Member0_13b2230
{
};

struct DataA13b2230
{
    void* unk00;  // 00
};

extern Member0_13b2230 g_unk13b2230_1;

extern std::uint64_t (*g_unk13b2230_0)(std::uint32_t);
std::uint64_t Callee14354e0(std::uint64_t, void*, std::uint64_t);  // callee at 0x14354e0, declared only

// A partial view of the class that owns the function.
class Obj13b2230
{
public:
    Obj13b2230& Function13b2230(DataA13b2230* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_13b2230* unk08;  // 08
};
