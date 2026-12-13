// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7bd670, Obj7bd670::Function7bd670, Callee7bfc40, Obj7bd670::unk00, Obj7bd670::unk08, Obj7bd670::unk0C, Obj7bd670::unk10, Obj7bd670::unk18, Obj7bd670::unk20, Obj7bd670::unk28, Obj7bd670::unk30, Obj7bd670::unk38, Obj7bd670::unk40, Obj7bd670::unk44: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee7bfc40();  // callee at 0x7bfc40, declared only

// A partial view of the class that owns the function.
class Obj7bd670
{
public:
    void Function7bd670();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint8_t unk44;  // 44
};
