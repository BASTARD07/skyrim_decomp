// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13ca180, Obj13ca180::Function13ca180, g_unk13ca180_0, Callee1437f00, g_unk13ca180_1, a_arg1, a_arg2, Obj13ca180::unk00, Member0_13ca180, Obj13ca180::unk08, DataA13ca180, DataA13ca180::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA13ca180;

struct Member0_13ca180
{
};

struct DataA13ca180
{
    void* unk00;  // 00
};

extern Member0_13ca180 g_unk13ca180_1;

extern std::uint64_t (*g_unk13ca180_0)(std::uint32_t);
std::uint64_t Callee1437f00(std::uint64_t, void*, std::uint64_t);  // callee at 0x1437f00, declared only

// A partial view of the class that owns the function.
class Obj13ca180
{
public:
    Obj13ca180& Function13ca180(DataA13ca180* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_13ca180* unk08;  // 08
};
