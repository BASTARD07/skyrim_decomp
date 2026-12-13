// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13a3ff0, Obj13a3ff0::Function13a3ff0, g_unk13a3ff0_0, Callee1424430, g_unk13a3ff0_1, a_arg1, a_arg2, a_arg3, a_arg4, Obj13a3ff0::unk00, Member0_13a3ff0, Obj13a3ff0::unk08, DataA13a3ff0, DataA13a3ff0::unk00, DataB13a3ff0, DataB13a3ff0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA13a3ff0;
struct DataB13a3ff0;

struct Member0_13a3ff0
{
};

struct DataA13a3ff0
{
    std::uint32_t unk00;  // 00
};

struct DataB13a3ff0
{
    std::uint32_t unk00;  // 00
};

extern Member0_13a3ff0 g_unk13a3ff0_1;

extern std::uint64_t (*g_unk13a3ff0_0)(std::uint32_t);
std::uint64_t Callee1424430(std::uint64_t, std::uint32_t, std::uint32_t, std::uint64_t, std::uint64_t);  // callee at 0x1424430, declared only

// A partial view of the class that owns the function.
class Obj13a3ff0
{
public:
    Obj13a3ff0& Function13a3ff0(DataA13a3ff0* a_arg1, DataB13a3ff0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    std::uint64_t unk00;  // 00
    Member0_13a3ff0* unk08;  // 08
};
