// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14177b0, Obj14177b0::Function14177b0, g_unk14177b0_0, Obj14177b0::unk00, Obj14177b0::unk08, PtrA14177b0, PtrA14177b0::unk00, PtrA14177b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA14177b0;

struct PtrA14177b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern PtrA14177b0* (*g_unk14177b0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj14177b0
{
public:
    void Function14177b0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
