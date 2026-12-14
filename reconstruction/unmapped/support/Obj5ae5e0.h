// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5ae5e0, Obj5ae5e0::Function5ae5e0, g_unk5ae5e0_0, a_arg1, Obj5ae5e0::unk00, Obj5ae5e0::unk08, Obj5ae5e0::unk10, Obj5ae5e0::unk18, DataA5ae5e0, Member0_5ae5e0, DataA5ae5e0::unk00, DataA5ae5e0::unk08, DataA5ae5e0::unk10, DataA5ae5e0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA5ae5e0;

struct Member0_5ae5e0
{
};

struct DataA5ae5e0
{
    Member0_5ae5e0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern Member0_5ae5e0 g_unk5ae5e0_0;

// A partial view of the class that owns the function.
class Obj5ae5e0
{
public:
    DataA5ae5e0* Function5ae5e0(DataA5ae5e0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
