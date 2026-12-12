// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj160ba60, Obj160ba60::Function160ba60, Callee160b6e0, a_arg1, Obj160ba60::unk00, Obj160ba60::unk04, Obj160ba60::unk08, Obj160ba60::unk10, Obj160ba60::unk18, Obj160ba60::unk20, Obj160ba60::unk24, Obj160ba60::unk28, Obj160ba60::unk30, Obj160ba60::unk38, Obj160ba60::unk40, Obj160ba60::unk48, Obj160ba60::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj160ba60;

void Callee160b6e0(Obj160ba60*, std::uint32_t);  // callee at 0x160b6e0, declared only

// A partial view of the class that owns the function.
class Obj160ba60
{
public:
    bool Function160ba60(std::uint32_t a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
};
