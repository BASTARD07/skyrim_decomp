// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13ce630, Obj13ce630::Function13ce630, g_unk13ce630_0, PtrA13ce630, PtrA13ce630::unk00, PtrA13ce630::unk08, PtrA13ce630::unk10, PtrA13ce630::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA13ce630;

struct PtrA13ce630
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrA13ce630* (*g_unk13ce630_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj13ce630
{
public:
    void Function13ce630();
};
