// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdcd410, Objdcd410::Functiondcd410, Member0_dcd410, Calleedce290, Member1_dcd410, Calleedcdcc0, Objdcd410::unk00, Objdcd410::unk08, Objdcd410::unk10, Objdcd410::unk18, Objdcd410::unk19, Objdcd410::unk1A, Objdcd410::unk1C, Objdcd410::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_dcd410
{
};

struct Member1_dcd410
{
};

void Calleedce290(Member0_dcd410*, std::uint32_t);  // callee at 0xdce290, declared only
void Calleedcdcc0(Member0_dcd410*, Member1_dcd410*);  // callee at 0xdcdcc0, declared only

// A partial view of the class that owns the function.
class Objdcd410
{
public:
    void Functiondcd410();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_dcd410 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member0_dcd410 unk20;  // 20
};
