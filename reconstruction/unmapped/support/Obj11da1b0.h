// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11da1b0, Obj11da1b0::Function11da1b0, g_unk11da1b0_0, Callee11dc040, local, a_arg1, a_arg2, Local11da1b0, Local11da1b0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11da1b0;
struct Local11da1b0;

struct Local11da1b0
{
    float unk00;  // 00
};

extern float g_unk11da1b0_0;

void Callee11dc040(Obj11da1b0*, Local11da1b0*, float, float);  // callee at 0x11dc040, declared only

// A partial view of the class that owns the function.
class Obj11da1b0
{
public:
    float Function11da1b0(float a_arg1, float a_arg2);
};
