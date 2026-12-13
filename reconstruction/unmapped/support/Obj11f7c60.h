// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f7c60, Obj11f7c60::Function11f7c60, i, p, Callee11b65c0, Obj11f7c60::unk00, Obj11f7c60::unk08, PtrA11f7c60, PtrA11f7c60::unk00, PtrA11f7c60::unk08, PtrA11f7c60::unk10, PtrA11f7c60::unk18, PtrA11f7c60::unk20, PtrA11f7c60::unk28, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA11f7c60;

struct PtrA11f7c60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

void Callee11b65c0(PtrA11f7c60*);  // callee at 0x11b65c0, declared only

// A partial view of the class that owns the function.
class Obj11f7c60
{
public:
    void Function11f7c60(std::uint32_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    PtrA11f7c60* unk08;  // 08
};
