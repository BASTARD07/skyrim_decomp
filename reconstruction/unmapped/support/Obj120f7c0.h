// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120f7c0, Obj120f7c0::Function120f7c0, a_arg1, DataA120f7c0, DataA120f7c0::unk00, DataA120f7c0::unk08, DataA120f7c0::unk10, DataA120f7c0::unk18, DataA120f7c0::unk20, DataA120f7c0::unk28, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA120f7c0;

struct DataA120f7c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    float unk28;  // 28
};

// A partial view of the class that owns the function.
class Obj120f7c0
{
public:
    static float Function120f7c0(float a_arg0, DataA120f7c0* a_arg1);
};
