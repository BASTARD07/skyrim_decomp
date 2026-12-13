// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj404710, Obj404710::Function404710, Callee3226f0, PtrA404710, PtrA404710::unk00, PtrA404710::unk08, PtrA404710::unk10, PtrA404710::unk18, PtrA404710::unk20, PtrA404710::unk28, PtrA404710::unk30, PtrA404710::unk38, PtrA404710::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj404710;
struct PtrA404710;

struct PtrA404710
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float unk40;  // 40
};

PtrA404710* Callee3226f0(Obj404710*);  // callee at 0x3226f0, declared only

// A partial view of the class that owns the function.
class Obj404710
{
public:
    float Function404710();
};
