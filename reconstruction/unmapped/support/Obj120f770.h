// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120f770, Obj120f770::Function120f770, a_arg1, DataA120f770, DataA120f770::unk00, DataA120f770::unk08, DataA120f770::unk10, DataA120f770::unk14, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA120f770;

struct DataA120f770
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    float unk14;  // 14
};

// A partial view of the class that owns the function.
class Obj120f770
{
public:
    static float Function120f770(float a_arg0, DataA120f770* a_arg1);
};
