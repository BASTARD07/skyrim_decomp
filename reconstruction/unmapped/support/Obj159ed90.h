// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159ed90, Obj159ed90::Function159ed90, g_unk159ed90_0, g_unk159ed90_1, Member0_159ed90, g_unk159ed90_2, Obj159ed90::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_159ed90
{
};

extern Member0_159ed90 g_unk159ed90_1;

extern std::uint32_t (*g_unk159ed90_0)();
extern std::uint64_t (*g_unk159ed90_2)(std::uint32_t, Member0_159ed90*);

// A partial view of the class that owns the function.
class Obj159ed90
{
public:
    void Function159ed90();

    std::uint64_t unk00;  // 00
};
