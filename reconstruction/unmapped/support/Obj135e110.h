// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj135e110, Obj135e110::Function135e110, g_unk135e110_0, PtrA135e110, PtrA135e110::unk00, PtrA135e110::unk08, PtrA135e110::unk10, PtrA135e110::unk18, PtrA135e110::unk20, PtrA135e110::unk28, PtrA135e110::unk30, PtrA135e110::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA135e110;

struct PtrA135e110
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

extern PtrA135e110* (*g_unk135e110_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj135e110
{
public:
    void Function135e110();
};
