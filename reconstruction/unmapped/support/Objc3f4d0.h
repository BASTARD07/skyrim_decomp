// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc3f4d0, Objc3f4d0::Functionc3f4d0, Member0_c3f4d0, Calleeeb1100, Member1_c3f4d0, Objc3f4d0::unk00, Objc3f4d0::unk08, Objc3f4d0::unk09, Objc3f4d0::unk0A, Objc3f4d0::unk0C, Objc3f4d0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c3f4d0
{
};

struct Member1_c3f4d0
{
};

void Calleeeb1100(void*);  // callee at 0xeb1100, declared only

// A partial view of the class that owns the function.
class Objc3f4d0
{
public:
    void Functionc3f4d0();

    std::uint64_t unk00;  // 00
    Member1_c3f4d0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member0_c3f4d0 unk10;  // 10
};
