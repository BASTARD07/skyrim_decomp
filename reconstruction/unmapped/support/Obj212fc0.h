// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj212fc0, Obj212fc0::Function212fc0, g_unk212fc0_0, a_arg1, DataA212fc0, Value16_212fc0, DataA212fc0::unk00, Value16_212fc0::unk00, Value16_212fc0::unk04, Value16_212fc0::unk08, Value16_212fc0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA212fc0;

struct Value16_212fc0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA212fc0
{
    Value16_212fc0 unk00;  // 00
};

extern Value16_212fc0 g_unk212fc0_0;

// A partial view of the class that owns the function.
class Obj212fc0
{
public:
    void Function212fc0(DataA212fc0* a_arg1) const;
};
