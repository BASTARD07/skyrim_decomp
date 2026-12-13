// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159ed40, Obj159ed40::Function159ed40, g_unk159ed40_0, g_unk159ed40_1, Member0_159ed40, g_unk159ed40_2, Obj159ed40::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_159ed40
{
};

extern Member0_159ed40 g_unk159ed40_1;

extern std::uint32_t (*g_unk159ed40_0)();
extern std::uint64_t (*g_unk159ed40_2)(std::uint32_t, Member0_159ed40*);

// A partial view of the class that owns the function.
class Obj159ed40
{
public:
    void Function159ed40();

    std::uint64_t unk00;  // 00
};
