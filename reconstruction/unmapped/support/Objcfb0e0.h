// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcfb0e0, Objcfb0e0::Functioncfb0e0, Callee17eed0, Member0_cfb0e0, Calleeeb11e0, a_arg1, a_arg2, a_arg3, Objcfb0e0::unk00, Objcfb0e0::unk08, Objcfb0e0::unk0C, Objcfb0e0::unk10, Objcfb0e0::unk18, Objcfb0e0::unk19, Objcfb0e0::unk1A, Objcfb0e0::unk1C, Objcfb0e0::unk20, Objcfb0e0::unk24, Objcfb0e0::unk28, Objcfb0e0::unk2C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_cfb0e0
{
};

std::uint64_t Callee17eed0();  // callee at 0x17eed0, declared only
void Calleeeb11e0(Member0_cfb0e0*, std::uint64_t);  // callee at 0xeb11e0, declared only

// A partial view of the class that owns the function.
class Objcfb0e0
{
public:
    void Functioncfb0e0(std::uint32_t a_arg1, float a_arg2, float a_arg3);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    Member0_cfb0e0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
};
