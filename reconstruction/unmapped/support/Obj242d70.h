// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj242d70, Obj242d70::Function242d70, g_unk242d70_0, Obj242d70::unk00, PtrA242d70, PtrA242d70::unk00, PtrA242d70::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA242d70;

struct PtrA242d70
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

extern std::uint32_t g_unk242d70_0;

// A partial view of the class that owns the function.
class Obj242d70
{
public:
    bool Function242d70() const;

    PtrA242d70* unk00;  // 00
};
