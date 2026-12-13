// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc665f0, Objc665f0::Functionc665f0, Member0_c665f0, Calleec66560, Objc665f0::unk00, Objc665f0::unk08, Objc665f0::unk0C, Objc665f0::unk10, Objc665f0::unk11, Objc665f0::unk12, Objc665f0::unk14, Objc665f0::unk18, Objc665f0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c665f0
{
};

void Calleec66560(Member0_c665f0*);  // callee at 0xc66560, declared only

// A partial view of the class that owns the function.
class Objc665f0
{
public:
    void Functionc665f0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_c665f0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
