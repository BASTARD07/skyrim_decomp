// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13e0e90, Obj13e0e90::Function13e0e90, Obj13e0e90::unk00, Obj13e0e90::unk08, Obj13e0e90::unk0C, Obj13e0e90::unk10, Obj13e0e90::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj13e0e90
{
public:
    bool Function13e0e90() const;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::int32_t unk14;  // 14
};
