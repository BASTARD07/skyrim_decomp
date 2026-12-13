// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj83c810, Obj83c810::Function83c810, g_unk83c810_0, Obj83c810::unk00, Obj83c810::unk08, Obj83c810::unk10, Obj83c810::unk18, Obj83c810::unk20, Obj83c810::unk28, Obj83c810::unk30, Obj83c810::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern float g_unk83c810_0;

// A partial view of the class that owns the function.
class Obj83c810
{
public:
    std::uint32_t Function83c810() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    float unk38;  // 38
};
