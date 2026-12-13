// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11c12c0, Obj11c12c0::Function11c12c0, g_unk11c12c0_0, Member0_11c12c0, Calleece32d0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11c12c0
{
};

extern Member0_11c12c0 g_unk11c12c0_0;

void Calleece32d0(Member0_11c12c0*);  // callee at 0xce32d0, declared only

// A partial view of the class that owns the function.
class Obj11c12c0
{
public:
    Obj11c12c0& Function11c12c0();
};
