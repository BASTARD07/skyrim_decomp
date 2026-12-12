// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128edf0, Obj128edf0::Function128edf0, g_unk128edf0_0, Member0_128edf0, Callee2d6b20, local, Local128edf0, Local128edf0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj128edf0;
struct Local128edf0;

struct Member0_128edf0
{
};

struct Local128edf0
{
    std::uint16_t unk00;  // 00
};

extern Member0_128edf0 g_unk128edf0_0;

void Callee2d6b20(Obj128edf0*, Member0_128edf0*, Local128edf0*);  // callee at 0x2d6b20, declared only

// A partial view of the class that owns the function.
class Obj128edf0
{
public:
    std::uint32_t Function128edf0();
};
