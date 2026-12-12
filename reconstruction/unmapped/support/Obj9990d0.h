// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9990d0, Obj9990d0::Function9990d0, Member0_9990d0, Callee20d030, Obj9990d0::unk00, Obj9990d0::unk08, Obj9990d0::unk0C, Obj9990d0::unk10, Obj9990d0::unk11, Obj9990d0::unk12, Obj9990d0::unk14, Obj9990d0::unk18, Obj9990d0::unk20, Obj9990d0::unk24, Obj9990d0::unk28, Obj9990d0::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9990d0
{
};

void Callee20d030(Member0_9990d0*);  // callee at 0x20d030, declared only

// A partial view of the class that owns the function.
class Obj9990d0
{
public:
    Obj9990d0& Function9990d0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_9990d0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint8_t unk30;  // 30
};
