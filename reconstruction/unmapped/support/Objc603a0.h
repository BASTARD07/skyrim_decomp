// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc603a0, Objc603a0::Functionc603a0, Member0_c603a0, Calleeaa6680, Objc603a0::unk00, Objc603a0::unk08, Objc603a0::unk0C, Objc603a0::unk10, Objc603a0::unk11, Objc603a0::unk12, Objc603a0::unk14, Objc603a0::unk18, Objc603a0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c603a0
{
};

void Calleeaa6680(Member0_c603a0*);  // callee at 0xaa6680, declared only

// A partial view of the class that owns the function.
class Objc603a0
{
public:
    void Functionc603a0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_c603a0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
