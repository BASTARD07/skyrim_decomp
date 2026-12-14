// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159ed70, Obj159ed70::Function159ed70, g_unk159ed70_0, Member0_159ed70, g_unk159ed70_1, Obj159ed70::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_159ed70
{
};

extern Member0_159ed70 g_unk159ed70_0;

extern std::uint64_t (*g_unk159ed70_1)(Member0_159ed70*);

// A partial view of the class that owns the function.
class Obj159ed70
{
public:
    void Function159ed70();

    std::uint64_t unk00;  // 00
};
