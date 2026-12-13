// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1146130, Obj1146130::Function1146130, it, Obj1146130::unk00, Obj1146130::unk08, Obj1146130::unk10, Obj1146130::unk18, PtrA1146130, PtrA1146130::unk00, PtrA1146130::unk08, PtrA1146130::unk10, PtrA1146130::unk18, PtrA1146130::unk20, PtrA1146130::unk28, PtrA1146130::unk30, PtrA1146130::unk38, PtrA1146130::unk40, PtrA1146130::unk48, PtrA1146130::unk50, PtrA1146130::unk54, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1146130;

struct PtrA1146130
{
    PtrA1146130* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};

// A partial view of the class that owns the function.
class Obj1146130
{
public:
    void Function1146130(std::uint32_t a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA1146130* unk18;  // 18
};
