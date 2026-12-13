// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj45af20, Obj45af20::Function45af20, Obj45af20::unk00, Obj45af20::unk08, Obj45af20::unk10, Obj45af20::unk14, Obj45af20::unk18, PtrA45af20, PtrA45af20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA45af20;

struct PtrA45af20
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj45af20
{
public:
    std::uint32_t Function45af20() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    PtrA45af20* unk18;  // 18
};
