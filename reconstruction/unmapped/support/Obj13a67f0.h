// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13a67f0, Obj13a67f0::Function13a67f0, g_unk13a67f0_0, Callee1414f30, g_unk13a67f0_1, a_arg1, a_arg2, Obj13a67f0::unk00, Member0_13a67f0, Obj13a67f0::unk08, DataA13a67f0, DataA13a67f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA13a67f0;

struct Member0_13a67f0
{
};

struct DataA13a67f0
{
    void* unk00;  // 00
};

extern Member0_13a67f0 g_unk13a67f0_1;

extern std::uint64_t (*g_unk13a67f0_0)(std::uint32_t);
std::uint64_t Callee1414f30(std::uint64_t, void*, std::uint64_t);  // callee at 0x1414f30, declared only

// A partial view of the class that owns the function.
class Obj13a67f0
{
public:
    Obj13a67f0& Function13a67f0(DataA13a67f0* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_13a67f0* unk08;  // 08
};
