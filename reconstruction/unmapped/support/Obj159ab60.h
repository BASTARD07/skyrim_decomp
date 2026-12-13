// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159ab60, Obj159ab60::Function159ab60, g_unk159ab60_0, Member0_159ab60, g_unk159ab60_1, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj159ab60;

struct Member0_159ab60
{
};

extern Member0_159ab60 g_unk159ab60_0;

extern std::uint32_t (*g_unk159ab60_1)(Obj159ab60*, Member0_159ab60*, std::uint32_t);

// A partial view of the class that owns the function.
class Obj159ab60
{
public:
    static bool Function159ab60(Obj159ab60* a_arg0);
};
