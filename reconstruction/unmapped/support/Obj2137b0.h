// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2137b0, Obj2137b0::Function2137b0, g_unk2137b0_0, a_arg1, DataA2137b0, Value16_2137b0, DataA2137b0::unk00, Value16_2137b0::unk00, Value16_2137b0::unk04, Value16_2137b0::unk08, Value16_2137b0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2137b0;

struct Value16_2137b0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA2137b0
{
    Value16_2137b0 unk00;  // 00
};

extern Value16_2137b0 g_unk2137b0_0;

// A partial view of the class that owns the function.
class Obj2137b0
{
public:
    void Function2137b0(DataA2137b0* a_arg1) const;
};
