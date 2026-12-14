// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159abe0, Obj159abe0::Function159abe0, g_unk159abe0_0, Member0_159abe0, g_unk159abe0_1, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj159abe0;

struct Member0_159abe0
{
};

extern Member0_159abe0 g_unk159abe0_0;

extern std::uint32_t (*g_unk159abe0_1)(Obj159abe0*, Member0_159abe0*, std::uint32_t);

// A partial view of the class that owns the function.
class Obj159abe0
{
public:
    static bool Function159abe0(Obj159abe0* a_arg0);
};
