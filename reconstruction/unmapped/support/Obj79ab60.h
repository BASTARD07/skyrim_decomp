// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj79ab60, Obj79ab60::Function79ab60, i, p, Callee11b6ab0, Obj79ab60::unk00, Obj79ab60::unk08, PtrA79ab60, PtrA79ab60::unk00, PtrA79ab60::unk08, PtrA79ab60::unk10, PtrA79ab60::unk18, PtrA79ab60::unk20, PtrA79ab60::unk28, PtrA79ab60::unk30, PtrA79ab60::unk38, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA79ab60;

struct PtrA79ab60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

void Callee11b6ab0(PtrA79ab60*);  // callee at 0x11b6ab0, declared only

// A partial view of the class that owns the function.
class Obj79ab60
{
public:
    void Function79ab60(std::uint32_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    PtrA79ab60* unk08;  // 08
};
