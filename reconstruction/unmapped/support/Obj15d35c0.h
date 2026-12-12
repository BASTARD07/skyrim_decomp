// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15d35c0, Obj15d35c0::Function15d35c0, g_unk15d35c0_0, Member0_15d35c0, Callee15ba6e0, Callee15ef170: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_15d35c0
{
};

extern Member0_15d35c0 g_unk15d35c0_0;

void Callee15ba6e0(Member0_15d35c0*);  // callee at 0x15ba6e0, declared only
void Callee15ef170();  // callee at 0x15ef170, declared only

// A partial view of the class that owns the function.
class Obj15d35c0
{
public:
    void Function15d35c0();
};
