// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj295c30, Obj295c30::Function295c30, Member0_295c30, Callee203fd0, Obj295c30::unk00, Obj295c30::unk04, Obj295c30::unk08, Obj295c30::unk0C, Obj295c30::unk10, Obj295c30::unk14, Obj295c30::unk18, Obj295c30::unk1C, Obj295c30::unk20, Obj295c30::unk24, Obj295c30::unk28, Obj295c30::unk29, Obj295c30::unk2A, Obj295c30::unk2C, Obj295c30::unk30, Obj295c30::unk38, Obj295c30::unk40, Obj295c30::unk48, Obj295c30::unk4C, Obj295c30::unk50, Obj295c30::unk54, Obj295c30::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_295c30
{
};

void Callee203fd0(Member0_295c30*);  // callee at 0x203fd0, declared only

// A partial view of the class that owns the function.
class Obj295c30
{
public:
    void Function295c30();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    Member0_295c30 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
};
