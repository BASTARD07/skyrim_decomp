// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj420a20, Obj420a20::Function420a20, Callee420900, g_unk420a20_0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj420a20;

extern float g_unk420a20_0;

float Callee420900(Obj420a20*);  // callee at 0x420900, declared only

// A partial view of the class that owns the function.
class Obj420a20
{
public:
    float Function420a20();
};
