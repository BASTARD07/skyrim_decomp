// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7b68e0, Obj7b68e0::Function7b68e0, i, p, Obj7b68e0::unk00, Obj7b68e0::unk08, PtrA7b68e0, PtrA7b68e0::unk00, PtrA7b68e0::unk08, PtrA7b68e0::unk0C, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA7b68e0;

struct PtrA7b68e0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Obj7b68e0
{
public:
    void Function7b68e0(std::uint32_t a_arg1, std::uint32_t a_arg2) const;

    std::uint64_t unk00;  // 00
    PtrA7b68e0* unk08;  // 08
};
