// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf570a0, Objf570a0::Functionf570a0, Calleeee4990, Member0_f570a0, Member1_f570a0, Member2_f570a0, Member3_f570a0, a_arg1, Objf570a0::unk00, Objf570a0::unk08, Objf570a0::unk09, Objf570a0::unk0A, Objf570a0::unk0C, Objf570a0::unk10, Objf570a0::unk11, Objf570a0::unk12, Objf570a0::unk14, Objf570a0::unk18, Objf570a0::unk19, Objf570a0::unk1A, Objf570a0::unk1C, Objf570a0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_f570a0
{
};

struct Member1_f570a0
{
};

struct Member2_f570a0
{
};

struct Member3_f570a0
{
};

void Calleeee4990(std::uint64_t, void*);  // callee at 0xee4990, declared only

// A partial view of the class that owns the function.
class Objf570a0
{
public:
    void Functionf570a0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_f570a0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member1_f570a0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member2_f570a0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member3_f570a0 unk20;  // 20
};
