// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1125f60, Obj1125f60::Function1125f60, Obj1125f60::unk00, Obj1125f60::unk08, Obj1125f60::unk10, Obj1125f60::unk18, Obj1125f60::unk20, PtrA1125f60, PtrA1125f60::unk00, PtrA1125f60::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1125f60;

struct PtrA1125f60
{
    std::uint64_t unk00;  // 00
    float unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj1125f60
{
public:
    float Function1125f60() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrA1125f60* unk20;  // 20
};
