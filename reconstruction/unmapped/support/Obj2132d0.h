// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2132d0, Obj2132d0::Function2132d0, g_unk2132d0_0, a_arg1, DataA2132d0, Value16_2132d0, DataA2132d0::unk00, Value16_2132d0::unk00, Value16_2132d0::unk04, Value16_2132d0::unk08, Value16_2132d0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2132d0;

struct Value16_2132d0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA2132d0
{
    Value16_2132d0 unk00;  // 00
};

extern Value16_2132d0 g_unk2132d0_0;

// A partial view of the class that owns the function.
class Obj2132d0
{
public:
    void Function2132d0(DataA2132d0* a_arg1) const;
};
