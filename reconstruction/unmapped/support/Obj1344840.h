// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1344840, Obj1344840::Function1344840, g_unk1344840_0, Obj1344840::unk00, PtrA1344840, PtrA1344840::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1344840;

struct PtrA1344840
{
    std::uint64_t unk00;  // 00
};

extern PtrA1344840* (*g_unk1344840_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj1344840
{
public:
    void Function1344840();

    std::uint64_t unk00;  // 00
};
