// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab05b0, Objab05b0::Functionab05b0, a_arg1, Value16_ab05b0, Objab05b0::unk00, DataAab05b0, DataAab05b0::unk00, Value16_ab05b0::unk00, Value16_ab05b0::unk04, Value16_ab05b0::unk08, Value16_ab05b0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAab05b0;

struct Value16_ab05b0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataAab05b0
{
    Value16_ab05b0 unk00;  // 00
};

// A partial view of the class that owns the function.
class Objab05b0
{
public:
    Objab05b0& Functionab05b0(DataAab05b0* a_arg1);

    Value16_ab05b0 unk00;  // 00
};
