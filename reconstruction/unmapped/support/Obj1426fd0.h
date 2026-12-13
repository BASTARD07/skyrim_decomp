// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1426fd0, Obj1426fd0::Function1426fd0, g_unk1426fd0_0, Obj1426fd0::unk00, Obj1426fd0::unk08, PtrA1426fd0, PtrA1426fd0::unk00, PtrA1426fd0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1426fd0;

struct PtrA1426fd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern PtrA1426fd0* (*g_unk1426fd0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj1426fd0
{
public:
    void Function1426fd0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
