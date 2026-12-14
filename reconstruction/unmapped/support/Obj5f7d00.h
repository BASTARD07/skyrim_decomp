// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5f7d00, Obj5f7d00::Function5f7d00, Member0_5f7d00, g_unk5f7d00_0, Obj5f7d00::unk00, Obj5f7d00::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5f7d00
{
};

extern void (*g_unk5f7d00_0)(Member0_5f7d00*);

// A partial view of the class that owns the function.
class Obj5f7d00
{
public:
    Obj5f7d00& Function5f7d00();

    std::uint64_t unk00;  // 00
    Member0_5f7d00 unk08;  // 08
};
