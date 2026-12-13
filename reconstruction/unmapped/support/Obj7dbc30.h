// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7dbc30, Obj7dbc30::Function7dbc30, g_unk7dbc30_0, g_unk7dbc30_1, Calleebb1c00, Callee15a743c, a_arg1, Member0_7dbc30, Obj7dbc30::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj7dbc30;

struct Member0_7dbc30
{
};

extern Member0_7dbc30 g_unk7dbc30_0;
extern std::uint64_t g_unk7dbc30_1;

void Calleebb1c00();  // callee at 0xbb1c00, declared only
void Callee15a743c(Obj7dbc30*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj7dbc30
{
public:
    Obj7dbc30& Function7dbc30(std::uint32_t a_arg1);

    Member0_7dbc30* unk00;  // 00
};
