// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf57040, Objf57040::Functionf57040, Calleeee4a50, Member0_f57040, Member1_f57040, Member2_f57040, Member3_f57040, a_arg1, Objf57040::unk00, Objf57040::unk08, Objf57040::unk09, Objf57040::unk0A, Objf57040::unk0C, Objf57040::unk10, Objf57040::unk11, Objf57040::unk12, Objf57040::unk14, Objf57040::unk18, Objf57040::unk19, Objf57040::unk1A, Objf57040::unk1C, Objf57040::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_f57040
{
};

struct Member1_f57040
{
};

struct Member2_f57040
{
};

struct Member3_f57040
{
};

void Calleeee4a50(std::uint64_t, void*);  // callee at 0xee4a50, declared only

// A partial view of the class that owns the function.
class Objf57040
{
public:
    void Functionf57040(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_f57040 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member1_f57040 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member2_f57040 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member3_f57040 unk20;  // 20
};
