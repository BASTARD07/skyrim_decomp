// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a3910, Obj11a3910::Function11a3910, Callee11a3940, g_unk11a3910_0, Member0_11a3910, Callee11a14b0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11a3910;

struct Member0_11a3910
{
};

extern Member0_11a3910 g_unk11a3910_0;

std::uint32_t Callee11a3940();  // callee at 0x11a3940, declared only
void Callee11a14b0(Obj11a3910*, Member0_11a3910*);  // callee at 0x11a14b0, declared only

// A partial view of the class that owns the function.
class Obj11a3910
{
public:
    void Function11a3910();
};
