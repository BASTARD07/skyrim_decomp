// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1367080, Obj1367080::Function1367080, g_unk1367080_0, PtrA1367080, PtrA1367080::unk00, PtrA1367080::unk08, PtrA1367080::unk10, PtrA1367080::unk18, PtrA1367080::unk20, PtrA1367080::unk28, PtrA1367080::unk30, PtrA1367080::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1367080;

struct PtrA1367080
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

extern PtrA1367080* (*g_unk1367080_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj1367080
{
public:
    void Function1367080();
};
