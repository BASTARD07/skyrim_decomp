// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj80e750, Obj80e750::Function80e750, Callee854f80, Callee639b00, Member0_80e750, Callee639f00, Member1_80e750, Member2_80e750, Member3_80e750, Callee736e90, a_arg1, Obj80e750::unk00, Obj80e750::unk08, Obj80e750::unk10, Obj80e750::unk18, Obj80e750::unk20, Obj80e750::unk21, Obj80e750::unk22, Obj80e750::unk24, Obj80e750::unk28, Obj80e750::unk29, Obj80e750::unk2A, Obj80e750::unk2C, Obj80e750::unk2D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee854f80();  // callee at 0x854f80, declared only
void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee736e90(float*, std::uint64_t);  // callee at 0x736e90, declared only

// A partial view of the class that owns the function.
class Obj80e750
{
public:
    void Function80e750(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    float unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint8_t unk2C;  // 2C
    std::uint8_t unk2D;  // 2D
};
