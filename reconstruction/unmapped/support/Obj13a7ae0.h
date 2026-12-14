// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13a7ae0, Obj13a7ae0::Function13a7ae0, g_unk13a7ae0_0, PtrA13a7ae0, PtrA13a7ae0::unk00, PtrA13a7ae0::unk08, PtrA13a7ae0::unk10, PtrA13a7ae0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA13a7ae0;

struct PtrA13a7ae0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrA13a7ae0* (*g_unk13a7ae0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj13a7ae0
{
public:
    void Function13a7ae0();
};
