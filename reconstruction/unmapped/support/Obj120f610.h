// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120f610, Obj120f610::Function120f610, a_arg1, DataA120f610, DataA120f610::unk00, DataA120f610::unk08, DataA120f610::unk10, DataA120f610::unk14, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA120f610;

struct DataA120f610
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float unk10;  // 10
    float unk14;  // 14
};

// A partial view of the class that owns the function.
class Obj120f610
{
public:
    static float Function120f610(float a_arg0, DataA120f610* a_arg1);
};
