// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1352b80, Obj1352b80::Function1352b80, g_unk1352b80_0, PtrA1352b80, PtrA1352b80::unk00, PtrA1352b80::unk08, PtrA1352b80::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1352b80;

struct PtrA1352b80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern PtrA1352b80* (*g_unk1352b80_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj1352b80
{
public:
    void Function1352b80();
};
