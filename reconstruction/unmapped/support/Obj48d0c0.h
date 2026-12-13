// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj48d0c0, Obj48d0c0::Function48d0c0, i, p, Obj48d0c0::unk00, PtrA48d0c0, PtrA48d0c0::unk00, PtrA48d0c0::unk04, PtrA48d0c0::unk08, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA48d0c0;

struct PtrA48d0c0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj48d0c0
{
public:
    void Function48d0c0(std::uint32_t a_arg1, std::uint32_t a_arg2) const;

    PtrA48d0c0* unk00;  // 00
};
