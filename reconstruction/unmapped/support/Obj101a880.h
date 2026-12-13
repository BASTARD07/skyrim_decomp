// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj101a880, Obj101a880::Function101a880, g_unk101a880_0, Member0_101a880, Callee100a3f0, Obj101a880::unk00, Obj101a880::unk04, Obj101a880::unk08, Obj101a880::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_101a880
{
};

extern Member0_101a880 g_unk101a880_0;

void Callee100a3f0(Member0_101a880*, float, float, float, float);  // callee at 0x100a3f0, declared only

// A partial view of the class that owns the function.
class Obj101a880
{
public:
    void Function101a880();

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
