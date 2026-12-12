// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14159a0, Obj14159a0::Function14159a0, g_unk14159a0_0, PtrA14159a0, PtrA14159a0::unk00, PtrA14159a0::unk08, PtrA14159a0::unk10, PtrA14159a0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA14159a0;

struct PtrA14159a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrA14159a0* (*g_unk14159a0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj14159a0
{
public:
    void Function14159a0();
};
