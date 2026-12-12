// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj143cbe0, Obj143cbe0::Function143cbe0, g_unk143cbe0_0, PtrA143cbe0, PtrA143cbe0::unk00, PtrA143cbe0::unk08, PtrA143cbe0::unk10, PtrA143cbe0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA143cbe0;

struct PtrA143cbe0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrA143cbe0* (*g_unk143cbe0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj143cbe0
{
public:
    void Function143cbe0();
};
