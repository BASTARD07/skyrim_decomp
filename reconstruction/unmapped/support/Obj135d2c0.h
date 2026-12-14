// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj135d2c0, Obj135d2c0::Function135d2c0, g_unk135d2c0_0, PtrA135d2c0, PtrA135d2c0::unk00, PtrA135d2c0::unk08, PtrA135d2c0::unk10, PtrA135d2c0::unk18, PtrA135d2c0::unk20, PtrA135d2c0::unk28, PtrA135d2c0::unk30, PtrA135d2c0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA135d2c0;

struct PtrA135d2c0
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

extern PtrA135d2c0* (*g_unk135d2c0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj135d2c0
{
public:
    void Function135d2c0();
};
