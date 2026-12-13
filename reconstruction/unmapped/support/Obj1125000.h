// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1125000, Obj1125000::Function1125000, Obj1125000::unk00, Obj1125000::unk08, Obj1125000::unk10, PtrA1125000, PtrA1125000::unk00, PtrA1125000::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1125000;

struct PtrA1125000
{
    std::uint64_t unk00;  // 00
    float unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj1125000
{
public:
    float Function1125000() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA1125000* unk10;  // 10
};
