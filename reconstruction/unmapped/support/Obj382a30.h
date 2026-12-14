// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj382a30, Obj382a30::Function382a30, g_unk382a30_0, Callee53aa50, Obj382a30::unk00, Obj382a30::unk08, Obj382a30::unk10, Obj382a30::unk18, Obj382a30::unk20, Obj382a30::unk28, Obj382a30::unk30, Obj382a30::unk38, Obj382a30::unk40, Obj382a30::unk48, Obj382a30::unk50, Obj382a30::unk58, Obj382a30::unk60, Obj382a30::unk68, Obj382a30::unk70, Obj382a30::unk78, Obj382a30::unk80, Obj382a30::unk88, Obj382a30::unk90, Obj382a30::unk98, Obj382a30::unkA0, Obj382a30::unkA8, Obj382a30::unkB0, Obj382a30::unkB8, Obj382a30::unkC0, Obj382a30::unkC8, Obj382a30::unkD0, Obj382a30::unkD8, Obj382a30::unkDC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj382a30;

extern std::uint64_t g_unk382a30_0;

void Callee53aa50(std::uint64_t, Obj382a30*);  // callee at 0x53aa50, declared only

// A partial view of the class that owns the function.
class Obj382a30
{
public:
    std::uint32_t Function382a30();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint32_t unkD8;  // D8
    std::uint8_t unkDC;  // DC
};
