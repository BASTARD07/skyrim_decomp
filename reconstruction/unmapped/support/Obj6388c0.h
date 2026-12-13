// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6388c0, Obj6388c0::Function6388c0, g_unk6388c0_0, g_unk6388c0_1, Member0_6388c0, Member1_6388c0, Callee15a7fc4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6388c0;

struct Member0_6388c0
{
};

struct Member1_6388c0
{
};

extern Member1_6388c0 g_unk6388c0_1;
extern Member0_6388c0 g_unk6388c0_0;

void Callee15a7fc4(Obj6388c0*, std::uint32_t, std::uint32_t, Member0_6388c0*, Member1_6388c0*);  // callee at 0x15a7fc4, declared only

// A partial view of the class that owns the function.
class Obj6388c0
{
public:
    Obj6388c0& Function6388c0();
};
