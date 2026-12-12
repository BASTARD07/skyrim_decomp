// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13cbda0, Obj13cbda0::Function13cbda0, g_unk13cbda0_0, PtrA13cbda0, PtrA13cbda0::unk00, PtrA13cbda0::unk08, PtrA13cbda0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA13cbda0;

struct PtrA13cbda0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern PtrA13cbda0* (*g_unk13cbda0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj13cbda0
{
public:
    void Function13cbda0();
};
