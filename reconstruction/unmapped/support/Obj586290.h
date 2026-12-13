// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj586290, Obj586290::Function586290, g_unk586290_0, g_unk586290_1, Member0_586290, g_unk586290_2, Obj586290::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_586290
{
};

extern Member0_586290 g_unk586290_1;

extern std::uint32_t (*g_unk586290_0)();
extern std::uint64_t (*g_unk586290_2)(std::uint32_t, Member0_586290*);

// A partial view of the class that owns the function.
class Obj586290
{
public:
    void Function586290();

    std::uint64_t unk00;  // 00
};
