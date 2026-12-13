// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1428210, Obj1428210::Function1428210, g_unk1428210_0, g_unk1428210_1, a_arg1, Obj1428210::unk00, Member0_1428210, Obj1428210::unk08, PtrA1428210, PtrA1428210::unk00, PtrA1428210::unk08, DataA1428210, DataA1428210::unk00, PtrB1428210, PtrB1428210::unk00, PtrB1428210::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1428210;
struct DataA1428210;
struct PtrB1428210;

struct Member0_1428210
{
};

struct PtrA1428210
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct DataA1428210
{
    PtrB1428210* unk00;  // 00
};

struct PtrB1428210
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern Member0_1428210 g_unk1428210_1;

extern PtrA1428210* (*g_unk1428210_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj1428210
{
public:
    Obj1428210& Function1428210(DataA1428210* a_arg1);

    PtrA1428210* unk00;  // 00
    Member0_1428210* unk08;  // 08
};
