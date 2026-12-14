// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159edc0, Obj159edc0::Function159edc0, g_unk159edc0_0, g_unk159edc0_1, Member0_159edc0, g_unk159edc0_2, Obj159edc0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_159edc0
{
};

extern Member0_159edc0 g_unk159edc0_1;

extern std::uint32_t (*g_unk159edc0_0)();
extern std::uint64_t (*g_unk159edc0_2)(std::uint32_t, Member0_159edc0*);

// A partial view of the class that owns the function.
class Obj159edc0
{
public:
    void Function159edc0();

    std::uint64_t unk00;  // 00
};
