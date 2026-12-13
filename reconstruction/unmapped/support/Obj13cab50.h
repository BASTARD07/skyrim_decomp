// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13cab50, Obj13cab50::Function13cab50, g_unk13cab50_0, Callee1414190, g_unk13cab50_1, a_arg1, a_arg2, Obj13cab50::unk00, Member0_13cab50, Obj13cab50::unk08, DataA13cab50, DataA13cab50::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA13cab50;

struct Member0_13cab50
{
};

struct DataA13cab50
{
    void* unk00;  // 00
};

extern Member0_13cab50 g_unk13cab50_1;

extern std::uint64_t (*g_unk13cab50_0)(std::uint32_t);
std::uint64_t Callee1414190(std::uint64_t, void*, std::uint64_t);  // callee at 0x1414190, declared only

// A partial view of the class that owns the function.
class Obj13cab50
{
public:
    Obj13cab50& Function13cab50(DataA13cab50* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_13cab50* unk08;  // 08
};
