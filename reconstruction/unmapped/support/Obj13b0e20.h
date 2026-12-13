// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13b0e20, Obj13b0e20::Function13b0e20, g_unk13b0e20_0, Callee1435180, g_unk13b0e20_1, a_arg1, a_arg2, Obj13b0e20::unk00, Member0_13b0e20, Obj13b0e20::unk08, DataA13b0e20, DataA13b0e20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA13b0e20;

struct Member0_13b0e20
{
};

struct DataA13b0e20
{
    void* unk00;  // 00
};

extern Member0_13b0e20 g_unk13b0e20_1;

extern std::uint64_t (*g_unk13b0e20_0)(std::uint32_t);
std::uint64_t Callee1435180(std::uint64_t, void*, std::uint64_t);  // callee at 0x1435180, declared only

// A partial view of the class that owns the function.
class Obj13b0e20
{
public:
    Obj13b0e20& Function13b0e20(DataA13b0e20* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_13b0e20* unk08;  // 08
};
