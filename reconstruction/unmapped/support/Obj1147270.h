// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1147270, Obj1147270::Function1147270, Callee11472b0, local, a_arg1, a_arg2, Local1147270, Value16_1147270, Local1147270::unk00, DataA1147270, DataA1147270::unk00, Value16_1147270::unk00, Value16_1147270::unk04, Value16_1147270::unk08, Value16_1147270::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1147270;
struct DataA1147270;

struct alignas(16) Value16_1147270
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Local1147270
{
    Value16_1147270 unk00;  // 00
};

struct DataA1147270
{
    Value16_1147270 unk00;  // 00
};

float Callee11472b0(Local1147270*);  // callee at 0x11472b0, declared only

// A partial view of the class that owns the function.
class Obj1147270
{
public:
    bool Function1147270(DataA1147270* a_arg1, float a_arg2);
};
