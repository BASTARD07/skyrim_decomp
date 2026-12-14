// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60ba70, Obj60ba70::Function60ba70, Obj60ba70::unk00, Obj60ba70::unk08, Obj60ba70::unk10, Obj60ba70::unk18, Obj60ba70::unk1C, Obj60ba70::unk20, Obj60ba70::unk28, Obj60ba70::unk30, Obj60ba70::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj60ba70
{
public:
    bool Function60ba70() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
