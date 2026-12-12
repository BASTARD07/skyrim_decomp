// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj65ef90, Obj65ef90::Function65ef90, g_unk65ef90_0, g_unk65ef90_1, Callee655580, Obj65ef90::unk00, Obj65ef90::unk08, Obj65ef90::unk10, Obj65ef90::unk18, Obj65ef90::unk20, Obj65ef90::unk28, Obj65ef90::unk30, Obj65ef90::unk38, Obj65ef90::unk40, Obj65ef90::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk65ef90_1;
extern std::uint64_t g_unk65ef90_0;

void Callee655580(std::uint64_t, std::uint64_t);  // callee at 0x655580, declared only

// A partial view of the class that owns the function.
class Obj65ef90
{
public:
    std::uint32_t Function65ef90();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint8_t unk48;  // 48
};
