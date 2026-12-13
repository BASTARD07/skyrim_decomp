// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f54e0, Obj11f54e0::Function11f54e0, Calleeec3870, Calleeec39f0, Calleeec3a30, Obj11f54e0::unk00, Obj11f54e0::unk08, Obj11f54e0::unk10, Obj11f54e0::unk18, Obj11f54e0::unk20, Obj11f54e0::unk28, Obj11f54e0::unk30, Obj11f54e0::unk38, Obj11f54e0::unk3C, Obj11f54e0::unk3D, Obj11f54e0::unk3E, Obj11f54e0::unk40, Obj11f54e0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11f54e0;

std::uint64_t Calleeec3870();  // callee at 0xec3870, declared only
std::uint8_t Calleeec39f0(std::uint64_t, Obj11f54e0*);  // callee at 0xec39f0, declared only
std::uint8_t Calleeec3a30(std::uint64_t, Obj11f54e0*);  // callee at 0xec3a30, declared only

// A partial view of the class that owns the function.
class Obj11f54e0
{
public:
    bool Function11f54e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint8_t unk3C;  // 3C
    std::uint8_t unk3D;  // 3D
    std::uint16_t unk3E;  // 3E
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
};
